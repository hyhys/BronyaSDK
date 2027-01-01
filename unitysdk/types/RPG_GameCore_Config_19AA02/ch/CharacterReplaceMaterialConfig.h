#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREPLACEMATERIALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6378B0)
#define RPG_GAMECORE_CHARACTERREPLACEMATERIALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F637760)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReplaceMaterialConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18230u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReplaceConfig = 0x10u;
    static constexpr ::std::size_t kField_OriginProperty = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6378B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F637760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReplaceMaterialConfig_TypeDefinitionIndex = 18230u;
#pragma pack(push, 1)
class CharacterReplaceMaterialConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterReplaceMaterialRenderList*>* ReplaceConfig; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty*>* OriginProperty; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6378B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F637760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReplaceMaterialConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReplaceMaterialConfig) == 0x20, "CharacterReplaceMaterialConfig size mismatch");
static_assert(offsetof(CharacterReplaceMaterialConfig, ReplaceConfig) == 0x10, "CharacterReplaceMaterialConfig.ReplaceConfig offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialConfig, OriginProperty) == 0x18, "CharacterReplaceMaterialConfig.OriginProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
