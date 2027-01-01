#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DISTRICTAUDIORTPCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EB750)
#define RPG_GAMECORE_DISTRICTAUDIORTPCCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EB500)

namespace RPG::GameCore {
namespace offsets {
struct DistrictAudioRTPCConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18047u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPCName = 0x10u;
    static constexpr ::std::size_t kField_RTPCValue = 0x18u;
    static constexpr ::std::size_t kField_IsRandom = 0x1Cu;
    static constexpr ::std::size_t kField_RandomFrequncy = 0x20u;
    static constexpr ::std::size_t kField_RTPCRangeMin = 0x24u;
    static constexpr ::std::size_t kField_RTPCRangeMax = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EB750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EB500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistrictAudioRTPCConfig_TypeDefinitionIndex = 18047u;
#pragma pack(push, 1)
class DistrictAudioRTPCConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RTPCName; // 0x10
    ::System::Single RTPCValue; // 0x18
    ::System::Boolean IsRandom; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single RandomFrequncy; // 0x20
    ::System::Single RTPCRangeMin; // 0x24
    ::System::Single RTPCRangeMax; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTAUDIORTPCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTAUDIORTPCCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictAudioRTPCConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistrictAudioRTPCConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTAUDIORTPCCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictAudioRTPCConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTAUDIORTPCCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistrictAudioRTPCConfig) == 0x30, "DistrictAudioRTPCConfig size mismatch");
static_assert(offsetof(DistrictAudioRTPCConfig, RTPCName) == 0x10, "DistrictAudioRTPCConfig.RTPCName offset mismatch");
static_assert(offsetof(DistrictAudioRTPCConfig, RTPCValue) == 0x18, "DistrictAudioRTPCConfig.RTPCValue offset mismatch");
static_assert(offsetof(DistrictAudioRTPCConfig, IsRandom) == 0x1C, "DistrictAudioRTPCConfig.IsRandom offset mismatch");
static_assert(offsetof(DistrictAudioRTPCConfig, RandomFrequncy) == 0x20, "DistrictAudioRTPCConfig.RandomFrequncy offset mismatch");
static_assert(offsetof(DistrictAudioRTPCConfig, RTPCRangeMin) == 0x24, "DistrictAudioRTPCConfig.RTPCRangeMin offset mismatch");
static_assert(offsetof(DistrictAudioRTPCConfig, RTPCRangeMax) == 0x28, "DistrictAudioRTPCConfig.RTPCRangeMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
