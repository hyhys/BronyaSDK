#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MANIKINSERVANTPOSITIONSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EE100)
#define RPG_GAMECORE_MANIKINSERVANTPOSITIONSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EDEC0)

namespace RPG::GameCore {
namespace offsets {
struct ManikinServantPositionsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18264u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Small = 0x10u;
    static constexpr ::std::size_t kField_Middle = 0x18u;
    static constexpr ::std::size_t kField_Large = 0x20u;
    static constexpr ::std::size_t kField_Custom = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EE100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EDEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinServantPositionsConfig_TypeDefinitionIndex = 18264u;
#pragma pack(push, 1)
class ManikinServantPositionsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Small; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Middle; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Large; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::ManikinCustomConfig*>* Custom; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINSERVANTPOSITIONSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINSERVANTPOSITIONSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinServantPositionsConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinServantPositionsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINSERVANTPOSITIONSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinServantPositionsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINSERVANTPOSITIONSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinServantPositionsConfig) == 0x30, "ManikinServantPositionsConfig size mismatch");
static_assert(offsetof(ManikinServantPositionsConfig, Small) == 0x10, "ManikinServantPositionsConfig.Small offset mismatch");
static_assert(offsetof(ManikinServantPositionsConfig, Middle) == 0x18, "ManikinServantPositionsConfig.Middle offset mismatch");
static_assert(offsetof(ManikinServantPositionsConfig, Large) == 0x20, "ManikinServantPositionsConfig.Large offset mismatch");
static_assert(offsetof(ManikinServantPositionsConfig, Custom) == 0x28, "ManikinServantPositionsConfig.Custom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
