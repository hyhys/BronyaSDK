#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationTraitEffectIndicator.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE66BDB0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE66BE00)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xE66BE50)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_PANELSCRIPTPATH_OFFSET UNITYSDK_OFFSET(0xE66BEA0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xE66BEB0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETBGPATH_OFFSET UNITYSDK_OFFSET(0xE66BF80)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETSTATEDESC_OFFSET UNITYSDK_OFFSET(0xE66C060)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE66C0B0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETEFFECT_OFFSET UNITYSDK_OFFSET(0xE66C170)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xE66C1B0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChimeraIndicator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68342u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Trait = 0x18u;
    static constexpr ::std::size_t kField_m_PanelScriptPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Effect = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66BDB0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE66BE00u;
    static constexpr int kSlot_get_TraitID = 4;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xE66BE50u;
    static constexpr int kSlot_get_EffectID = 5;
    static constexpr ::std::uintptr_t kRva_get_PanelScriptPath = 0xE66BEA0u;
    static constexpr int kSlot_get_PanelScriptPath = 6;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xE66BEB0u;
    static constexpr int kSlot_GetIconPath = 8;
    static constexpr ::std::uintptr_t kRva_GetBgPath = 0xE66BF80u;
    static constexpr int kSlot_GetBgPath = 9;
    static constexpr ::std::uintptr_t kRva_GetStateDesc = 0xE66C060u;
    static constexpr int kSlot_GetStateDesc = 10;
    static constexpr ::std::uintptr_t kRva_IsActivated = 0xE66C0B0u;
    static constexpr int kSlot_IsActivated = 11;
    static constexpr ::std::uintptr_t kRva_GetEffect = 0xE66C170u;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0xE66C1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChimeraIndicator_TypeDefinitionIndex = 68342u;
#pragma pack(push, 1)
class GridFightTraitChimeraIndicator : public ::RPG::Client::GridFightPreparationTraitEffectIndicator {
public:
    ::RPG::Client::GridFightTrait* m_Trait; // 0x18
    ::System::String* m_PanelScriptPath_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightTraitChimeraTraitEffect* m_Effect; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightTraitChimeraTraitEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, ::RPG::Client::GridFightTraitChimeraTraitEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightTraitChimeraTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE66BE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xE66BE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PanelScriptPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelScriptPath { static constexpr ::std::uintptr_t rva = 0xE66BEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PanelScriptPath"; using Fn = Fn_get_PanelScriptPath; };
    ::System::String* get_PanelScriptPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_PANELSCRIPTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GET_PANELSCRIPTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PanelScriptPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xE66BEB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBgPath { static constexpr ::std::uintptr_t rva = 0xE66BF80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetBgPath"; using Fn = Fn_GetBgPath; };
    ::System::String* GetBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetStateDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStateDesc { static constexpr ::std::uintptr_t rva = 0xE66C060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetStateDesc"; using Fn = Fn_GetStateDesc; };
    ::System::String* GetStateDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETSTATEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETSTATEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetStateDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivated { static constexpr ::std::uintptr_t rva = 0xE66C0B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsActivated"; using Fn = Fn_IsActivated; };
    ::System::Boolean IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActivated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetEffect = ::RPG::Client::GridFightTraitChimeraTraitEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffect { static constexpr ::std::uintptr_t rva = 0xE66C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffect"; using Fn = Fn_GetEffect; };
    ::RPG::Client::GridFightTraitChimeraTraitEffect* GetEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitChimeraTraitEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_GETEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0xE66C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERAINDICATOR_UPDATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChimeraIndicator) == 0x30, "GridFightTraitChimeraIndicator size mismatch");
static_assert(offsetof(GridFightTraitChimeraIndicator, m_Trait) == 0x18, "GridFightTraitChimeraIndicator.m_Trait offset mismatch");
static_assert(offsetof(GridFightTraitChimeraIndicator, m_PanelScriptPath_k_u_BackingField) == 0x20, "GridFightTraitChimeraIndicator.m_PanelScriptPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChimeraIndicator, m_Effect) == 0x28, "GridFightTraitChimeraIndicator.m_Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
