#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE66C2C0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_FIND_OFFSET UNITYSDK_OFFSET(0xE66C520)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ISCHIMERABUFFACTIVE_OFFSET UNITYSDK_OFFSET(0xE66CB90)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETPREPARATIONINDICATOR_OFFSET UNITYSDK_OFFSET(0xE66D280)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE66D340)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE66E210)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xE66E300)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_ROUNDNUM_OFFSET UNITYSDK_OFFSET(0xE66E310)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SET_ROUNDNUM_OFFSET UNITYSDK_OFFSET(0xE66E320)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_SPECIALDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE66E330)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETCONSUMABLETARGETCHIMERAS_OFFSET UNITYSDK_OFFSET(0xE66E4F0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETPREVIEWSTARAFTERBUY_OFFSET UNITYSDK_OFFSET(0xE66EAA0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SYNCCHIMERAS_OFFSET UNITYSDK_OFFSET(0xE66D650)
#define RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SYNCROUNDNUM_OFFSET UNITYSDK_OFFSET(0xE66E090)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChimeraTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68345u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Chimeras_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PreparationIndicator = 0x38u;
    static constexpr ::std::size_t kField_PendingSelectGoldFlyStartPos = 0x40u;
    static constexpr ::std::size_t kField_m_RoundNum_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_SelectPurchaseStartPos = 0x50u;
    static constexpr ::std::size_t kField_m_GainAllNotified = 0x5Cu;
    static constexpr ::std::size_t kField_InSelectPurchase = 0x5Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66C2C0u;
    static constexpr ::std::uintptr_t kRva_Find = 0xE66C520u;
    static constexpr ::std::uintptr_t kRva_IsChimeraBuffActive = 0xE66CB90u;
    static constexpr ::std::uintptr_t kRva_GetPreparationIndicator = 0xE66D280u;
    static constexpr int kSlot_GetPreparationIndicator = 18;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE66D340u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE66E210u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_get_Chimeras = 0xE66E300u;
    static constexpr ::std::uintptr_t kRva_get_RoundNum = 0xE66E310u;
    static constexpr ::std::uintptr_t kRva_set_RoundNum = 0xE66E320u;
    static constexpr ::std::uintptr_t kRva_get_SpecialDescText = 0xE66E330u;
    static constexpr ::std::uintptr_t kRva_GetConsumableTargetChimeras = 0xE66E4F0u;
    static constexpr ::std::uintptr_t kRva_GetPreviewStarAfterBuy = 0xE66EAA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncChimeras = 0xE66D650u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoundNum = 0xE66E090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChimeraTraitEffect_TypeDefinitionIndex = 68345u;
