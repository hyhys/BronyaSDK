#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53324_METHOD_511578_OFFSET UNITYSDK_OFFSET(0x1626DDF0)
#define TYPE_53324_METHOD_511579_OFFSET UNITYSDK_OFFSET(0x1626DBA0)
#define TYPE_53324_METHOD_511580_OFFSET UNITYSDK_OFFSET(0x1626D7A0)

namespace offsets {
struct Type_53324_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511578 = 0x1626DDF0u;
    static constexpr ::std::uintptr_t kRva_Method_511579 = 0x1626DBA0u;
    static constexpr ::std::uintptr_t kRva_Method_511580 = 0x1626D7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53324_TypeDefinitionIndex = 53324u;
#pragma pack(push, 1)
class Type_53324 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511578 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511578 { static constexpr ::std::uintptr_t rva = 0x1626DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511578"; using Fn = Fn_Method_511578; };
    ::System::Void Method_511578(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53324_METHOD_511578_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53324_METHOD_511578_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511579 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511579 { static constexpr ::std::uintptr_t rva = 0x1626DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511579"; using Fn = Fn_Method_511579; };
    static ::System::Void Method_511579(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53324_METHOD_511579_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53324_METHOD_511579_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511580 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511580 { static constexpr ::std::uintptr_t rva = 0x1626D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511580"; using Fn = Fn_Method_511580; };
    static ::System::Int32 Method_511580(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53324_METHOD_511580_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53324_METHOD_511580_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53324) == 0x10, "Type_53324 size mismatch");
UNITYSDK_DIAG_POP
