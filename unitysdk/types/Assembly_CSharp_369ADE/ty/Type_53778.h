#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53778_METHOD_512940_OFFSET UNITYSDK_OFFSET(0x16365E30)
#define TYPE_53778_METHOD_512941_OFFSET UNITYSDK_OFFSET(0x16365C00)
#define TYPE_53778_METHOD_512942_OFFSET UNITYSDK_OFFSET(0x16365800)

namespace offsets {
struct Type_53778_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512940 = 0x16365E30u;
    static constexpr ::std::uintptr_t kRva_Method_512941 = 0x16365C00u;
    static constexpr ::std::uintptr_t kRva_Method_512942 = 0x16365800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53778_TypeDefinitionIndex = 53778u;
#pragma pack(push, 1)
class Type_53778 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512940 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512940 { static constexpr ::std::uintptr_t rva = 0x16365E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512940"; using Fn = Fn_Method_512940; };
    ::System::Void Method_512940(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53778_METHOD_512940_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53778_METHOD_512940_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512941 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512941 { static constexpr ::std::uintptr_t rva = 0x16365C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512941"; using Fn = Fn_Method_512941; };
    static ::System::Void Method_512941(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53778_METHOD_512941_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53778_METHOD_512941_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512942 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512942 { static constexpr ::std::uintptr_t rva = 0x16365800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512942"; using Fn = Fn_Method_512942; };
    static ::System::Int32 Method_512942(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53778_METHOD_512942_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53778_METHOD_512942_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53778) == 0x10, "Type_53778 size mismatch");
UNITYSDK_DIAG_POP
