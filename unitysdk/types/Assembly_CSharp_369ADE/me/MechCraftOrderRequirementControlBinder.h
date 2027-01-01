#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA64880)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEA64710)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_MAINTARGETCONTROL_OFFSET UNITYSDK_OFFSET(0xEA64500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_OPTIONALCONDITIONSCONTROL_OFFSET UNITYSDK_OFFSET(0xEA645B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET UNITYSDK_OFFSET(0xEA64660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_TEXTCUSTOMERPREF_OFFSET UNITYSDK_OFFSET(0xEA647D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderRequirementControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA64880u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEA64710u;
    static constexpr ::std::uintptr_t kRva_get_MainTargetControl = 0xEA64500u;
    static constexpr ::std::uintptr_t kRva_get_OptionalConditionsControl = 0xEA645B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyControl = 0xEA64660u;
    static constexpr ::std::uintptr_t kRva_get_TextCustomerPref = 0xEA647D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderRequirementControlBinder_TypeDefinitionIndex = 84682u;
#pragma pack(push, 1)
class MechCraftOrderRequirementControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA64880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEA64710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTargetControl = ::RPG::Client::MechCraft::View::MechCraftOrderMainTargetControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTargetControl { static constexpr ::std::uintptr_t rva = 0xEA64500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTargetControl"; using Fn = Fn_get_MainTargetControl; };
    ::RPG::Client::MechCraft::View::MechCraftOrderMainTargetControl* get_MainTargetControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_MAINTARGETCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftOrderMainTargetControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_MAINTARGETCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionalConditionsControl = ::RPG::Client::MechCraft::View::MechCraftOrderOptionalConditionsControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalConditionsControl { static constexpr ::std::uintptr_t rva = 0xEA645B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalConditionsControl"; using Fn = Fn_get_OptionalConditionsControl; };
    ::RPG::Client::MechCraft::View::MechCraftOrderOptionalConditionsControl* get_OptionalConditionsControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_OPTIONALCONDITIONSCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftOrderOptionalConditionsControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_OPTIONALCONDITIONSCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyControl = ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyControl { static constexpr ::std::uintptr_t rva = 0xEA64660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyControl"; using Fn = Fn_get_CurrencyControl; };
    ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* get_CurrencyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCustomerPref = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCustomerPref { static constexpr ::std::uintptr_t rva = 0xEA647D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCustomerPref"; using Fn = Fn_get_TextCustomerPref; };
    ::RPG::Client::LocalizedText* get_TextCustomerPref(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_TEXTCUSTOMERPREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROLBINDER_GET_TEXTCUSTOMERPREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderRequirementControlBinder) == 0x20, "MechCraftOrderRequirementControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
