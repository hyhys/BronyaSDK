#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0xDC71900)
#define RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_UNLOADCONFIG_OFFSET UNITYSDK_OFFSET(0xDC71980)
#define RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_GETMONSTERMAPPING_OFFSET UNITYSDK_OFFSET(0xDC719D0)

namespace RPG::Client {
namespace offsets {
struct CharacterPhaseSkillInfoMappingJsonTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ConfigMap = 0x2A50u;
    static constexpr ::std::uintptr_t kRva_LoadConfig = 0xDC71900u;
    static constexpr ::std::uintptr_t kRva_UnLoadConfig = 0xDC71980u;
    static constexpr ::std::uintptr_t kRva_GetMonsterMapping = 0xDC719D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterPhaseSkillInfoMappingJsonTable_TypeDefinitionIndex = 76646u;
#pragma pack(push, 1)
class CharacterPhaseSkillInfoMappingJsonTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterPhaseSkillInfoMappingConfig** StaticGet_m_ConfigMap() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterPhaseSkillInfoMappingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterPhaseSkillInfoMappingJsonTable_TypeDefinitionIndex, 0x2A50u));
    }
    using Fn_LoadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadConfig { static constexpr ::std::uintptr_t rva = 0xDC71900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadConfig"; using Fn = Fn_LoadConfig; };
    static ::System::Void LoadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_LOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_LOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnLoadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnLoadConfig { static constexpr ::std::uintptr_t rva = 0xDC71980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadConfig"; using Fn = Fn_UnLoadConfig; };
    static ::System::Void UnLoadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_UNLOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_UNLOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMonsterMapping = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterMapping { static constexpr ::std::uintptr_t rva = 0xDC719D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterMapping"; using Fn = Fn_GetMonsterMapping; };
    static ::Il2CppArray<::System::UInt32>* GetMonsterMapping(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_GETMONSTERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERPHASESKILLINFOMAPPINGJSONTABLE_GETMONSTERMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterPhaseSkillInfoMappingJsonTable) == 0x10, "CharacterPhaseSkillInfoMappingJsonTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
