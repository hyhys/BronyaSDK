#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CONFIGGETOFFTRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A7690)
#define RPG_GAMECORE_CONFIGGETOFFTRAIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A7390)

namespace RPG::GameCore {
namespace offsets {
struct ConfigGetOffTrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17704u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrainName = 0x10u;
    static constexpr ::std::size_t kField_PathGroupID = 0x18u;
    static constexpr ::std::size_t kField_PathID = 0x1Cu;
    static constexpr ::std::size_t kField_NodeIndex = 0x20u;
    static constexpr ::std::size_t kField_GetOffNumMin = 0x24u;
    static constexpr ::std::size_t kField_GetOffNumMax = 0x28u;
    static constexpr ::std::size_t kField_GetOffTimeGap = 0x2Cu;
    static constexpr ::std::size_t kField_DelayTime = 0x30u;
    static constexpr ::std::size_t kField_Offset = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A7690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A7390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigGetOffTrain_TypeDefinitionIndex = 17704u;
#pragma pack(push, 1)
class ConfigGetOffTrain : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TrainName; // 0x10
    ::System::UInt32 PathGroupID; // 0x18
    ::System::UInt32 PathID; // 0x1C
    ::System::UInt32 NodeIndex; // 0x20
    ::System::UInt32 GetOffNumMin; // 0x24
    ::System::UInt32 GetOffNumMax; // 0x28
    ::System::Single GetOffTimeGap; // 0x2C
    ::System::Single DelayTime; // 0x30
    ::RPG::MVector3 Offset; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGGETOFFTRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGGETOFFTRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigGetOffTrain**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConfigGetOffTrain** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGGETOFFTRAIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigGetOffTrain**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGGETOFFTRAIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigGetOffTrain) == 0x40, "ConfigGetOffTrain size mismatch");
static_assert(offsetof(ConfigGetOffTrain, TrainName) == 0x10, "ConfigGetOffTrain.TrainName offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, PathGroupID) == 0x18, "ConfigGetOffTrain.PathGroupID offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, PathID) == 0x1C, "ConfigGetOffTrain.PathID offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, NodeIndex) == 0x20, "ConfigGetOffTrain.NodeIndex offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, GetOffNumMin) == 0x24, "ConfigGetOffTrain.GetOffNumMin offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, GetOffNumMax) == 0x28, "ConfigGetOffTrain.GetOffNumMax offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, GetOffTimeGap) == 0x2C, "ConfigGetOffTrain.GetOffTimeGap offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, DelayTime) == 0x30, "ConfigGetOffTrain.DelayTime offset mismatch");
static_assert(offsetof(ConfigGetOffTrain, Offset) == 0x34, "ConfigGetOffTrain.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
