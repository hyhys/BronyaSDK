#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9648C0)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD9647E0)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9649B0)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ONPLAYERSETHEROBASICTYPE_OFFSET UNITYSDK_OFFSET(0xD964A30)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_RESET_OFFSET UNITYSDK_OFFSET(0xD964E10)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_REFRESHANDTRYTOAST_OFFSET UNITYSDK_OFFSET(0xD9653F0)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CREATEAVATARMAP_OFFSET UNITYSDK_OFFSET(0xD965630)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ADDAVATAR_OFFSET UNITYSDK_OFFSET(0xD965310)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_GETADDEDAVATARS_OFFSET UNITYSDK_OFFSET(0xD965B40)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_TRYTOASTIFLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xD965D50)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_TRYTOASTIFLACKEQUIP_OFFSET_2 UNITYSDK_OFFSET(0xD964D10)
#define RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ONPLAYERSETHEROBASICTYPE_G_CONVERTTOROLEID_5_0_OFFSET UNITYSDK_OFFSET(0xD964CE0)

namespace RPG::Client {
namespace offsets {
struct AvatarTeamEditLackEquipToasterViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62531u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QueryMultiplePathConfigService = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarsByID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9648C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD9647E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9649B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerSetHeroBasicType = 0xD964A30u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD964E10u;
    static constexpr ::std::uintptr_t kRva_RefreshAndTryToast = 0xD9653F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAvatarMap = 0xD965630u;
    static constexpr ::std::uintptr_t kRva_m_AddAvatar = 0xD965310u;
    static constexpr ::std::uintptr_t kRva_m_GetAddedAvatars = 0xD965B40u;
    static constexpr ::std::uintptr_t kRva_m_TryToastIfLackEquip = 0xD965D50u;
    static constexpr ::std::uintptr_t kRva_m_TryToastIfLackEquip_2 = 0xD964D10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlayerSetHeroBasicType_g_u_ConvertToRoleID_5_0 = 0xD964CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarTeamEditLackEquipToasterViewModel_TypeDefinitionIndex = 62531u;
#pragma pack(push, 1)
class AvatarTeamEditLackEquipToasterViewModel : public ::Il2CppObject {
public:
    ::AJHEFPNNKKC* m_QueryMultiplePathConfigService; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* m_AvatarsByID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJHEFPNNKKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9648C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJHEFPNNKKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHEFPNNKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarTeamEditLackEquipToasterViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD9647E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarTeamEditLackEquipToasterViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarTeamEditLackEquipToasterViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9649B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnPlayerSetHeroBasicType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerSetHeroBasicType { static constexpr ::std::uintptr_t rva = 0xD964A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerSetHeroBasicType"; using Fn = Fn_m_OnPlayerSetHeroBasicType; };
    ::System::Void m_OnPlayerSetHeroBasicType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ONPLAYERSETHEROBASICTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ONPLAYERSETHEROBASICTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD964E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAndTryToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshAndTryToast { static constexpr ::std::uintptr_t rva = 0xD9653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAndTryToast"; using Fn = Fn_RefreshAndTryToast; };
    ::System::Void RefreshAndTryToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_REFRESHANDTRYTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_REFRESHANDTRYTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAvatarMap = ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateAvatarMap { static constexpr ::std::uintptr_t rva = 0xD965630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAvatarMap"; using Fn = Fn_m_CreateAvatarMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* m_CreateAvatarMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CREATEAVATARMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_CREATEAVATARMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_AddAvatar { static constexpr ::std::uintptr_t rva = 0xD965310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAvatar"; using Fn = Fn_m_AddAvatar; };
    ::System::Void m_AddAvatar(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ADDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ADDAVATAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAddedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_GetAddedAvatars { static constexpr ::std::uintptr_t rva = 0xD965B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAddedAvatars"; using Fn = Fn_m_GetAddedAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_GetAddedAvatars(::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_GETADDEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_GETADDEDAVATARS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryToastIfLackEquip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryToastIfLackEquip { static constexpr ::std::uintptr_t rva = 0xD965D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryToastIfLackEquip"; using Fn = Fn_m_TryToastIfLackEquip; };
    ::System::Void m_TryToastIfLackEquip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_TRYTOASTIFLACKEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_TRYTOASTIFLACKEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryToastIfLackEquip_2 = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_TryToastIfLackEquip_2 { static constexpr ::std::uintptr_t rva = 0xD964D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryToastIfLackEquip"; using Fn = Fn_m_TryToastIfLackEquip_2; };
    ::System::Void m_TryToastIfLackEquip_2(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_TRYTOASTIFLACKEQUIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_TRYTOASTIFLACKEQUIP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnPlayerSetHeroBasicType_g_u_ConvertToRoleID_5_0 = ::System::UInt32 (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_u_u_OnPlayerSetHeroBasicType_g_u_ConvertToRoleID_5_0 { static constexpr ::std::uintptr_t rva = 0xD964CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlayerSetHeroBasicType>g__ConvertToRoleID|5_0"; using Fn = Fn_u_u_OnPlayerSetHeroBasicType_g_u_ConvertToRoleID_5_0; };
    ::System::UInt32 u_u_OnPlayerSetHeroBasicType_g_u_ConvertToRoleID_5_0(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ONPLAYERSETHEROBASICTYPE_G_CONVERTTOROLEID_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARTEAMEDITLACKEQUIPTOASTERVIEWMODEL_ONPLAYERSETHEROBASICTYPE_G_CONVERTTOROLEID_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarTeamEditLackEquipToasterViewModel) == 0x20, "AvatarTeamEditLackEquipToasterViewModel size mismatch");
static_assert(offsetof(AvatarTeamEditLackEquipToasterViewModel, m_QueryMultiplePathConfigService) == 0x10, "AvatarTeamEditLackEquipToasterViewModel.m_QueryMultiplePathConfigService offset mismatch");
static_assert(offsetof(AvatarTeamEditLackEquipToasterViewModel, m_AvatarsByID) == 0x18, "AvatarTeamEditLackEquipToasterViewModel.m_AvatarsByID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
