#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDKPOKGBPIH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define TRAINPARTYSUBAREACAMERABLEND_CTOR_OFFSET UNITYSDK_OFFSET(0xFED10E0)
#define TRAINPARTYSUBAREACAMERABLEND_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xFED1060)

namespace offsets {
struct TrainPartySubAreaCameraBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48981u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x18u;
    static constexpr ::std::size_t kField_CustomCurve = 0x20u;
    static constexpr ::std::size_t kField_BlendTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED10E0u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xFED1060u;
    static constexpr int kSlot_GetConfig = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySubAreaCameraBlend_TypeDefinitionIndex = 48981u;
#pragma pack(push, 1)
class TrainPartySubAreaCameraBlend : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* CustomCurve; // 0x20
    ::System::Single BlendTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRAINPARTYSUBAREACAMERABLEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRAINPARTYSUBAREACAMERABLEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConfig = ::BDKPOKGBPIH (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xFED1060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::BDKPOKGBPIH GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRAINPARTYSUBAREACAMERABLEND_GETCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BDKPOKGBPIH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRAINPARTYSUBAREACAMERABLEND_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BDKPOKGBPIH CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::BDKPOKGBPIH>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySubAreaCameraBlend) == 0x30, "TrainPartySubAreaCameraBlend size mismatch");
static_assert(offsetof(TrainPartySubAreaCameraBlend, BlendType) == 0x18, "TrainPartySubAreaCameraBlend.BlendType offset mismatch");
static_assert(offsetof(TrainPartySubAreaCameraBlend, CustomCurve) == 0x20, "TrainPartySubAreaCameraBlend.CustomCurve offset mismatch");
static_assert(offsetof(TrainPartySubAreaCameraBlend, BlendTime) == 0x28, "TrainPartySubAreaCameraBlend.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
