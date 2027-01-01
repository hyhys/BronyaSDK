#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJJKDGFODDL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3DB6D0)
#define PJJKDGFODDL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DB700)
#define PJJKDGFODDL_U_U_C_RECONCILESELFPARTY_B_29_0_OFFSET UNITYSDK_OFFSET(0xD3DB710)

namespace offsets {
struct PJJKDGFODDL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78D40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x78D48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3DB6D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DB700u;
    static constexpr ::std::uintptr_t kRva_u_u_ReconcileSelfParty_b_u_29_0 = 0xD3DB710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJKDGFODDL__u_u_c_TypeDefinitionIndex = 79209u;
#pragma pack(push, 1)
class PJJKDGFODDL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PJJKDGFODDL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PJJKDGFODDL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PJJKDGFODDL__u_u_c_TypeDefinitionIndex, 0x78D40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJJKDGFODDL__u_u_c_TypeDefinitionIndex, 0x78D48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3DB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReconcileSelfParty_b_u_29_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ReconcileSelfParty_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xD3DB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReconcileSelfParty>b__29_0"; using Fn = Fn_u_u_ReconcileSelfParty_b_u_29_0; };
    ::System::Int32 u_u_ReconcileSelfParty_b_u_29_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_U_U_C_RECONCILESELFPARTY_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_U_U_C_RECONCILESELFPARTY_B_29_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJKDGFODDL__u_u_c) == 0x10, "PJJKDGFODDL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
