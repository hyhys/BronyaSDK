#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC5220)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_MAINTARGET_OFFSET UNITYSDK_OFFSET(0xEAC4ED0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_MAINTARGET_OFFSET UNITYSDK_OFFSET(0xEAC4F10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_OPTIONALCONDITIONS_OFFSET UNITYSDK_OFFSET(0xEAC4FA0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_OPTIONALCONDITIONS_OFFSET UNITYSDK_OFFSET(0xEAC4FE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_CURRENCY_OFFSET UNITYSDK_OFFSET(0xEAC5070)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_CURRENCY_OFFSET UNITYSDK_OFFSET(0xEAC50B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEAC5140)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_DESC_OFFSET UNITYSDK_OFFSET(0xEAC51A0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderRequirementViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84351u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainTarget = 0x18u;
    static constexpr ::std::size_t kField_m_Currency = 0x20u;
    static constexpr ::std::size_t kField_m_OptionalConditions = 0x28u;
    static constexpr ::std::size_t kField_m_Desc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC5220u;
    static constexpr ::std::uintptr_t kRva_get_MainTarget = 0xEAC4ED0u;
    static constexpr ::std::uintptr_t kRva_set_MainTarget = 0xEAC4F10u;
    static constexpr ::std::uintptr_t kRva_get_OptionalConditions = 0xEAC4FA0u;
    static constexpr ::std::uintptr_t kRva_set_OptionalConditions = 0xEAC4FE0u;
    static constexpr ::std::uintptr_t kRva_get_Currency = 0xEAC5070u;
    static constexpr ::std::uintptr_t kRva_set_Currency = 0xEAC50B0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEAC5140u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xEAC51A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderRequirementViewModel_TypeDefinitionIndex = 84351u;
#pragma pack(push, 1)
class MechCraftOrderRequirementViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel* m_MainTarget; // 0x18
    ::DILIKOIGENM* m_Currency; // 0x20
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel* m_OptionalConditions; // 0x28
    ::RPG::Client::TextID m_Desc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTarget = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTarget { static constexpr ::std::uintptr_t rva = 0xEAC4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTarget"; using Fn = Fn_get_MainTarget; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel* get_MainTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_MAINTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_MAINTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainTarget = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel*, const ::MethodInfo*);
    struct Hook_set_MainTarget { static constexpr ::std::uintptr_t rva = 0xEAC4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainTarget"; using Fn = Fn_set_MainTarget; };
    ::System::Void set_MainTarget(::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_MAINTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderMainTargetViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_MAINTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionalConditions = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalConditions { static constexpr ::std::uintptr_t rva = 0xEAC4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalConditions"; using Fn = Fn_get_OptionalConditions; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel* get_OptionalConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_OPTIONALCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_OPTIONALCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionalConditions = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel*, const ::MethodInfo*);
    struct Hook_set_OptionalConditions { static constexpr ::std::uintptr_t rva = 0xEAC4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionalConditions"; using Fn = Fn_set_OptionalConditions; };
    ::System::Void set_OptionalConditions(::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_OPTIONALCONDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderOptionalConditionsViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_OPTIONALCONDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Currency = ::DILIKOIGENM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Currency { static constexpr ::std::uintptr_t rva = 0xEAC5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Currency"; using Fn = Fn_get_Currency; };
    ::DILIKOIGENM* get_Currency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_CURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_CURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Currency = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_set_Currency { static constexpr ::std::uintptr_t rva = 0xEAC50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Currency"; using Fn = Fn_set_Currency; };
    ::System::Void set_Currency(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_CURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_CURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEAC5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xEAC51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERREQUIREMENTVIEWMODEL_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderRequirementViewModel) == 0x40, "MechCraftOrderRequirementViewModel size mismatch");
static_assert(offsetof(MechCraftOrderRequirementViewModel, m_MainTarget) == 0x18, "MechCraftOrderRequirementViewModel.m_MainTarget offset mismatch");
static_assert(offsetof(MechCraftOrderRequirementViewModel, m_Currency) == 0x20, "MechCraftOrderRequirementViewModel.m_Currency offset mismatch");
static_assert(offsetof(MechCraftOrderRequirementViewModel, m_OptionalConditions) == 0x28, "MechCraftOrderRequirementViewModel.m_OptionalConditions offset mismatch");
static_assert(offsetof(MechCraftOrderRequirementViewModel, m_Desc) == 0x30, "MechCraftOrderRequirementViewModel.m_Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
