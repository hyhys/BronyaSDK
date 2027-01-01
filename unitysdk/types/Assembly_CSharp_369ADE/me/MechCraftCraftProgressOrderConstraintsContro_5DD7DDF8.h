#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA48960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA487F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_TEXTCUSTOMERACTOR_OFFSET UNITYSDK_OFFSET(0xEA481C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_IMAGECUSTOMERACTOR_OFFSET UNITYSDK_OFFSET(0xEA48270)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_AUTODISABLECUSTOMERPRAISE_OFFSET UNITYSDK_OFFSET(0xEA48110)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_TEXTCUSTOMERPRAISE_OFFSET UNITYSDK_OFFSET(0xEA48060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_CONSTRAINT_OFFSET UNITYSDK_OFFSET(0xEA488A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOrderConstraintsControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84627u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA48960u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA487F0u;
    static constexpr ::std::uintptr_t kRva_get_TextCustomerActor = 0xEA481C0u;
    static constexpr ::std::uintptr_t kRva_get_ImageCustomerActor = 0xEA48270u;
    static constexpr ::std::uintptr_t kRva_get_AutoDisableCustomerPraise = 0xEA48110u;
    static constexpr ::std::uintptr_t kRva_get_TextCustomerPraise = 0xEA48060u;
    static constexpr ::std::uintptr_t kRva_get_Constraint = 0xEA488A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOrderConstraintsControlBinder_TypeDefinitionIndex = 84627u;
#pragma pack(push, 1)
class MechCraftCraftProgressOrderConstraintsControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA48960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA487F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCustomerActor = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCustomerActor { static constexpr ::std::uintptr_t rva = 0xEA481C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCustomerActor"; using Fn = Fn_get_TextCustomerActor; };
    ::RPG::Client::LocalizedText* get_TextCustomerActor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_TEXTCUSTOMERACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_TEXTCUSTOMERACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageCustomerActor = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageCustomerActor { static constexpr ::std::uintptr_t rva = 0xEA48270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageCustomerActor"; using Fn = Fn_get_ImageCustomerActor; };
    ::UnityEngine::UI::Image* get_ImageCustomerActor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_IMAGECUSTOMERACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_IMAGECUSTOMERACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoDisableCustomerPraise = ::RPG::Client::AutoDisable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoDisableCustomerPraise { static constexpr ::std::uintptr_t rva = 0xEA48110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoDisableCustomerPraise"; using Fn = Fn_get_AutoDisableCustomerPraise; };
    ::RPG::Client::AutoDisable* get_AutoDisableCustomerPraise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_AUTODISABLECUSTOMERPRAISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AutoDisable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_AUTODISABLECUSTOMERPRAISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCustomerPraise = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCustomerPraise { static constexpr ::std::uintptr_t rva = 0xEA48060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCustomerPraise"; using Fn = Fn_get_TextCustomerPraise; };
    ::RPG::Client::LocalizedText* get_TextCustomerPraise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_TEXTCUSTOMERPRAISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_TEXTCUSTOMERPRAISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Constraint = ::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraint { static constexpr ::std::uintptr_t rva = 0xEA488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraint"; using Fn = Fn_get_Constraint; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintControl* get_Constraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_CONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROLBINDER_GET_CONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOrderConstraintsControlBinder) == 0x20, "MechCraftCraftProgressOrderConstraintsControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
