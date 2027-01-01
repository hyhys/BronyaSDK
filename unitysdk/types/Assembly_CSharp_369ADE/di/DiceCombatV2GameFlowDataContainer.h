#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xDF0C810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_CREATE_OFFSET UNITYSDK_OFFSET(0xDF09FE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SETSELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0xDF0C860)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SETSELECTEDPVPSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF0C8B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_INIT_OFFSET UNITYSDK_OFFSET(0xDF0C820)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_GET_SELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0xDF0C900)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SET_SELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0xDF0C910)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_GET_SELECTEDPVPSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF0C920)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SET_SELECTEDPVPSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF0C930)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2GameFlowDataContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79756u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedAvatarID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedPVPStageID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF0C810u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF09FE0u;
    static constexpr ::std::uintptr_t kRva_SetSelectedAvatarID = 0xDF0C860u;
    static constexpr ::std::uintptr_t kRva_SetSelectedPVPStageID = 0xDF0C8B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDF0C820u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAvatarID = 0xDF0C900u;
    static constexpr ::std::uintptr_t kRva_set_SelectedAvatarID = 0xDF0C910u;
    static constexpr ::std::uintptr_t kRva_get_SelectedPVPStageID = 0xDF0C920u;
    static constexpr ::std::uintptr_t kRva_set_SelectedPVPStageID = 0xDF0C930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2GameFlowDataContainer_TypeDefinitionIndex = 79756u;
#pragma pack(push, 1)
class DiceCombatV2GameFlowDataContainer : public ::Il2CppObject {
public:
    ::System::UInt32 m_SelectedAvatarID_k_u_BackingField; // 0x10
    ::System::UInt32 m_SelectedPVPStageID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF0C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF09FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetSelectedAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSelectedAvatarID { static constexpr ::std::uintptr_t rva = 0xDF0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedAvatarID"; using Fn = Fn_SetSelectedAvatarID; };
    ::System::Void SetSelectedAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SETSELECTEDAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SETSELECTEDAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedPVPStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSelectedPVPStageID { static constexpr ::std::uintptr_t rva = 0xDF0C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedPVPStageID"; using Fn = Fn_SetSelectedPVPStageID; };
    ::System::Void SetSelectedPVPStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SETSELECTEDPVPSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SETSELECTEDPVPSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDF0C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAvatarID { static constexpr ::std::uintptr_t rva = 0xDF0C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedAvatarID"; using Fn = Fn_get_SelectedAvatarID; };
    ::System::UInt32 get_SelectedAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_GET_SELECTEDAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_GET_SELECTEDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedAvatarID { static constexpr ::std::uintptr_t rva = 0xDF0C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedAvatarID"; using Fn = Fn_set_SelectedAvatarID; };
    ::System::Void set_SelectedAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SET_SELECTEDAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SET_SELECTEDAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedPVPStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedPVPStageID { static constexpr ::std::uintptr_t rva = 0xDF0C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedPVPStageID"; using Fn = Fn_get_SelectedPVPStageID; };
    ::System::UInt32 get_SelectedPVPStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_GET_SELECTEDPVPSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_GET_SELECTEDPVPSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedPVPStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedPVPStageID { static constexpr ::std::uintptr_t rva = 0xDF0C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedPVPStageID"; using Fn = Fn_set_SelectedPVPStageID; };
    ::System::Void set_SelectedPVPStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SET_SELECTEDPVPSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOWDATACONTAINER_SET_SELECTEDPVPSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2GameFlowDataContainer) == 0x18, "DiceCombatV2GameFlowDataContainer size mismatch");
static_assert(offsetof(DiceCombatV2GameFlowDataContainer, m_SelectedAvatarID_k_u_BackingField) == 0x10, "DiceCombatV2GameFlowDataContainer.m_SelectedAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2GameFlowDataContainer, m_SelectedPVPStageID_k_u_BackingField) == 0x14, "DiceCombatV2GameFlowDataContainer.m_SelectedPVPStageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
