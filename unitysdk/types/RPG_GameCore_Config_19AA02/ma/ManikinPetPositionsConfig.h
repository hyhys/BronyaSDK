#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MANIKINPETPOSITIONSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EDD50)
#define RPG_GAMECORE_MANIKINPETPOSITIONSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EDB10)

namespace RPG::GameCore {
namespace offsets {
struct ManikinPetPositionsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18267u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Common = 0x10u;
    static constexpr ::std::size_t kField_SmallQuadruped = 0x18u;
    static constexpr ::std::size_t kField_SmallBiped = 0x20u;
    static constexpr ::std::size_t kField_Floating = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EDD50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EDB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinPetPositionsConfig_TypeDefinitionIndex = 18267u;
#pragma pack(push, 1)
class ManikinPetPositionsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Common; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* SmallQuadruped; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* SmallBiped; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Floating; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINPETPOSITIONSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINPETPOSITIONSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinPetPositionsConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinPetPositionsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINPETPOSITIONSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinPetPositionsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINPETPOSITIONSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinPetPositionsConfig) == 0x30, "ManikinPetPositionsConfig size mismatch");
static_assert(offsetof(ManikinPetPositionsConfig, Common) == 0x10, "ManikinPetPositionsConfig.Common offset mismatch");
static_assert(offsetof(ManikinPetPositionsConfig, SmallQuadruped) == 0x18, "ManikinPetPositionsConfig.SmallQuadruped offset mismatch");
static_assert(offsetof(ManikinPetPositionsConfig, SmallBiped) == 0x20, "ManikinPetPositionsConfig.SmallBiped offset mismatch");
static_assert(offsetof(ManikinPetPositionsConfig, Floating) == 0x28, "ManikinPetPositionsConfig.Floating offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
