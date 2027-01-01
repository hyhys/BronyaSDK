#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDA683D0)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_CREATE_OFFSET UNITYSDK_OFFSET(0xDA68310)
#define RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_ADDTEXTITEM_OFFSET UNITYSDK_OFFSET(0xDA68420)

namespace RPG::Client {
namespace offsets {
struct BattleSkillDescItemFitterParamCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FitterTransform = 0x10u;
    static constexpr ::std::size_t kField_TextItemList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA683D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA68310u;
    static constexpr ::std::uintptr_t kRva_AddTextItem = 0xDA68420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSkillDescItemFitterParamCollector_TypeDefinitionIndex = 75126u;
#pragma pack(push, 1)
class BattleSkillDescItemFitterParamCollector : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* FitterTransform; // 0x10
    ::Il2CppList<::JOGAOGMJHCK*>* TextItemList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA683D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleSkillDescItemFitterParamCollector* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA68310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleSkillDescItemFitterParamCollector* Create(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSkillDescItemFitterParamCollector* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddTextItem = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_AddTextItem { static constexpr ::std::uintptr_t rva = 0xDA68420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTextItem"; using Fn = Fn_AddTextItem; };
    ::System::Void AddTextItem(::UnityEngine::RectTransform* a1, ::UnityEngine::UI::Text* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_ADDTEXTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLDESCITEMFITTERPARAMCOLLECTOR_ADDTEXTITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSkillDescItemFitterParamCollector) == 0x20, "BattleSkillDescItemFitterParamCollector size mismatch");
static_assert(offsetof(BattleSkillDescItemFitterParamCollector, FitterTransform) == 0x10, "BattleSkillDescItemFitterParamCollector.FitterTransform offset mismatch");
static_assert(offsetof(BattleSkillDescItemFitterParamCollector, TextItemList) == 0x18, "BattleSkillDescItemFitterParamCollector.TextItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
