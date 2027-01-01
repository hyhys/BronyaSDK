#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC4CD0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ACTOR_OFFSET UNITYSDK_OFFSET(0xEAC4620)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ACTOR_OFFSET UNITYSDK_OFFSET(0xEAC4630)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REWARDCURRENCY_OFFSET UNITYSDK_OFFSET(0xEAC4640)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REWARDCURRENCY_OFFSET UNITYSDK_OFFSET(0xEAC4650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_STARS_OFFSET UNITYSDK_OFFSET(0xEAC4660)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_STARS_OFFSET UNITYSDK_OFFSET(0xEAC4670)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REQUIREMENT_OFFSET UNITYSDK_OFFSET(0xEAC4680)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REQUIREMENT_OFFSET UNITYSDK_OFFSET(0xEAC4690)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_STARCNT_OFFSET UNITYSDK_OFFSET(0xEAC46A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_STARCNT_OFFSET UNITYSDK_OFFSET(0xEAC46B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0xEAC46C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEAC4710)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEAC4750)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEAC47C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEAC4800)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REQUIRENEWUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xEAC4870)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REQUIRENEWUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xEAC4880)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_SELECTCOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC4890)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_NAVIGATECOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC4950)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC4A10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC4A90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ADD_ONNAVIGATEREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC4B10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_REMOVE_ONNAVIGATEREQUESTED_OFFSET UNITYSDK_OFFSET(0xEAC4B90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ONSELECT_OFFSET UNITYSDK_OFFSET(0xEAC4C10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ONNAVIGATE_OFFSET UNITYSDK_OFFSET(0xEAC4C70)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84362u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Model = 0x18u;
    static constexpr ::std::size_t kField_m_RewardCurrency_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Requirement_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_OnNavigateRequested = 0x30u;
    static constexpr ::std::size_t kField_m_Actor_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_OnSelectRequested = 0x40u;
    static constexpr ::std::size_t kField_m_SelectCommand = 0x48u;
    static constexpr ::std::size_t kField_m_Stars_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_NavigateCommand = 0x58u;
    static constexpr ::std::size_t kField_m_StarCnt_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsNew = 0x64u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x65u;
    static constexpr ::std::size_t kField_m_RequireNewUnlockAnim_k_u_BackingField = 0x66u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC4CD0u;
    static constexpr ::std::uintptr_t kRva_get_Actor = 0xEAC4620u;
    static constexpr ::std::uintptr_t kRva_set_Actor = 0xEAC4630u;
    static constexpr ::std::uintptr_t kRva_get_RewardCurrency = 0xEAC4640u;
    static constexpr ::std::uintptr_t kRva_set_RewardCurrency = 0xEAC4650u;
    static constexpr ::std::uintptr_t kRva_get_Stars = 0xEAC4660u;
    static constexpr ::std::uintptr_t kRva_set_Stars = 0xEAC4670u;
    static constexpr ::std::uintptr_t kRva_get_Requirement = 0xEAC4680u;
    static constexpr ::std::uintptr_t kRva_set_Requirement = 0xEAC4690u;
    static constexpr ::std::uintptr_t kRva_get_StarCnt = 0xEAC46A0u;
    static constexpr ::std::uintptr_t kRva_set_StarCnt = 0xEAC46B0u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0xEAC46C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xEAC4710u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xEAC4750u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xEAC47C0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xEAC4800u;
    static constexpr ::std::uintptr_t kRva_get_RequireNewUnlockAnim = 0xEAC4870u;
    static constexpr ::std::uintptr_t kRva_set_RequireNewUnlockAnim = 0xEAC4880u;
    static constexpr ::std::uintptr_t kRva_get_SelectCommand = 0xEAC4890u;
    static constexpr ::std::uintptr_t kRva_get_NavigateCommand = 0xEAC4950u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectRequested = 0xEAC4A10u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectRequested = 0xEAC4A90u;
    static constexpr ::std::uintptr_t kRva_add_OnNavigateRequested = 0xEAC4B10u;
    static constexpr ::std::uintptr_t kRva_remove_OnNavigateRequested = 0xEAC4B90u;
    static constexpr ::std::uintptr_t kRva_m_OnSelect = 0xEAC4C10u;
    static constexpr ::std::uintptr_t kRva_m_OnNavigate = 0xEAC4C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderItemViewModel_TypeDefinitionIndex = 84362u;
