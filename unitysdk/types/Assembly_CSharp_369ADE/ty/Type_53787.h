#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53787_METHOD_512967_OFFSET UNITYSDK_OFFSET(0x1636B690)
#define TYPE_53787_METHOD_512968_OFFSET UNITYSDK_OFFSET(0x1636B440)
#define TYPE_53787_METHOD_512969_OFFSET UNITYSDK_OFFSET(0x1636B040)

namespace offsets {
struct Type_53787_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512967 = 0x1636B690u;
    static constexpr ::std::uintptr_t kRva_Method_512968 = 0x1636B440u;
    static constexpr ::std::uintptr_t kRva_Method_512969 = 0x1636B040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53787_TypeDefinitionIndex = 53787u;
#pragma pack(push, 1)
class Type_53787 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512967 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512967 { static constexpr ::std::uintptr_t rva = 0x1636B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512967"; using Fn = Fn_Method_512967; };
    ::System::Void Method_512967(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53787_METHOD_512967_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53787_METHOD_512967_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512968 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512968 { static constexpr ::std::uintptr_t rva = 0x1636B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512968"; using Fn = Fn_Method_512968; };
    static ::System::Void Method_512968(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53787_METHOD_512968_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53787_METHOD_512968_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512969 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512969 { static constexpr ::std::uintptr_t rva = 0x1636B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512969"; using Fn = Fn_Method_512969; };
    static ::System::Int32 Method_512969(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53787_METHOD_512969_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53787_METHOD_512969_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53787) == 0x10, "Type_53787 size mismatch");
UNITYSDK_DIAG_POP
