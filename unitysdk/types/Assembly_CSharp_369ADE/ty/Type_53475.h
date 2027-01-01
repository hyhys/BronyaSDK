#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53475_METHOD_512031_OFFSET UNITYSDK_OFFSET(0x162A9D30)
#define TYPE_53475_METHOD_512032_OFFSET UNITYSDK_OFFSET(0x162A9AE0)
#define TYPE_53475_METHOD_512033_OFFSET UNITYSDK_OFFSET(0x162A96E0)

namespace offsets {
struct Type_53475_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512031 = 0x162A9D30u;
    static constexpr ::std::uintptr_t kRva_Method_512032 = 0x162A9AE0u;
    static constexpr ::std::uintptr_t kRva_Method_512033 = 0x162A96E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53475_TypeDefinitionIndex = 53475u;
#pragma pack(push, 1)
class Type_53475 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512031 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512031 { static constexpr ::std::uintptr_t rva = 0x162A9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512031"; using Fn = Fn_Method_512031; };
    ::System::Void Method_512031(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53475_METHOD_512031_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53475_METHOD_512031_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512032 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512032 { static constexpr ::std::uintptr_t rva = 0x162A9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512032"; using Fn = Fn_Method_512032; };
    static ::System::Void Method_512032(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53475_METHOD_512032_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53475_METHOD_512032_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512033 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512033 { static constexpr ::std::uintptr_t rva = 0x162A96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512033"; using Fn = Fn_Method_512033; };
    static ::System::Int32 Method_512033(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53475_METHOD_512033_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53475_METHOD_512033_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53475) == 0x10, "Type_53475 size mismatch");
UNITYSDK_DIAG_POP