#pragma pack(push, 1)
class MechCraftOrderItemViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::IGIEOGBNLAC* Model; // 0x18
    ::DILIKOIGENM* m_RewardCurrency_k_u_BackingField; // 0x20
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* m_Requirement_k_u_BackingField; // 0x28
    ::Il2CppObject* OnNavigateRequested; // 0x30
    ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* m_Actor_k_u_BackingField; // 0x38
    ::Il2CppObject* OnSelectRequested; // 0x40
    ::Sofa::Core::SimpleCommand* m_SelectCommand; // 0x48
    ::Il2CppObject* m_Stars_k_u_BackingField; // 0x50
    ::Sofa::Core::SimpleCommand* m_NavigateCommand; // 0x58
    ::System::UInt32 m_StarCnt_k_u_BackingField; // 0x60
    ::System::Boolean m_IsNew; // 0x64
    ::System::Boolean m_IsSelected; // 0x65
    ::System::Boolean m_RequireNewUnlockAnim_k_u_BackingField; // 0x66
    ::std::uint8_t _tail_pad_0x67[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Actor = ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Actor { static constexpr ::std::uintptr_t rva = 0xEAC4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Actor"; using Fn = Fn_get_Actor; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* get_Actor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Actor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel*, const ::MethodInfo*);
    struct Hook_set_Actor { static constexpr ::std::uintptr_t rva = 0xEAC4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Actor"; using Fn = Fn_set_Actor; };
    ::System::Void set_Actor(::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardCurrency = ::DILIKOIGENM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCurrency { static constexpr ::std::uintptr_t rva = 0xEAC4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCurrency"; using Fn = Fn_get_RewardCurrency; };
    ::DILIKOIGENM* get_RewardCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REWARDCURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REWARDCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardCurrency = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_set_RewardCurrency { static constexpr ::std::uintptr_t rva = 0xEAC4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardCurrency"; using Fn = Fn_set_RewardCurrency; };
    ::System::Void set_RewardCurrency(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REWARDCURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REWARDCURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stars { static constexpr ::std::uintptr_t rva = 0xEAC4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stars"; using Fn = Fn_get_Stars; };
    ::Il2CppObject* get_Stars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_STARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_STARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Stars { static constexpr ::std::uintptr_t rva = 0xEAC4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stars"; using Fn = Fn_set_Stars; };
    ::System::Void set_Stars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_STARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_STARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Requirement = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Requirement { static constexpr ::std::uintptr_t rva = 0xEAC4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Requirement"; using Fn = Fn_get_Requirement; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* get_Requirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REQUIREMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Requirement = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*);
    struct Hook_set_Requirement { static constexpr ::std::uintptr_t rva = 0xEAC4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Requirement"; using Fn = Fn_set_Requirement; };
    ::System::Void set_Requirement(::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REQUIREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REQUIREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarCnt { static constexpr ::std::uintptr_t rva = 0xEAC46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarCnt"; using Fn = Fn_get_StarCnt; };
    ::System::UInt32 get_StarCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_STARCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_STARCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StarCnt { static constexpr ::std::uintptr_t rva = 0xEAC46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarCnt"; using Fn = Fn_set_StarCnt; };
    ::System::Void set_StarCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_STARCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_STARCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0xEAC46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt32 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xEAC4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xEAC4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xEAC47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xEAC4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireNewUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireNewUnlockAnim { static constexpr ::std::uintptr_t rva = 0xEAC4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireNewUnlockAnim"; using Fn = Fn_get_RequireNewUnlockAnim; };
    ::System::Boolean get_RequireNewUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REQUIRENEWUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_REQUIRENEWUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireNewUnlockAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequireNewUnlockAnim { static constexpr ::std::uintptr_t rva = 0xEAC4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireNewUnlockAnim"; using Fn = Fn_set_RequireNewUnlockAnim; };
    ::System::Void set_RequireNewUnlockAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REQUIRENEWUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_SET_REQUIRENEWUNLOCKANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCommand { static constexpr ::std::uintptr_t rva = 0xEAC4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCommand"; using Fn = Fn_get_SelectCommand; };
    ::CEEGMMCFCBG* get_SelectCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_SELECTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_SELECTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavigateCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigateCommand { static constexpr ::std::uintptr_t rva = 0xEAC4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigateCommand"; using Fn = Fn_get_NavigateCommand; };
    ::CEEGMMCFCBG* get_NavigateCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_NAVIGATECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_GET_NAVIGATECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnSelectRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xEAC4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectRequested"; using Fn = Fn_add_OnSelectRequested; };
    ::System::Void add_OnSelectRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xEAC4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectRequested"; using Fn = Fn_remove_OnSelectRequested; };
    ::System::Void remove_OnSelectRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnNavigateRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnNavigateRequested { static constexpr ::std::uintptr_t rva = 0xEAC4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnNavigateRequested"; using Fn = Fn_add_OnNavigateRequested; };
    ::System::Void add_OnNavigateRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ADD_ONNAVIGATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ADD_ONNAVIGATEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnNavigateRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnNavigateRequested { static constexpr ::std::uintptr_t rva = 0xEAC4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnNavigateRequested"; using Fn = Fn_remove_OnNavigateRequested; };
    ::System::Void remove_OnNavigateRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_REMOVE_ONNAVIGATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_REMOVE_ONNAVIGATEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSelect { static constexpr ::std::uintptr_t rva = 0xEAC4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelect"; using Fn = Fn_m_OnSelect; };
    ::System::Void m_OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNavigate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnNavigate { static constexpr ::std::uintptr_t rva = 0xEAC4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNavigate"; using Fn = Fn_m_OnNavigate; };
    ::System::Void m_OnNavigate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ONNAVIGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERITEMVIEWMODEL_ONNAVIGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderItemViewModel) == 0x68, "MechCraftOrderItemViewModel size mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, Model) == 0x18, "MechCraftOrderItemViewModel.Model offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_RewardCurrency_k_u_BackingField) == 0x20, "MechCraftOrderItemViewModel.m_RewardCurrency_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_Requirement_k_u_BackingField) == 0x28, "MechCraftOrderItemViewModel.m_Requirement_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, OnNavigateRequested) == 0x30, "MechCraftOrderItemViewModel.OnNavigateRequested offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_Actor_k_u_BackingField) == 0x38, "MechCraftOrderItemViewModel.m_Actor_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, OnSelectRequested) == 0x40, "MechCraftOrderItemViewModel.OnSelectRequested offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_SelectCommand) == 0x48, "MechCraftOrderItemViewModel.m_SelectCommand offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_Stars_k_u_BackingField) == 0x50, "MechCraftOrderItemViewModel.m_Stars_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_NavigateCommand) == 0x58, "MechCraftOrderItemViewModel.m_NavigateCommand offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_StarCnt_k_u_BackingField) == 0x60, "MechCraftOrderItemViewModel.m_StarCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_IsNew) == 0x64, "MechCraftOrderItemViewModel.m_IsNew offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_IsSelected) == 0x65, "MechCraftOrderItemViewModel.m_IsSelected offset mismatch");
static_assert(offsetof(MechCraftOrderItemViewModel, m_RequireNewUnlockAnim_k_u_BackingField) == 0x66, "MechCraftOrderItemViewModel.m_RequireNewUnlockAnim_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
