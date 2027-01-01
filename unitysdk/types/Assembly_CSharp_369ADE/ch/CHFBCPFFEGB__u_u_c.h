#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHFBCPFFEGB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2989A0)
#define CHFBCPFFEGB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE2989E0)
#define CHFBCPFFEGB_U_U_C_REFRESHVIEW_B_19_1_OFFSET UNITYSDK_OFFSET(0xE2989F0)

namespace offsets {
struct CHFBCPFFEGB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75609u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77CC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x77CC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2989A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2989E0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshView_b_u_19_1 = 0xE2989F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHFBCPFFEGB__u_u_c_TypeDefinitionIndex = 75609u;
#pragma pack(push, 1)
class CHFBCPFFEGB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CHFBCPFFEGB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CHFBCPFFEGB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CHFBCPFFEGB__u_u_c_TypeDefinitionIndex, 0x77CC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CHFBCPFFEGB__u_u_c_TypeDefinitionIndex, 0x77CC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2989A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFBCPFFEGB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFBCPFFEGB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2989E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFBCPFFEGB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFBCPFFEGB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshView_b_u_19_1 = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_RefreshView_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xE2989F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshView>b__19_1"; using Fn = Fn_u_u_RefreshView_b_u_19_1; };
    ::System::Int32 u_u_RefreshView_b_u_19_1(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFBCPFFEGB_U_U_C_REFRESHVIEW_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFBCPFFEGB_U_U_C_REFRESHVIEW_B_19_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHFBCPFFEGB__u_u_c) == 0x10, "CHFBCPFFEGB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
