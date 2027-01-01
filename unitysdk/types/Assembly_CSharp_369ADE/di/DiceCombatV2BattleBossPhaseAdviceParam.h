#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEFE360)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENT_OFFSET UNITYSDK_OFFSET(0xDEFDF50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_OPPONENT_OFFSET UNITYSDK_OFFSET(0xDEFDF60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEFDF70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEFDF80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDEFDF90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDEFDFA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ONDIALOGCLOSE_OFFSET UNITYSDK_OFFSET(0xDEFDFB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_ONDIALOGCLOSE_OFFSET UNITYSDK_OFFSET(0xDEFDFC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ADVICEROW_OFFSET UNITYSDK_OFFSET(0xDEFDFD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDEFE150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xDEFE190)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ADVICETEXT_OFFSET UNITYSDK_OFFSET(0xDEFE280)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_PHASETEXT_OFFSET UNITYSDK_OFFSET(0xDEFE2F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEFE370)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleBossPhaseAdviceParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79765u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnDialogClose_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_u_u_Opponent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEFE360u;
    static constexpr ::std::uintptr_t kRva_get_u_Opponent = 0xDEFDF50u;
    static constexpr ::std::uintptr_t kRva_set_u_Opponent = 0xDEFDF60u;
    static constexpr ::std::uintptr_t kRva_get_AvatarInfo = 0xDEFDF70u;
    static constexpr ::std::uintptr_t kRva_set_AvatarInfo = 0xDEFDF80u;
    static constexpr ::std::uintptr_t kRva_get_AvatarLevel = 0xDEFDF90u;
    static constexpr ::std::uintptr_t kRva_set_AvatarLevel = 0xDEFDFA0u;
    static constexpr ::std::uintptr_t kRva_get_OnDialogClose = 0xDEFDFB0u;
    static constexpr ::std::uintptr_t kRva_set_OnDialogClose = 0xDEFDFC0u;
    static constexpr ::std::uintptr_t kRva_get_u_AdviceRow = 0xDEFDFD0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentData = 0xDEFE150u;
    static constexpr ::std::uintptr_t kRva_get_OpponentHeadIconPath = 0xDEFE190u;
    static constexpr ::std::uintptr_t kRva_get_AdviceText = 0xDEFE280u;
    static constexpr ::std::uintptr_t kRva_get_PhaseText = 0xDEFE2F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEFE370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleBossPhaseAdviceParam_TypeDefinitionIndex = 79765u;
#pragma pack(push, 1)
class DiceCombatV2BattleBossPhaseAdviceParam : public ::Il2CppObject {
public:
    ::System::Action* m_OnDialogClose_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_AvatarInfo_k_u_BackingField; // 0x18
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* u_u_Opponent_k_u_BackingField; // 0x20
    ::System::UInt32 m_AvatarLevel_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEFE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Opponent = ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Opponent { static constexpr ::std::uintptr_t rva = 0xDEFDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Opponent"; using Fn = Fn_get_u_Opponent; };
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* get_u_Opponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Opponent = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*);
    struct Hook_set_u_Opponent { static constexpr ::std::uintptr_t rva = 0xDEFDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Opponent"; using Fn = Fn_set_u_Opponent; };
    ::System::Void set_u_Opponent(::RPG::Client::DiceCombat::DiceCombatV2OpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_OPPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_OPPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEFDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarInfo"; using Fn = Fn_get_AvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_AvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_AVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_AVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarInfo"; using Fn = Fn_set_AvatarInfo; };
    ::System::Void set_AvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_AVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_AVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarLevel { static constexpr ::std::uintptr_t rva = 0xDEFDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarLevel"; using Fn = Fn_get_AvatarLevel; };
    ::System::UInt32 get_AvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_AVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_AVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarLevel { static constexpr ::std::uintptr_t rva = 0xDEFDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarLevel"; using Fn = Fn_set_AvatarLevel; };
    ::System::Void set_AvatarLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_AVATARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_AVATARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnDialogClose = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnDialogClose { static constexpr ::std::uintptr_t rva = 0xDEFDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnDialogClose"; using Fn = Fn_get_OnDialogClose; };
    ::System::Action* get_OnDialogClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ONDIALOGCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ONDIALOGCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnDialogClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnDialogClose { static constexpr ::std::uintptr_t rva = 0xDEFDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnDialogClose"; using Fn = Fn_set_OnDialogClose; };
    ::System::Void set_OnDialogClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_ONDIALOGCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_SET_ONDIALOGCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_AdviceRow = ::PFGKPGHEGJM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AdviceRow { static constexpr ::std::uintptr_t rva = 0xDEFDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AdviceRow"; using Fn = Fn_get_u_AdviceRow; };
    ::PFGKPGHEGJM* get_u_AdviceRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ADVICEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFGKPGHEGJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ADVICEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpponentData = ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentData { static constexpr ::std::uintptr_t rva = 0xDEFE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentData"; using Fn = Fn_get_OpponentData; };
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* get_OpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpponentHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentHeadIconPath { static constexpr ::std::uintptr_t rva = 0xDEFE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentHeadIconPath"; using Fn = Fn_get_OpponentHeadIconPath; };
    ::System::String* get_OpponentHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_OPPONENTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdviceText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdviceText { static constexpr ::std::uintptr_t rva = 0xDEFE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdviceText"; using Fn = Fn_get_AdviceText; };
    ::RPG::Client::TextID get_AdviceText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ADVICETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_ADVICETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseText { static constexpr ::std::uintptr_t rva = 0xDEFE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseText"; using Fn = Fn_get_PhaseText; };
    ::RPG::Client::TextID get_PhaseText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_PHASETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_GET_PHASETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2BattleBossPhaseAdviceParam* (*)(::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEFE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2BattleBossPhaseAdviceParam* Create(::RPG::Client::DiceCombat::DiceCombatV2OpponentData* a1, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a2, ::System::UInt32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleBossPhaseAdviceParam* (*)(::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEBOSSPHASEADVICEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleBossPhaseAdviceParam) == 0x30, "DiceCombatV2BattleBossPhaseAdviceParam size mismatch");
static_assert(offsetof(DiceCombatV2BattleBossPhaseAdviceParam, m_OnDialogClose_k_u_BackingField) == 0x10, "DiceCombatV2BattleBossPhaseAdviceParam.m_OnDialogClose_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleBossPhaseAdviceParam, m_AvatarInfo_k_u_BackingField) == 0x18, "DiceCombatV2BattleBossPhaseAdviceParam.m_AvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleBossPhaseAdviceParam, u_u_Opponent_k_u_BackingField) == 0x20, "DiceCombatV2BattleBossPhaseAdviceParam.u_u_Opponent_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleBossPhaseAdviceParam, m_AvatarLevel_k_u_BackingField) == 0x28, "DiceCombatV2BattleBossPhaseAdviceParam.m_AvatarLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
