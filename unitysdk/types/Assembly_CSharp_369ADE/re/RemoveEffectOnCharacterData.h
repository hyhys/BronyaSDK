#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_REMOVEEFFECTONCHARACTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE4460)
#define RPGTOOLS_TIMELINE_REMOVEEFFECTONCHARACTERDATA_CJBOLHFHIOO_OFFSET UNITYSDK_OFFSET(0xFDE43A0)

namespace RPGTools::Timeline {
namespace offsets {
struct RemoveEffectOnCharacterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50232u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE4460u;
    static constexpr ::std::uintptr_t kRva_CJBOLHFHIOO = 0xFDE43A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveEffectOnCharacterData_TypeDefinitionIndex = 50232u;
#pragma pack(push, 1)
class RemoveEffectOnCharacterData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* EffectPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVEEFFECTONCHARACTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVEEFFECTONCHARACTERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJBOLHFHIOO = ::RPG::GameCore::RemoveEffectOnCharacter* (*)(void*, const ::MethodInfo*);
    struct Hook_CJBOLHFHIOO { static constexpr ::std::uintptr_t rva = 0xFDE43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBOLHFHIOO"; using Fn = Fn_CJBOLHFHIOO; };
    ::RPG::GameCore::RemoveEffectOnCharacter* CJBOLHFHIOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVEEFFECTONCHARACTERDATA_CJBOLHFHIOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RemoveEffectOnCharacter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVEEFFECTONCHARACTERDATA_CJBOLHFHIOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveEffectOnCharacterData) == 0x20, "RemoveEffectOnCharacterData size mismatch");
static_assert(offsetof(RemoveEffectOnCharacterData, CharacterUniqueName) == 0x10, "RemoveEffectOnCharacterData.CharacterUniqueName offset mismatch");
static_assert(offsetof(RemoveEffectOnCharacterData, EffectPath) == 0x18, "RemoveEffectOnCharacterData.EffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
