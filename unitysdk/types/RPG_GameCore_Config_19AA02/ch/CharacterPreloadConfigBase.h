#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6369C0)
#define RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6369D0)
#define RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F636C10)

namespace RPG::GameCore {
namespace offsets {
struct CharacterPreloadConfigBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16932u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectAssetList = 0x10u;
    static constexpr ::std::size_t kField_EffectInstanceMap = 0x18u;
    static constexpr ::std::size_t kField_SummonEntityList = 0x20u;
    static constexpr ::std::size_t kField_PreloadStateMaskMap = 0x28u;
    static constexpr ::std::size_t kField_PreloadStateTransitionList = 0x30u;
    static constexpr ::std::size_t kField_Custom = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6369C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6369D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F636C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterPreloadConfigBase_TypeDefinitionIndex = 16932u;
#pragma pack(push, 1)
class CharacterPreloadConfigBase : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* EffectAssetList; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::EffectInstanceConfig*>* EffectInstanceMap; // 0x18
    ::Il2CppArray<::RPG::GameCore::SummonEntityPreloadConfig*>* SummonEntityList; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Int32>* PreloadStateMaskMap; // 0x28
    ::Il2CppArray<::RPG::GameCore::PreloadStateTransitionConfig*>* PreloadStateTransitionList; // 0x30
    ::Il2CppArray<::RPG::GameCore::CharacterCustomPreloadConfigBase*>* Custom; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6369C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPreloadConfigBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6369D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPreloadConfigBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPreloadConfigBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPreloadConfigBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F636C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPreloadConfigBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPreloadConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPRELOADCONFIGBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterPreloadConfigBase) == 0x40, "CharacterPreloadConfigBase size mismatch");
static_assert(offsetof(CharacterPreloadConfigBase, EffectAssetList) == 0x10, "CharacterPreloadConfigBase.EffectAssetList offset mismatch");
static_assert(offsetof(CharacterPreloadConfigBase, EffectInstanceMap) == 0x18, "CharacterPreloadConfigBase.EffectInstanceMap offset mismatch");
static_assert(offsetof(CharacterPreloadConfigBase, SummonEntityList) == 0x20, "CharacterPreloadConfigBase.SummonEntityList offset mismatch");
static_assert(offsetof(CharacterPreloadConfigBase, PreloadStateMaskMap) == 0x28, "CharacterPreloadConfigBase.PreloadStateMaskMap offset mismatch");
static_assert(offsetof(CharacterPreloadConfigBase, PreloadStateTransitionList) == 0x30, "CharacterPreloadConfigBase.PreloadStateTransitionList offset mismatch");
static_assert(offsetof(CharacterPreloadConfigBase, Custom) == 0x38, "CharacterPreloadConfigBase.Custom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
