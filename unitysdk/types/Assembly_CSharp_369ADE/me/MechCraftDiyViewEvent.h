#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftDiyFocusTarget.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftDiyViewEventType.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEABCCE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEABF6A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_GET_FOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xEABF6B0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyViewEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FocusTarget_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABCCE0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEABF6A0u;
    static constexpr ::std::uintptr_t kRva_get_FocusTarget = 0xEABF6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyViewEvent_TypeDefinitionIndex = 84305u;
#pragma pack(push, 1)
class MechCraftDiyViewEvent : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType m_Type_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget m_FocusTarget_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType a1, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEABF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FocusTarget = ::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget (*)(void*, const ::MethodInfo*);
    struct Hook_get_FocusTarget { static constexpr ::std::uintptr_t rva = 0xEABF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FocusTarget"; using Fn = Fn_get_FocusTarget; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget get_FocusTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_GET_FOCUSTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftDiyFocusTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYVIEWEVENT_GET_FOCUSTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyViewEvent) == 0x18, "MechCraftDiyViewEvent size mismatch");
static_assert(offsetof(MechCraftDiyViewEvent, m_Type_k_u_BackingField) == 0x10, "MechCraftDiyViewEvent.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyViewEvent, m_FocusTarget_k_u_BackingField) == 0x14, "MechCraftDiyViewEvent.m_FocusTarget_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
