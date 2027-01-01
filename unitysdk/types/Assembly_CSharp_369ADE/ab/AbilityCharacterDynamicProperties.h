#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ABILITYCHARACTERDYNAMICPROPERTIES_CCTOR_OFFSET UNITYSDK_OFFSET(0xF965300)

namespace RPG::GameCore {
namespace offsets {
struct AbilityCharacterDynamicProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_LinkNumber = 0x7600u;
    static constexpr ::std::uint32_t kStatic_s_StanceLock = 0x7604u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF965300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityCharacterDynamicProperties_TypeDefinitionIndex = 60103u;
#pragma pack(push, 1)
class AbilityCharacterDynamicProperties : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_s_LinkNumber() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(AbilityCharacterDynamicProperties_TypeDefinitionIndex, 0x7600u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_s_StanceLock() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(AbilityCharacterDynamicProperties_TypeDefinitionIndex, 0x7604u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF965300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCHARACTERDYNAMICPROPERTIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCHARACTERDYNAMICPROPERTIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityCharacterDynamicProperties) == 0x10, "AbilityCharacterDynamicProperties size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
