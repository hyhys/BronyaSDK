#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DISTRICTAREASOUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EB390)
#define RPG_GAMECORE_DISTRICTAREASOUNDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EB160)

namespace RPG::GameCore {
namespace offsets {
struct DistrictAreaSoundConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18049u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayEventName = 0x10u;
    static constexpr ::std::size_t kField_PlayEventCD = 0x18u;
    static constexpr ::std::size_t kField_StopEventName = 0x20u;
    static constexpr ::std::size_t kField_StopEventCD = 0x28u;
    static constexpr ::std::size_t kField_TransformList = 0x30u;
    static constexpr ::std::size_t kField_SoundAttenuationConfigID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EB390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EB160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistrictAreaSoundConfig_TypeDefinitionIndex = 18049u;
#pragma pack(push, 1)
class DistrictAreaSoundConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PlayEventName; // 0x10
    ::System::Single PlayEventCD; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* StopEventName; // 0x20
    ::System::Single StopEventCD; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::DistrictAreaSoundTransform*>* TransformList; // 0x30
    ::System::UInt32 SoundAttenuationConfigID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTAREASOUNDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTAREASOUNDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictAreaSoundConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistrictAreaSoundConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTRICTAREASOUNDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistrictAreaSoundConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTRICTAREASOUNDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistrictAreaSoundConfig) == 0x40, "DistrictAreaSoundConfig size mismatch");
static_assert(offsetof(DistrictAreaSoundConfig, PlayEventName) == 0x10, "DistrictAreaSoundConfig.PlayEventName offset mismatch");
static_assert(offsetof(DistrictAreaSoundConfig, PlayEventCD) == 0x18, "DistrictAreaSoundConfig.PlayEventCD offset mismatch");
static_assert(offsetof(DistrictAreaSoundConfig, StopEventName) == 0x20, "DistrictAreaSoundConfig.StopEventName offset mismatch");
static_assert(offsetof(DistrictAreaSoundConfig, StopEventCD) == 0x28, "DistrictAreaSoundConfig.StopEventCD offset mismatch");
static_assert(offsetof(DistrictAreaSoundConfig, TransformList) == 0x30, "DistrictAreaSoundConfig.TransformList offset mismatch");
static_assert(offsetof(DistrictAreaSoundConfig, SoundAttenuationConfigID) == 0x38, "DistrictAreaSoundConfig.SoundAttenuationConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
