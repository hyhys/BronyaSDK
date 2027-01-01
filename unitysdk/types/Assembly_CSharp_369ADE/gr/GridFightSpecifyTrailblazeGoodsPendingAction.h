#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE621130)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE620EA0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE620EB0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE620EC0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE620ED0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE620EE0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE620EF0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xE620F00)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE621210)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE621250)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_BUYGOOD_OFFSET UNITYSDK_OFFSET(0xE6212A0)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE621470)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE621830)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE621140)
#define RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GETTRAILBLAZEEFFECT_OFFSET UNITYSDK_OFFSET(0xE620F50)

namespace RPG::Client {
namespace offsets {
struct GridFightSpecifyTrailblazeGoodsPendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68462u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TraitEffectID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE621130u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE620EA0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE620EB0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE620EC0u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE620ED0u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE620EE0u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectID = 0xE620EF0u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0xE620F00u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE621210u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE621250u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_BuyGood = 0xE6212A0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE621470u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE621830u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE621140u;
    static constexpr ::std::uintptr_t kRva_m_GetTrailblazeEffect = 0xE620F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpecifyTrailblazeGoodsPendingAction_TypeDefinitionIndex = 68462u;
#pragma pack(push, 1)
class GridFightSpecifyTrailblazeGoodsPendingAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x20
    ::System::UInt32 m_TraitEffectID_k_u_BackingField; // 0x24
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE621130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE620EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE620EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE620EC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE620ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE620EE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_TraitEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE620EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectID"; using Fn = Fn_set_TraitEffectID; };
    ::System::Void set_TraitEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_TRAITEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SET_TRAITEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Effect = ::RPG::Client::GridFightTrailblazeEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0xE620F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::RPG::Client::GridFightTrailblazeEffect* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE621210u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE621250u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_BuyGood = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuyGood { static constexpr ::std::uintptr_t rva = 0xE6212A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyGood"; using Fn = Fn_BuyGood; };
    ::System::Void BuyGood(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_BUYGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_BUYGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE621470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE621830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE621140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTrailblazeEffect = ::RPG::Client::GridFightTrailblazeEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTrailblazeEffect { static constexpr ::std::uintptr_t rva = 0xE620F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTrailblazeEffect"; using Fn = Fn_m_GetTrailblazeEffect; };
    ::RPG::Client::GridFightTrailblazeEffect* m_GetTrailblazeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GETTRAILBLAZEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIFYTRAILBLAZEGOODSPENDINGACTION_GETTRAILBLAZEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpecifyTrailblazeGoodsPendingAction) == 0x30, "GridFightSpecifyTrailblazeGoodsPendingAction size mismatch");
static_assert(offsetof(GridFightSpecifyTrailblazeGoodsPendingAction, m_TraitID_k_u_BackingField) == 0x20, "GridFightSpecifyTrailblazeGoodsPendingAction.m_TraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecifyTrailblazeGoodsPendingAction, m_TraitEffectID_k_u_BackingField) == 0x24, "GridFightSpecifyTrailblazeGoodsPendingAction.m_TraitEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecifyTrailblazeGoodsPendingAction, m_ActionID_k_u_BackingField) == 0x28, "GridFightSpecifyTrailblazeGoodsPendingAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
