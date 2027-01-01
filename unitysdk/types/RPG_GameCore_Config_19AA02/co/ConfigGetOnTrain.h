#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CONFIGGETONTRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A76A0)
#define RPG_GAMECORE_CONFIGGETONTRAIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A7210)

namespace RPG::GameCore {
namespace offsets {
struct ConfigGetOnTrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrainName = 0x10u;
    static constexpr ::std::size_t kField_LineUpPointName = 0x18u;
    static constexpr ::std::size_t kField_LineUpPointMixGapTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A76A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigGetOnTrain_TypeDefinitionIndex = 17703u;
#pragma pack(push, 1)
class ConfigGetOnTrain : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TrainName; // 0x10
    ::System::String* LineUpPointName; // 0x18
    ::System::Single LineUpPointMixGapTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGGETONTRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGGETONTRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigGetOnTrain**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConfigGetOnTrain** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGGETONTRAIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigGetOnTrain**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGGETONTRAIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigGetOnTrain) == 0x28, "ConfigGetOnTrain size mismatch");
static_assert(offsetof(ConfigGetOnTrain, TrainName) == 0x10, "ConfigGetOnTrain.TrainName offset mismatch");
static_assert(offsetof(ConfigGetOnTrain, LineUpPointName) == 0x18, "ConfigGetOnTrain.LineUpPointName offset mismatch");
static_assert(offsetof(ConfigGetOnTrain, LineUpPointMixGapTime) == 0x20, "ConfigGetOnTrain.LineUpPointMixGapTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
