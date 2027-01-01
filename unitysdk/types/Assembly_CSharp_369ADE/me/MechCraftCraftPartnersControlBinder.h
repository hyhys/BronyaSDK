#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3A830)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_BTNDETAIL_OFFSET UNITYSDK_OFFSET(0xEA3A620)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER1_OFFSET UNITYSDK_OFFSET(0xEA3A350)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER2_OFFSET UNITYSDK_OFFSET(0xEA3A400)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER3_OFFSET UNITYSDK_OFFSET(0xEA3A4B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER4_OFFSET UNITYSDK_OFFSET(0xEA3A560)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftPartnersControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84597u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3A830u;
    static constexpr ::std::uintptr_t kRva_get_BtnDetail = 0xEA3A620u;
    static constexpr ::std::uintptr_t kRva_get_Partner1 = 0xEA3A350u;
    static constexpr ::std::uintptr_t kRva_get_Partner2 = 0xEA3A400u;
    static constexpr ::std::uintptr_t kRva_get_Partner3 = 0xEA3A4B0u;
    static constexpr ::std::uintptr_t kRva_get_Partner4 = 0xEA3A560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftPartnersControlBinder_TypeDefinitionIndex = 84597u;
#pragma pack(push, 1)
class MechCraftCraftPartnersControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnDetail = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnDetail { static constexpr ::std::uintptr_t rva = 0xEA3A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnDetail"; using Fn = Fn_get_BtnDetail; };
    ::RPG::Client::AnimatorButton* get_BtnDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_BTNDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_BTNDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Partner1 = ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partner1 { static constexpr ::std::uintptr_t rva = 0xEA3A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partner1"; using Fn = Fn_get_Partner1; };
    ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* get_Partner1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Partner2 = ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partner2 { static constexpr ::std::uintptr_t rva = 0xEA3A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partner2"; using Fn = Fn_get_Partner2; };
    ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* get_Partner2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Partner3 = ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partner3 { static constexpr ::std::uintptr_t rva = 0xEA3A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partner3"; using Fn = Fn_get_Partner3; };
    ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* get_Partner3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Partner4 = ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partner4 { static constexpr ::std::uintptr_t rva = 0xEA3A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partner4"; using Fn = Fn_get_Partner4; };
    ::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* get_Partner4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentedPartnerHeadControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPARTNERSCONTROLBINDER_GET_PARTNER4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftPartnersControlBinder) == 0x20, "MechCraftCraftPartnersControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
