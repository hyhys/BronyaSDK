#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC4600)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_GET_ACTOR_OFFSET UNITYSDK_OFFSET(0xEAC4460)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_SET_ACTOR_OFFSET UNITYSDK_OFFSET(0xEAC44A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_GET_REQUIREMENT_OFFSET UNITYSDK_OFFSET(0xEAC4530)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_SET_REQUIREMENT_OFFSET UNITYSDK_OFFSET(0xEAC4570)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderDetailInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Requirement = 0x18u;
    static constexpr ::std::size_t kField_m_Actor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC4600u;
    static constexpr ::std::uintptr_t kRva_get_Actor = 0xEAC4460u;
    static constexpr ::std::uintptr_t kRva_set_Actor = 0xEAC44A0u;
    static constexpr ::std::uintptr_t kRva_get_Requirement = 0xEAC4530u;
    static constexpr ::std::uintptr_t kRva_set_Requirement = 0xEAC4570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderDetailInfoViewModel_TypeDefinitionIndex = 84345u;
#pragma pack(push, 1)
class MechCraftOrderDetailInfoViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* m_Requirement; // 0x18
    ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* m_Actor; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Actor = ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Actor { static constexpr ::std::uintptr_t rva = 0xEAC4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Actor"; using Fn = Fn_get_Actor; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* get_Actor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_GET_ACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_GET_ACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Actor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel*, const ::MethodInfo*);
    struct Hook_set_Actor { static constexpr ::std::uintptr_t rva = 0xEAC44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Actor"; using Fn = Fn_set_Actor; };
    ::System::Void set_Actor(::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_SET_ACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_SET_ACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Requirement = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Requirement { static constexpr ::std::uintptr_t rva = 0xEAC4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Requirement"; using Fn = Fn_get_Requirement; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* get_Requirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_GET_REQUIREMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_GET_REQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Requirement = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*);
    struct Hook_set_Requirement { static constexpr ::std::uintptr_t rva = 0xEAC4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Requirement"; using Fn = Fn_set_Requirement; };
    ::System::Void set_Requirement(::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_SET_REQUIREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERDETAILINFOVIEWMODEL_SET_REQUIREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderDetailInfoViewModel) == 0x28, "MechCraftOrderDetailInfoViewModel size mismatch");
static_assert(offsetof(MechCraftOrderDetailInfoViewModel, m_Requirement) == 0x18, "MechCraftOrderDetailInfoViewModel.m_Requirement offset mismatch");
static_assert(offsetof(MechCraftOrderDetailInfoViewModel, m_Actor) == 0x20, "MechCraftOrderDetailInfoViewModel.m_Actor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
