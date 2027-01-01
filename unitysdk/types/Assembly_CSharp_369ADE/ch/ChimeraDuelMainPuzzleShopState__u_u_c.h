#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0C11D0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C1210)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_ONENTER_B_19_0_OFFSET UNITYSDK_OFFSET(0xF0C1220)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_ONENTER_B_19_1_OFFSET UNITYSDK_OFFSET(0xF0C12B0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleShopState__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83027u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x49CA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49CA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x49CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0C11D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C1210u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_19_0 = 0xF0C1220u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_19_1 = 0xF0C12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleShopState__u_u_c_TypeDefinitionIndex = 83027u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleShopState__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleShopState__u_u_c_TypeDefinitionIndex, 0x49CA0u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopState__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleShopState__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleShopState__u_u_c_TypeDefinitionIndex, 0x49CA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleShopState__u_u_c_TypeDefinitionIndex, 0x49CB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0C11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_19_0 = ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xF0C1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__19_0"; using Fn = Fn_m_OnEnter_b_u_19_0; };
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* m_OnEnter_b_u_19_0(::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_ONENTER_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_ONENTER_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_19_1 = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xF0C12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__19_1"; using Fn = Fn_m_OnEnter_b_u_19_1; };
    ::RPG::Client::Prop::DuelChimeraProxy* m_OnEnter_b_u_19_1(::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_ONENTER_B_19_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_ONENTER_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleShopState__u_u_c) == 0x10, "ChimeraDuelMainPuzzleShopState__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