#pragma pack(push, 1)
class GridFightTraitChimeraTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::Il2CppList<::RPG::Client::GridFightChimera*>* m_Chimeras_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightTraitChimeraIndicator* m_PreparationIndicator; // 0x38
    ::UnityEngine::Vector3 PendingSelectGoldFlyStartPos; // 0x40
    ::System::UInt32 m_RoundNum_k_u_BackingField; // 0x4C
    ::UnityEngine::Vector3 SelectPurchaseStartPos; // 0x50
    ::System::Boolean m_GainAllNotified; // 0x5C
    ::System::Boolean InSelectPurchase; // 0x5D
    ::std::uint8_t _tail_pad_0x5E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Find = ::RPG::Client::GridFightTraitChimeraTraitEffect* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0xE66C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    static ::RPG::Client::GridFightTraitChimeraTraitEffect* Find(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitChimeraTraitEffect* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_FIND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsChimeraBuffActive = ::System::Boolean (*)(::RPG::Client::GridFightChimera*, const ::MethodInfo*);
    struct Hook_IsChimeraBuffActive { static constexpr ::std::uintptr_t rva = 0xE66CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChimeraBuffActive"; using Fn = Fn_IsChimeraBuffActive; };
    static ::System::Boolean IsChimeraBuffActive(::RPG::Client::GridFightChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ISCHIMERABUFFACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ISCHIMERABUFFACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreparationIndicator = ::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreparationIndicator { static constexpr ::std::uintptr_t rva = 0xE66D280u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetPreparationIndicator"; using Fn = Fn_GetPreparationIndicator; };
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* GetPreparationIndicator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETPREPARATIONINDICATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETPREPARATIONINDICATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* CallVirtual_GetPreparationIndicator() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightPreparationTraitEffectIndicator*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE66D340u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE66E210u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_Chimeras = ::Il2CppList<::RPG::Client::GridFightChimera*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimeras { static constexpr ::std::uintptr_t rva = 0xE66E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimeras"; using Fn = Fn_get_Chimeras; };
    ::Il2CppList<::RPG::Client::GridFightChimera*>* get_Chimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_CHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightChimera*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_CHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundNum { static constexpr ::std::uintptr_t rva = 0xE66E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundNum"; using Fn = Fn_get_RoundNum; };
    ::System::UInt32 get_RoundNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_ROUNDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_ROUNDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoundNum { static constexpr ::std::uintptr_t rva = 0xE66E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundNum"; using Fn = Fn_set_RoundNum; };
    ::System::Void set_RoundNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SET_ROUNDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SET_ROUNDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialDescText { static constexpr ::std::uintptr_t rva = 0xE66E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialDescText"; using Fn = Fn_get_SpecialDescText; };
    ::System::String* get_SpecialDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_SPECIALDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GET_SPECIALDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConsumableTargetChimeras = ::Il2CppList<::RPG::Client::GridFightChimera*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConsumableTargetChimeras { static constexpr ::std::uintptr_t rva = 0xE66E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsumableTargetChimeras"; using Fn = Fn_GetConsumableTargetChimeras; };
    ::Il2CppList<::RPG::Client::GridFightChimera*>* GetConsumableTargetChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETCONSUMABLETARGETCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightChimera*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETCONSUMABLETARGETCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewStarAfterBuy = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightChimera*, const ::MethodInfo*);
    struct Hook_GetPreviewStarAfterBuy { static constexpr ::std::uintptr_t rva = 0xE66EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewStarAfterBuy"; using Fn = Fn_GetPreviewStarAfterBuy; };
    ::System::UInt32 GetPreviewStarAfterBuy(::RPG::Client::GridFightChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETPREVIEWSTARAFTERBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_GETPREVIEWSTARAFTERBUY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncChimeras = ::Il2CppList<::RPG::Client::GridFightChimeraStarUpData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncChimeras { static constexpr ::std::uintptr_t rva = 0xE66D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncChimeras"; using Fn = Fn_m_SyncChimeras; };
    ::Il2CppList<::RPG::Client::GridFightChimeraStarUpData*>* m_SyncChimeras(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SYNCCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightChimeraStarUpData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SYNCCHIMERAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRoundNum = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncRoundNum { static constexpr ::std::uintptr_t rva = 0xE66E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoundNum"; using Fn = Fn_m_SyncRoundNum; };
    ::System::UInt32 m_SyncRoundNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SYNCROUNDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHIMERATRAITEFFECT_SYNCROUNDNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChimeraTraitEffect) == 0x60, "GridFightTraitChimeraTraitEffect size mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, m_Chimeras_k_u_BackingField) == 0x30, "GridFightTraitChimeraTraitEffect.m_Chimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, m_PreparationIndicator) == 0x38, "GridFightTraitChimeraTraitEffect.m_PreparationIndicator offset mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, PendingSelectGoldFlyStartPos) == 0x40, "GridFightTraitChimeraTraitEffect.PendingSelectGoldFlyStartPos offset mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, m_RoundNum_k_u_BackingField) == 0x4C, "GridFightTraitChimeraTraitEffect.m_RoundNum_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, SelectPurchaseStartPos) == 0x50, "GridFightTraitChimeraTraitEffect.SelectPurchaseStartPos offset mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, m_GainAllNotified) == 0x5C, "GridFightTraitChimeraTraitEffect.m_GainAllNotified offset mismatch");
static_assert(offsetof(GridFightTraitChimeraTraitEffect, InSelectPurchase) == 0x5D, "GridFightTraitChimeraTraitEffect.InSelectPurchase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
