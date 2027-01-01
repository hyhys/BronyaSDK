#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53505_METHOD_512121_OFFSET UNITYSDK_OFFSET(0x162B5B60)
#define TYPE_53505_METHOD_512122_OFFSET UNITYSDK_OFFSET(0x162B5910)
#define TYPE_53505_METHOD_512123_OFFSET UNITYSDK_OFFSET(0x162B5510)

namespace offsets {
struct Type_53505_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512121 = 0x162B5B60u;
    static constexpr ::std::uintptr_t kRva_Method_512122 = 0x162B5910u;
    static constexpr ::std::uintptr_t kRva_Method_512123 = 0x162B5510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53505_TypeDefinitionIndex = 53505u;
#pragma pack(push, 1)
class Type_53505 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512121 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512121 { static constexpr ::std::uintptr_t rva = 0x162B5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512121"; using Fn = Fn_Method_512121; };
    ::System::Void Method_512121(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53505_METHOD_512121_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53505_METHOD_512121_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512122 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512122 { static constexpr ::std::uintptr_t rva = 0x162B5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512122"; using Fn = Fn_Method_512122; };
    static ::System::Void Method_512122(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53505_METHOD_512122_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53505_METHOD_512122_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512123 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512123 { static constexpr ::std::uintptr_t rva = 0x162B5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512123"; using Fn = Fn_Method_512123; };
    static ::System::Int32 Method_512123(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53505_METHOD_512123_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53505_METHOD_512123_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53505) == 0x10, "Type_53505 size mismatch");
UNITYSDK_DIAG_POP
