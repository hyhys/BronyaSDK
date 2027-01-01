#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MANIKINMONSTERPOSITIONSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8ED6E0)
#define RPG_GAMECORE_MANIKINMONSTERPOSITIONSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8ED440)

namespace RPG::GameCore {
namespace offsets {
struct ManikinMonsterPositionsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18265u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Common = 0x10u;
    static constexpr ::std::size_t kField_ShortCommon = 0x18u;
    static constexpr ::std::size_t kField_FloatingCommon = 0x20u;
    static constexpr ::std::size_t kField_FloatingSphere = 0x28u;
    static constexpr ::std::size_t kField_Sphere = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8ED6E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8ED440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinMonsterPositionsConfig_TypeDefinitionIndex = 18265u;
#pragma pack(push, 1)
class ManikinMonsterPositionsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Common; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* ShortCommon; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* FloatingCommon; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* FloatingSphere; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Sphere; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8ED6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINMONSTERPOSITIONSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINMONSTERPOSITIONSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinMonsterPositionsConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8ED440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinMonsterPositionsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINMONSTERPOSITIONSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinMonsterPositionsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINMONSTERPOSITIONSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinMonsterPositionsConfig) == 0x38, "ManikinMonsterPositionsConfig size mismatch");
static_assert(offsetof(ManikinMonsterPositionsConfig, Common) == 0x10, "ManikinMonsterPositionsConfig.Common offset mismatch");
static_assert(offsetof(ManikinMonsterPositionsConfig, ShortCommon) == 0x18, "ManikinMonsterPositionsConfig.ShortCommon offset mismatch");
static_assert(offsetof(ManikinMonsterPositionsConfig, FloatingCommon) == 0x20, "ManikinMonsterPositionsConfig.FloatingCommon offset mismatch");
static_assert(offsetof(ManikinMonsterPositionsConfig, FloatingSphere) == 0x28, "ManikinMonsterPositionsConfig.FloatingSphere offset mismatch");
static_assert(offsetof(ManikinMonsterPositionsConfig, Sphere) == 0x30, "ManikinMonsterPositionsConfig.Sphere offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
