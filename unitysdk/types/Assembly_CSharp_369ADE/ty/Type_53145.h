#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53145_METHOD_511041_OFFSET UNITYSDK_OFFSET(0x16226E60)
#define TYPE_53145_METHOD_511042_OFFSET UNITYSDK_OFFSET(0x16226C10)
#define TYPE_53145_METHOD_511043_OFFSET UNITYSDK_OFFSET(0x16226810)

namespace offsets {
struct Type_53145_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53145u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511041 = 0x16226E60u;
    static constexpr ::std::uintptr_t kRva_Method_511042 = 0x16226C10u;
    static constexpr ::std::uintptr_t kRva_Method_511043 = 0x16226810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53145_TypeDefinitionIndex = 53145u;
#pragma pack(push, 1)
class Type_53145 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511041 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511041 { static constexpr ::std::uintptr_t rva = 0x16226E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511041"; using Fn = Fn_Method_511041; };
    ::System::Void Method_511041(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53145_METHOD_511041_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53145_METHOD_511041_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511042 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511042 { static constexpr ::std::uintptr_t rva = 0x16226C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511042"; using Fn = Fn_Method_511042; };
    static ::System::Void Method_511042(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53145_METHOD_511042_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53145_METHOD_511042_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511043 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511043 { static constexpr ::std::uintptr_t rva = 0x16226810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511043"; using Fn = Fn_Method_511043; };
    static ::System::Int32 Method_511043(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53145_METHOD_511043_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53145_METHOD_511043_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53145) == 0x10, "Type_53145 size mismatch");
UNITYSDK_DIAG_POP
