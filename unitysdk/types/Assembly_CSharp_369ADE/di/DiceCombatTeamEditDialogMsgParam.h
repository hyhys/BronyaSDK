#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF2870)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEF2880)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEF2890)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_SELECTEDAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xDEF28A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_SELECTEDAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xDEF28B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_NEEDSELECTNUM_OFFSET UNITYSDK_OFFSET(0xDEF28C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_NEEDSELECTNUM_OFFSET UNITYSDK_OFFSET(0xDEF28D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_CURRENTCONFIRMEDAVATARID_OFFSET UNITYSDK_OFFSET(0xDEF28E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_CURRENTCONFIRMEDAVATARID_OFFSET UNITYSDK_OFFSET(0xDEF28F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_CONFIRMCALLBACK_OFFSET UNITYSDK_OFFSET(0xDEF2900)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_CONFIRMCALLBACK_OFFSET UNITYSDK_OFFSET(0xDEF2910)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDEF2920)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDEF2930)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEF2940)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatTeamEditDialogMsgParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79703u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedAvatarIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConfirmCallback_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentConfirmedAvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_NeedSelectNum_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF2870u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList = 0xDEF2880u;
    static constexpr ::std::uintptr_t kRva_set_AvatarList = 0xDEF2890u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAvatarIDList = 0xDEF28A0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedAvatarIDList = 0xDEF28B0u;
    static constexpr ::std::uintptr_t kRva_get_NeedSelectNum = 0xDEF28C0u;
    static constexpr ::std::uintptr_t kRva_set_NeedSelectNum = 0xDEF28D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentConfirmedAvatarID = 0xDEF28E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentConfirmedAvatarID = 0xDEF28F0u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmCallback = 0xDEF2900u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmCallback = 0xDEF2910u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDEF2920u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xDEF2930u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEF2940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTeamEditDialogMsgParam_TypeDefinitionIndex = 79703u;
#pragma pack(push, 1)
class DiceCombatTeamEditDialogMsgParam : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SelectedAvatarIDList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ConfirmCallback_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* m_AvatarList_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurrentConfirmedAvatarID_k_u_BackingField; // 0x28
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_NeedSelectNum_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarList = ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList { static constexpr ::std::uintptr_t rva = 0xDEF2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList"; using Fn = Fn_get_AvatarList; };
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* get_AvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_AVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_AVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, const ::MethodInfo*);
    struct Hook_set_AvatarList { static constexpr ::std::uintptr_t rva = 0xDEF2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarList"; using Fn = Fn_set_AvatarList; };
    ::System::Void set_AvatarList(::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_AVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_AVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedAvatarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAvatarIDList { static constexpr ::std::uintptr_t rva = 0xDEF28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedAvatarIDList"; using Fn = Fn_get_SelectedAvatarIDList; };
    ::Il2CppList<::System::UInt32>* get_SelectedAvatarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_SELECTEDAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_SELECTEDAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedAvatarIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectedAvatarIDList { static constexpr ::std::uintptr_t rva = 0xDEF28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedAvatarIDList"; using Fn = Fn_set_SelectedAvatarIDList; };
    ::System::Void set_SelectedAvatarIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_SELECTEDAVATARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_SELECTEDAVATARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedSelectNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedSelectNum { static constexpr ::std::uintptr_t rva = 0xDEF28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedSelectNum"; using Fn = Fn_get_NeedSelectNum; };
    ::System::UInt32 get_NeedSelectNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_NEEDSELECTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_NEEDSELECTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedSelectNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NeedSelectNum { static constexpr ::std::uintptr_t rva = 0xDEF28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedSelectNum"; using Fn = Fn_set_NeedSelectNum; };
    ::System::Void set_NeedSelectNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_NEEDSELECTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_NEEDSELECTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentConfirmedAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentConfirmedAvatarID { static constexpr ::std::uintptr_t rva = 0xDEF28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentConfirmedAvatarID"; using Fn = Fn_get_CurrentConfirmedAvatarID; };
    ::System::UInt32 get_CurrentConfirmedAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_CURRENTCONFIRMEDAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_CURRENTCONFIRMEDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentConfirmedAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentConfirmedAvatarID { static constexpr ::std::uintptr_t rva = 0xDEF28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentConfirmedAvatarID"; using Fn = Fn_set_CurrentConfirmedAvatarID; };
    ::System::Void set_CurrentConfirmedAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_CURRENTCONFIRMEDAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_CURRENTCONFIRMEDAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmCallback { static constexpr ::std::uintptr_t rva = 0xDEF2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmCallback"; using Fn = Fn_get_ConfirmCallback; };
    ::Il2CppObject* get_ConfirmCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_CONFIRMCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_CONFIRMCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ConfirmCallback { static constexpr ::std::uintptr_t rva = 0xDEF2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmCallback"; using Fn = Fn_set_ConfirmCallback; };
    ::System::Void set_ConfirmCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_CONFIRMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_CONFIRMCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDEF2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xDEF2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatTeamEditDialogMsgParam* (*)(::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEF2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatTeamEditDialogMsgParam* Create(::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatTeamEditDialogMsgParam* (*)(::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATTEAMEDITDIALOGMSGPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTeamEditDialogMsgParam) == 0x38, "DiceCombatTeamEditDialogMsgParam size mismatch");
static_assert(offsetof(DiceCombatTeamEditDialogMsgParam, m_SelectedAvatarIDList_k_u_BackingField) == 0x10, "DiceCombatTeamEditDialogMsgParam.m_SelectedAvatarIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatTeamEditDialogMsgParam, m_ConfirmCallback_k_u_BackingField) == 0x18, "DiceCombatTeamEditDialogMsgParam.m_ConfirmCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatTeamEditDialogMsgParam, m_AvatarList_k_u_BackingField) == 0x20, "DiceCombatTeamEditDialogMsgParam.m_AvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatTeamEditDialogMsgParam, m_CurrentConfirmedAvatarID_k_u_BackingField) == 0x28, "DiceCombatTeamEditDialogMsgParam.m_CurrentConfirmedAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatTeamEditDialogMsgParam, m_StageID_k_u_BackingField) == 0x2C, "DiceCombatTeamEditDialogMsgParam.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatTeamEditDialogMsgParam, m_NeedSelectNum_k_u_BackingField) == 0x30, "DiceCombatTeamEditDialogMsgParam.m_NeedSelectNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
