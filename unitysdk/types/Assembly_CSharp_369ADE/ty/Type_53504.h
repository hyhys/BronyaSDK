#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53504_METHOD_512118_OFFSET UNITYSDK_OFFSET(0x162B5500)
#define TYPE_53504_METHOD_512119_OFFSET UNITYSDK_OFFSET(0x162B52B0)
#define TYPE_53504_METHOD_512120_OFFSET UNITYSDK_OFFSET(0x162B4EB0)

namespace offsets {
struct Type_53504_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512118 = 0x162B5500u;
    static constexpr ::std::uintptr_t kRva_Method_512119 = 0x162B52B0u;
    static constexpr ::std::uintptr_t kRva_Method_512120 = 0x162B4EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53504_TypeDefinitionIndex = 53504u;
#pragma pack(push, 1)
class Type_53504 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512118 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512118 { static constexpr ::std::uintptr_t rva = 0x162B5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512118"; using Fn = Fn_Method_512118; };
    ::System::Void Method_512118(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53504_METHOD_512118_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53504_METHOD_512118_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512119 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512119 { static constexpr ::std::uintptr_t rva = 0x162B52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512119"; using Fn = Fn_Method_512119; };
    static ::System::Void Method_512119(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53504_METHOD_512119_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53504_METHOD_512119_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512120 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512120 { static constexpr ::std::uintptr_t rva = 0x162B4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512120"; using Fn = Fn_Method_512120; };
    static ::System::Int32 Method_512120(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53504_METHOD_512120_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53504_METHOD_512120_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53504) == 0x10, "Type_53504 size mismatch");
UNITYSDK_DIAG_POP
