#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ELATIONCHARACTERUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F704A10)
#define RPG_GAMECORE_ELATIONCHARACTERUICONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7047B0)

namespace RPG::GameCore {
namespace offsets {
struct ElationCharacterUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17145u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EchoPointDesc = 0x10u;
    static constexpr ::std::size_t kField_NihiluxEchoPointDesc = 0x20u;
    static constexpr ::std::size_t kField_PreviewElationSkillTriggerKeyList = 0x30u;
    static constexpr ::std::size_t kField_IgnoreElationSkillTriggerKeyList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F704A10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7047B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationCharacterUIConfig_TypeDefinitionIndex = 17145u;
#pragma pack(push, 1)
class ElationCharacterUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID EchoPointDesc; // 0x10
    ::RPG::Client::TextID NihiluxEchoPointDesc; // 0x20
    ::Il2CppArray<::System::String*>* PreviewElationSkillTriggerKeyList; // 0x30
    ::Il2CppArray<::System::String*>* IgnoreElationSkillTriggerKeyList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F704A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONCHARACTERUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONCHARACTERUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationCharacterUIConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7047B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElationCharacterUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONCHARACTERUICONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationCharacterUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONCHARACTERUICONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationCharacterUIConfig) == 0x40, "ElationCharacterUIConfig size mismatch");
static_assert(offsetof(ElationCharacterUIConfig, EchoPointDesc) == 0x10, "ElationCharacterUIConfig.EchoPointDesc offset mismatch");
static_assert(offsetof(ElationCharacterUIConfig, NihiluxEchoPointDesc) == 0x20, "ElationCharacterUIConfig.NihiluxEchoPointDesc offset mismatch");
static_assert(offsetof(ElationCharacterUIConfig, PreviewElationSkillTriggerKeyList) == 0x30, "ElationCharacterUIConfig.PreviewElationSkillTriggerKeyList offset mismatch");
static_assert(offsetof(ElationCharacterUIConfig, IgnoreElationSkillTriggerKeyList) == 0x38, "ElationCharacterUIConfig.IgnoreElationSkillTriggerKeyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
