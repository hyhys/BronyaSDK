#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MARBLESAMPLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90ADF0)
#define RPG_GAMECORE_MARBLESAMPLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F904910)

namespace RPG::GameCore {
namespace offsets {
struct MarbleSampleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_EnemySampleCount = 0x14u;
    static constexpr ::std::size_t kField_AllySampleCount = 0x18u;
    static constexpr ::std::size_t kField_IsAverageAngle = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90ADF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F904910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSampleConfig_TypeDefinitionIndex = 17693u;
#pragma pack(push, 1)
class MarbleSampleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 EnemySampleCount; // 0x14
    ::System::Int32 AllySampleCount; // 0x18
    ::System::Boolean IsAverageAngle; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESAMPLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESAMPLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSampleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F904910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSampleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESAMPLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSampleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESAMPLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSampleConfig) == 0x20, "MarbleSampleConfig size mismatch");
static_assert(offsetof(MarbleSampleConfig, Enable) == 0x10, "MarbleSampleConfig.Enable offset mismatch");
static_assert(offsetof(MarbleSampleConfig, EnemySampleCount) == 0x14, "MarbleSampleConfig.EnemySampleCount offset mismatch");
static_assert(offsetof(MarbleSampleConfig, AllySampleCount) == 0x18, "MarbleSampleConfig.AllySampleCount offset mismatch");
static_assert(offsetof(MarbleSampleConfig, IsAverageAngle) == 0x1C, "MarbleSampleConfig.IsAverageAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
