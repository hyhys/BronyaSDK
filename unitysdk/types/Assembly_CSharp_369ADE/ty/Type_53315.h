#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53315_METHOD_511551_OFFSET UNITYSDK_OFFSET(0x1626A490)
#define TYPE_53315_METHOD_511552_OFFSET UNITYSDK_OFFSET(0x1626A240)
#define TYPE_53315_METHOD_511553_OFFSET UNITYSDK_OFFSET(0x16269E40)

namespace offsets {
struct Type_53315_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511551 = 0x1626A490u;
    static constexpr ::std::uintptr_t kRva_Method_511552 = 0x1626A240u;
    static constexpr ::std::uintptr_t kRva_Method_511553 = 0x16269E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53315_TypeDefinitionIndex = 53315u;
#pragma pack(push, 1)
class Type_53315 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511551 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511551 { static constexpr ::std::uintptr_t rva = 0x1626A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511551"; using Fn = Fn_Method_511551; };
    ::System::Void Method_511551(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53315_METHOD_511551_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53315_METHOD_511551_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511552 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511552 { static constexpr ::std::uintptr_t rva = 0x1626A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511552"; using Fn = Fn_Method_511552; };
    static ::System::Void Method_511552(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53315_METHOD_511552_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53315_METHOD_511552_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511553 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511553 { static constexpr ::std::uintptr_t rva = 0x16269E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511553"; using Fn = Fn_Method_511553; };
    static ::System::Int32 Method_511553(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53315_METHOD_511553_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53315_METHOD_511553_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53315) == 0x10, "Type_53315 size mismatch");
UNITYSDK_DIAG_POP
