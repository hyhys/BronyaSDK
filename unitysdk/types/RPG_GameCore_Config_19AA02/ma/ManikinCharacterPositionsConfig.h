#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MANIKINCHARACTERPOSITIONSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8ECF70)
#define RPG_GAMECORE_MANIKINCHARACTERPOSITIONSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8ECB40)

namespace RPG::GameCore {
namespace offsets {
struct ManikinCharacterPositionsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18262u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Default = 0x10u;
    static constexpr ::std::size_t kField_Male = 0x18u;
    static constexpr ::std::size_t kField_Lad = 0x20u;
    static constexpr ::std::size_t kField_Boy = 0x28u;
    static constexpr ::std::size_t kField_Lady = 0x30u;
    static constexpr ::std::size_t kField_Maid = 0x38u;
    static constexpr ::std::size_t kField_Girl = 0x40u;
    static constexpr ::std::size_t kField_Kid = 0x48u;
    static constexpr ::std::size_t kField_Miss = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8ECF70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8ECB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinCharacterPositionsConfig_TypeDefinitionIndex = 18262u;
#pragma pack(push, 1)
class ManikinCharacterPositionsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Default; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Male; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Lad; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Boy; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Lady; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Maid; // 0x38
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Girl; // 0x40
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Kid; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Miss; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8ECF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINCHARACTERPOSITIONSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINCHARACTERPOSITIONSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinCharacterPositionsConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8ECB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinCharacterPositionsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINCHARACTERPOSITIONSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinCharacterPositionsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINCHARACTERPOSITIONSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinCharacterPositionsConfig) == 0x58, "ManikinCharacterPositionsConfig size mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Default) == 0x10, "ManikinCharacterPositionsConfig.Default offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Male) == 0x18, "ManikinCharacterPositionsConfig.Male offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Lad) == 0x20, "ManikinCharacterPositionsConfig.Lad offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Boy) == 0x28, "ManikinCharacterPositionsConfig.Boy offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Lady) == 0x30, "ManikinCharacterPositionsConfig.Lady offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Maid) == 0x38, "ManikinCharacterPositionsConfig.Maid offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Girl) == 0x40, "ManikinCharacterPositionsConfig.Girl offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Kid) == 0x48, "ManikinCharacterPositionsConfig.Kid offset mismatch");
static_assert(offsetof(ManikinCharacterPositionsConfig, Miss) == 0x50, "ManikinCharacterPositionsConfig.Miss offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
