#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sa/SampleType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sh/Shape.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_HEMISPHERE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E07D0)
#define RPG_CLIENT_ELECTRICCHAINV2_HEMISPHERE_LOICGIBKHMM_OFFSET UNITYSDK_OFFSET(0xE0E0350)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Hemisphere_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76951u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x28u;
    static constexpr ::std::size_t kField_sampler = 0x30u;
    static constexpr ::std::size_t kField_sampleType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E07D0u;
    static constexpr ::std::uintptr_t kRva_LOICGIBKHMM = 0xE0E0350u;
    static constexpr int kSlot_LOICGIBKHMM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hemisphere_TypeDefinitionIndex = 76951u;
#pragma pack(push, 1)
class Hemisphere : public ::RPG::Client::ElectricChainV2::Shape {
public:
    ::System::Single radius; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::ElectricChainV2::Sampler* sampler; // 0x30
    ::RPG::Client::ElectricChainV2::SampleType sampleType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_HEMISPHERE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_HEMISPHERE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOICGIBKHMM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LOICGIBKHMM { static constexpr ::std::uintptr_t rva = 0xE0E0350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LOICGIBKHMM"; using Fn = Fn_LOICGIBKHMM; };
    ::UnityEngine::Vector3 LOICGIBKHMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_HEMISPHERE_LOICGIBKHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_HEMISPHERE_LOICGIBKHMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LOICGIBKHMM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hemisphere) == 0x40, "Hemisphere size mismatch");
static_assert(offsetof(Hemisphere, radius) == 0x28, "Hemisphere.radius offset mismatch");
static_assert(offsetof(Hemisphere, sampler) == 0x30, "Hemisphere.sampler offset mismatch");
static_assert(offsetof(Hemisphere, sampleType) == 0x38, "Hemisphere.sampleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
