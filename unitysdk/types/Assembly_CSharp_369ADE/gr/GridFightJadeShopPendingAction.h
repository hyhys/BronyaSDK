#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4FBA70)
#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE4FDFF0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE4FE070)
#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET UNITYSDK_OFFSET(0xE4FE0C0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE4FE100)
#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE4FE240)
#define RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONSHOPCLOSED_OFFSET UNITYSDK_OFFSET(0xE4FE370)

namespace RPG::Client {
namespace offsets {
struct GridFightJadeShopPendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68448u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4FBA70u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE4FDFF0u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE4FE070u;
    static constexpr ::std::uintptr_t kRva_get_NeedsWaitEffectBeforeStart = 0xE4FE0C0u;
    static constexpr int kSlot_get_NeedsWaitEffectBeforeStart = 5;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE4FE100u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE4FE240u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_OnShopClosed = 0xE4FE370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightJadeShopPendingAction_TypeDefinitionIndex = 68448u;
#pragma pack(push, 1)
class GridFightJadeShopPendingAction : public ::RPG::Client::GridFightPreparationPendingAction {
public:
    ::RPG::Client::GridFightJadeShopEffect* m_Effect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightJadeShopEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4FBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightJadeShopEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightJadeShopEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE4FDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE4FE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedsWaitEffectBeforeStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsWaitEffectBeforeStart { static constexpr ::std::uintptr_t rva = 0xE4FE0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NeedsWaitEffectBeforeStart"; using Fn = Fn_get_NeedsWaitEffectBeforeStart; };
    ::System::Boolean get_NeedsWaitEffectBeforeStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedsWaitEffectBeforeStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE4FE100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE4FE240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnShopClosed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShopClosed { static constexpr ::std::uintptr_t rva = 0xE4FE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShopClosed"; using Fn = Fn_m_OnShopClosed; };
    ::System::Void m_OnShopClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONSHOPCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPPENDINGACTION_ONSHOPCLOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightJadeShopPendingAction) == 0x28, "GridFightJadeShopPendingAction size mismatch");
static_assert(offsetof(GridFightJadeShopPendingAction, m_Effect) == 0x20, "GridFightJadeShopPendingAction.m_Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
