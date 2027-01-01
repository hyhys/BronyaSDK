#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_TRIGGEREFFECTLISTONCHARACTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE411F0)
#define RPGTOOLS_TIMELINE_TRIGGEREFFECTLISTONCHARACTERDATA_IPGLHFHKIFM_OFFSET UNITYSDK_OFFSET(0xFE41130)

namespace RPGTools::Timeline {
namespace offsets {
struct TriggerEffectListOnCharacterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50236u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_EffectList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE411F0u;
    static constexpr ::std::uintptr_t kRva_IPGLHFHKIFM = 0xFE41130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEffectListOnCharacterData_TypeDefinitionIndex = 50236u;
#pragma pack(push, 1)
class TriggerEffectListOnCharacterData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::Il2CppArray<::RPG::GameCore::EffectConfig*>* EffectList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE411F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRIGGEREFFECTLISTONCHARACTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRIGGEREFFECTLISTONCHARACTERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPGLHFHKIFM = ::RPG::GameCore::TriggerEffectListOnCharacter* (*)(void*, const ::MethodInfo*);
    struct Hook_IPGLHFHKIFM { static constexpr ::std::uintptr_t rva = 0xFE41130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGLHFHKIFM"; using Fn = Fn_IPGLHFHKIFM; };
    ::RPG::GameCore::TriggerEffectListOnCharacter* IPGLHFHKIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRIGGEREFFECTLISTONCHARACTERDATA_IPGLHFHKIFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TriggerEffectListOnCharacter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRIGGEREFFECTLISTONCHARACTERDATA_IPGLHFHKIFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEffectListOnCharacterData) == 0x20, "TriggerEffectListOnCharacterData size mismatch");
static_assert(offsetof(TriggerEffectListOnCharacterData, CharacterUniqueName) == 0x10, "TriggerEffectListOnCharacterData.CharacterUniqueName offset mismatch");
static_assert(offsetof(TriggerEffectListOnCharacterData, EffectList) == 0x18, "TriggerEffectListOnCharacterData.EffectList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
