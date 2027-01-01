#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE656710)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE656880)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GET_EQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE656930)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPFROMTRAIT_OFFSET UNITYSDK_OFFSET(0xE656AA0)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPAFFECTBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE656BF0)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPEXTRADESCACTIVE_OFFSET UNITYSDK_OFFSET(0xE657010)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GETTRAITEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE656980)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_CREATETRAITEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE6576A0)
#define RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GETTRAITEQUIPS_OFFSET UNITYSDK_OFFSET(0xE656D00)

namespace RPG::Client {
namespace offsets {
struct GridFightTemplateEquipTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68458u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipUIDs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE656710u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE656880u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_get_EquipItemDatas = 0xE656930u;
    static constexpr int kSlot_get_EquipItemDatas = 18;
    static constexpr ::std::uintptr_t kRva_IsEquipFromTrait = 0xE656AA0u;
    static constexpr ::std::uintptr_t kRva_IsEquipAffectByTrait = 0xE656BF0u;
    static constexpr ::std::uintptr_t kRva_IsEquipExtraDescActive = 0xE657010u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitEquipItemDatas = 0xE656980u;
    static constexpr ::std::uintptr_t kRva_m_CreateTraitEquipItemData = 0xE6576A0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitEquips = 0xE656D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTemplateEquipTraitEffect_TypeDefinitionIndex = 68458u;
#pragma pack(push, 1)
class GridFightTemplateEquipTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_O = ::RPG::Client::GridFightTemplateEquipTraitEffect__u_u_O;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightTemplateEquipTraitEffect__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightTemplateEquipTraitEffect__u_u_c_u_DisplayClass6_0;
    ::Il2CppObject* m_EquipUIDs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE656710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE656880u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_EquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE656930u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_EquipItemDatas"; using Fn = Fn_get_EquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_EquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GET_EQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GET_EQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_get_EquipItemDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsEquipFromTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipFromTrait { static constexpr ::std::uintptr_t rva = 0xE656AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipFromTrait"; using Fn = Fn_IsEquipFromTrait; };
    ::System::Boolean IsEquipFromTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPFROMTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPFROMTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquipAffectByTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipAffectByTrait { static constexpr ::std::uintptr_t rva = 0xE656BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipAffectByTrait"; using Fn = Fn_IsEquipAffectByTrait; };
    ::System::Boolean IsEquipAffectByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPAFFECTBYTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPAFFECTBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquipExtraDescActive = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipExtraDescActive { static constexpr ::std::uintptr_t rva = 0xE657010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipExtraDescActive"; using Fn = Fn_IsEquipExtraDescActive; };
    ::System::Boolean IsEquipExtraDescActive(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPEXTRADESCACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_ISEQUIPEXTRADESCACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTraitEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE656980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitEquipItemDatas"; using Fn = Fn_m_GetTraitEquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_GetTraitEquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GETTRAITEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GETTRAITEQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTraitEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook_m_CreateTraitEquipItemData { static constexpr ::std::uintptr_t rva = 0xE6576A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTraitEquipItemData"; using Fn = Fn_m_CreateTraitEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* m_CreateTraitEquipItemData(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_CREATETRAITEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_CREATETRAITEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTraitEquips { static constexpr ::std::uintptr_t rva = 0xE656D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitEquips"; using Fn = Fn_m_GetTraitEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* m_GetTraitEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GETTRAITEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEMPLATEEQUIPTRAITEFFECT_GETTRAITEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTemplateEquipTraitEffect) == 0x38, "GridFightTemplateEquipTraitEffect size mismatch");
static_assert(offsetof(GridFightTemplateEquipTraitEffect, m_EquipUIDs) == 0x30, "GridFightTemplateEquipTraitEffect.m_EquipUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
