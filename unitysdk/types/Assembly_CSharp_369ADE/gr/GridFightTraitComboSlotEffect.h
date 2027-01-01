#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE670210)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE670310)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GETSPECIALSLOTLIST_OFFSET UNITYSDK_OFFSET(0xE6704A0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_CHECKSLOTISEFFECTED_OFFSET UNITYSDK_OFFSET(0xE670550)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GET_EFFECTSLOTLIST_OFFSET UNITYSDK_OFFSET(0xE670670)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GET_AREACONFIG_OFFSET UNITYSDK_OFFSET(0xE6706C0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_SET_AREACONFIG_OFFSET UNITYSDK_OFFSET(0xE6706D0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitComboSlotEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68426u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_AreaConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE670210u;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE670310u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_GetSpecialSlotList = 0xE6704A0u;
    static constexpr ::std::uintptr_t kRva_CheckSlotIsEffected = 0xE670550u;
    static constexpr int kSlot_CheckSlotIsEffected = 18;
    static constexpr ::std::uintptr_t kRva_get_EffectSlotList = 0xE670670u;
    static constexpr int kSlot_get_EffectSlotList = 19;
    static constexpr ::std::uintptr_t kRva_get_u_AreaConfig = 0xE6706C0u;
    static constexpr ::std::uintptr_t kRva_set_u_AreaConfig = 0xE6706D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitComboSlotEffect_TypeDefinitionIndex = 68426u;
#pragma pack(push, 1)
class GridFightTraitComboSlotEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::RPG::GameCore::GridFightTraitSPBattleAreaRow* u_u_AreaConfig_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE670210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE670310u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_GetSpecialSlotList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialSlotList { static constexpr ::std::uintptr_t rva = 0xE6704A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialSlotList"; using Fn = Fn_GetSpecialSlotList; };
    ::Il2CppList<::System::UInt32>* GetSpecialSlotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GETSPECIALSLOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GETSPECIALSLOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckSlotIsEffected = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSlotIsEffected { static constexpr ::std::uintptr_t rva = 0xE670550u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CheckSlotIsEffected"; using Fn = Fn_CheckSlotIsEffected; };
    ::System::Boolean CheckSlotIsEffected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_CHECKSLOTISEFFECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_CHECKSLOTISEFFECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckSlotIsEffected(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_EffectSlotList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectSlotList { static constexpr ::std::uintptr_t rva = 0xE670670u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_EffectSlotList"; using Fn = Fn_get_EffectSlotList; };
    ::Il2CppList<::System::UInt32>* get_EffectSlotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GET_EFFECTSLOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GET_EFFECTSLOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_EffectSlotList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_u_AreaConfig = ::RPG::GameCore::GridFightTraitSPBattleAreaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AreaConfig { static constexpr ::std::uintptr_t rva = 0xE6706C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AreaConfig"; using Fn = Fn_get_u_AreaConfig; };
    ::RPG::GameCore::GridFightTraitSPBattleAreaRow* get_u_AreaConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GET_AREACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitSPBattleAreaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_GET_AREACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_AreaConfig = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitSPBattleAreaRow*, const ::MethodInfo*);
    struct Hook_set_u_AreaConfig { static constexpr ::std::uintptr_t rva = 0xE6706D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__AreaConfig"; using Fn = Fn_set_u_AreaConfig; };
    ::System::Void set_u_AreaConfig(::RPG::GameCore::GridFightTraitSPBattleAreaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_SET_AREACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitSPBattleAreaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMBOSLOTEFFECT_SET_AREACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitComboSlotEffect) == 0x38, "GridFightTraitComboSlotEffect size mismatch");
static_assert(offsetof(GridFightTraitComboSlotEffect, u_u_AreaConfig_k_u_BackingField) == 0x30, "GridFightTraitComboSlotEffect.u_u_AreaConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
