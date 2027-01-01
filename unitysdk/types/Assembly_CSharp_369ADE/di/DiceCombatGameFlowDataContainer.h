#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/li/LittleGameClientNetMode.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDFCD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDD020)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SETGAMEMODE_OFFSET UNITYSDK_OFFSET(0xDEDFDA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SETSELECTEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEDFDF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_INIT_OFFSET UNITYSDK_OFFSET(0xDEDFD30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_SELECTEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEDFE70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_SELECTEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEDFE80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_MODE_OFFSET UNITYSDK_OFFSET(0xDEDFE90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_MODE_OFFSET UNITYSDK_OFFSET(0xDEDFEA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_PROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDEDFEB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_PROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xDEDFEC0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatGameFlowDataContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79680u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProgressData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedAvatarList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDFCD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDD020u;
    static constexpr ::std::uintptr_t kRva_SetGameMode = 0xDEDFDA0u;
    static constexpr ::std::uintptr_t kRva_SetSelectedAvatarList = 0xDEDFDF0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDEDFD30u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAvatarList = 0xDEDFE70u;
    static constexpr ::std::uintptr_t kRva_set_SelectedAvatarList = 0xDEDFE80u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xDEDFE90u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xDEDFEA0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressData = 0xDEDFEB0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressData = 0xDEDFEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatGameFlowDataContainer_TypeDefinitionIndex = 79680u;
#pragma pack(push, 1)
class DiceCombatGameFlowDataContainer : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatProgressData* m_ProgressData_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_SelectedAvatarList_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGameShare::LittleGameClientNetMode m_Mode_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetGameMode = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::LittleGameClientNetMode, const ::MethodInfo*);
    struct Hook_SetGameMode { static constexpr ::std::uintptr_t rva = 0xDEDFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameMode"; using Fn = Fn_SetGameMode; };
    ::System::Void SetGameMode(::RPG::Client::LittleGameShare::LittleGameClientNetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SETGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::LittleGameClientNetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SETGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedAvatarList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSelectedAvatarList { static constexpr ::std::uintptr_t rva = 0xDEDFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedAvatarList"; using Fn = Fn_SetSelectedAvatarList; };
    ::System::Void SetSelectedAvatarList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SETSELECTEDAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SETSELECTEDAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDEDFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedAvatarList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAvatarList { static constexpr ::std::uintptr_t rva = 0xDEDFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedAvatarList"; using Fn = Fn_get_SelectedAvatarList; };
    ::Il2CppList<::System::UInt32>* get_SelectedAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_SELECTEDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_SELECTEDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedAvatarList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectedAvatarList { static constexpr ::std::uintptr_t rva = 0xDEDFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedAvatarList"; using Fn = Fn_set_SelectedAvatarList; };
    ::System::Void set_SelectedAvatarList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_SELECTEDAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_SELECTEDAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::LittleGameShare::LittleGameClientNetMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xDEDFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::LittleGameShare::LittleGameClientNetMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::LittleGameClientNetMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::LittleGameClientNetMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xDEDFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::RPG::Client::LittleGameShare::LittleGameClientNetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::LittleGameClientNetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressData = ::RPG::Client::DiceCombat::DiceCombatProgressData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressData { static constexpr ::std::uintptr_t rva = 0xDEDFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressData"; using Fn = Fn_get_ProgressData; };
    ::RPG::Client::DiceCombat::DiceCombatProgressData* get_ProgressData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_PROGRESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatProgressData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_GET_PROGRESSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatProgressData*, const ::MethodInfo*);
    struct Hook_set_ProgressData { static constexpr ::std::uintptr_t rva = 0xDEDFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressData"; using Fn = Fn_set_ProgressData; };
    ::System::Void set_ProgressData(::RPG::Client::DiceCombat::DiceCombatProgressData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_PROGRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatProgressData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOWDATACONTAINER_SET_PROGRESSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatGameFlowDataContainer) == 0x28, "DiceCombatGameFlowDataContainer size mismatch");
static_assert(offsetof(DiceCombatGameFlowDataContainer, m_ProgressData_k_u_BackingField) == 0x10, "DiceCombatGameFlowDataContainer.m_ProgressData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatGameFlowDataContainer, m_SelectedAvatarList_k_u_BackingField) == 0x18, "DiceCombatGameFlowDataContainer.m_SelectedAvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatGameFlowDataContainer, m_Mode_k_u_BackingField) == 0x20, "DiceCombatGameFlowDataContainer.m_Mode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
