#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC81C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_GET_REQUIREDWORKSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0xEAC80F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_SET_REQUIREDWORKSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0xEAC8100)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEAC8110)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEAC8150)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentPointPhaseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84452u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequiredWorkshopLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlocked = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC81C0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredWorkshopLevel = 0xEAC80F0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredWorkshopLevel = 0xEAC8100u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xEAC8110u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xEAC8150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPointPhaseViewModel_TypeDefinitionIndex = 84452u;
#pragma pack(push, 1)
class MechCraftTalentPointPhaseViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel__Factory;
    ::System::UInt32 m_RequiredWorkshopLevel_k_u_BackingField; // 0x18
    ::System::Boolean m_IsUnlocked; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredWorkshopLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredWorkshopLevel { static constexpr ::std::uintptr_t rva = 0xEAC80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredWorkshopLevel"; using Fn = Fn_get_RequiredWorkshopLevel; };
    ::System::UInt32 get_RequiredWorkshopLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_GET_REQUIREDWORKSHOPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_GET_REQUIREDWORKSHOPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredWorkshopLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequiredWorkshopLevel { static constexpr ::std::uintptr_t rva = 0xEAC8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredWorkshopLevel"; using Fn = Fn_set_RequiredWorkshopLevel; };
    ::System::Void set_RequiredWorkshopLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_SET_REQUIREDWORKSHOPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_SET_REQUIREDWORKSHOPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEAC8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEAC8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTPOINTPHASEVIEWMODEL_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPointPhaseViewModel) == 0x20, "MechCraftTalentPointPhaseViewModel size mismatch");
static_assert(offsetof(MechCraftTalentPointPhaseViewModel, m_RequiredWorkshopLevel_k_u_BackingField) == 0x18, "MechCraftTalentPointPhaseViewModel.m_RequiredWorkshopLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentPointPhaseViewModel, m_IsUnlocked) == 0x1C, "MechCraftTalentPointPhaseViewModel.m_IsUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
