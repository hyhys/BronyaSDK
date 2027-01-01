#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLESKILLDESCFITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA66FA0)
#define RPG_CLIENT_BATTLESKILLDESCFITTER_CREATE_OFFSET UNITYSDK_OFFSET(0xDA66EA0)
#define RPG_CLIENT_BATTLESKILLDESCFITTER_ADDITEMFITTER_OFFSET UNITYSDK_OFFSET(0xDA66FF0)
#define RPG_CLIENT_BATTLESKILLDESCFITTER_TRYFIT_OFFSET UNITYSDK_OFFSET(0xDA67250)
#define RPG_CLIENT_BATTLESKILLDESCFITTER_TRYFITITEMS_OFFSET UNITYSDK_OFFSET(0xDA672B0)
#define RPG_CLIENT_BATTLESKILLDESCFITTER_TRYUPDATEPOS_OFFSET UNITYSDK_OFFSET(0xDA673F0)

namespace RPG::Client {
namespace offsets {
struct BattleSkillDescFitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75122u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PosChangeTransform = 0x10u;
    static constexpr ::std::size_t kField_m_ItemFitterList = 0x18u;
    static constexpr ::std::size_t kField_m_NeedRefreshFitterTransform = 0x20u;
    static constexpr ::std::size_t kField_m_RootTransformCornerData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA66FA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA66EA0u;
    static constexpr ::std::uintptr_t kRva_AddItemFitter = 0xDA66FF0u;
    static constexpr ::std::uintptr_t kRva_TryFit = 0xDA67250u;
    static constexpr ::std::uintptr_t kRva_m_TryFitItems = 0xDA672B0u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdatePos = 0xDA673F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSkillDescFitter_TypeDefinitionIndex = 75122u;
#pragma pack(push, 1)
class BattleSkillDescFitter : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* m_PosChangeTransform; // 0x10
    ::Il2CppList<::RPG::Client::BattleSkillDescItemFitter*>* m_ItemFitterList; // 0x18
    ::UnityEngine::RectTransform* m_NeedRefreshFitterTransform; // 0x20
    ::EFINDGEDGMD* m_RootTransformCornerData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA66FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCFITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCFITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleSkillDescFitter* (*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA66EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleSkillDescFitter* Create(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCFITTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSkillDescFitter* (*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCFITTER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddItemFitter = ::RPG::Client::BattleSkillDescItemFitter* (*)(void*, ::RPG::Client::BattleSkillDescItemFitterParamCollector*, const ::MethodInfo*);
    struct Hook_AddItemFitter { static constexpr ::std::uintptr_t rva = 0xDA66FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItemFitter"; using Fn = Fn_AddItemFitter; };
    ::RPG::Client::BattleSkillDescItemFitter* AddItemFitter(::RPG::Client::BattleSkillDescItemFitterParamCollector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCFITTER_ADDITEMFITTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSkillDescItemFitter* (*)(void*, ::RPG::Client::BattleSkillDescItemFitterParamCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCFITTER_ADDITEMFITTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryFit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryFit { static constexpr ::std::uintptr_t rva = 0xDA67250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFit"; using Fn = Fn_TryFit; };
    ::System::Boolean TryFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCFITTER_TRYFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCFITTER_TRYFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFitItems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFitItems { static constexpr ::std::uintptr_t rva = 0xDA672B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFitItems"; using Fn = Fn_m_TryFitItems; };
    ::System::Boolean m_TryFitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCFITTER_TRYFITITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCFITTER_TRYFITITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUpdatePos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUpdatePos { static constexpr ::std::uintptr_t rva = 0xDA673F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdatePos"; using Fn = Fn_m_TryUpdatePos; };
    ::System::Void m_TryUpdatePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCFITTER_TRYUPDATEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCFITTER_TRYUPDATEPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSkillDescFitter) == 0x30, "BattleSkillDescFitter size mismatch");
static_assert(offsetof(BattleSkillDescFitter, m_PosChangeTransform) == 0x10, "BattleSkillDescFitter.m_PosChangeTransform offset mismatch");
static_assert(offsetof(BattleSkillDescFitter, m_ItemFitterList) == 0x18, "BattleSkillDescFitter.m_ItemFitterList offset mismatch");
static_assert(offsetof(BattleSkillDescFitter, m_NeedRefreshFitterTransform) == 0x20, "BattleSkillDescFitter.m_NeedRefreshFitterTransform offset mismatch");
static_assert(offsetof(BattleSkillDescFitter, m_RootTransformCornerData) == 0x28, "BattleSkillDescFitter.m_RootTransformCornerData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
