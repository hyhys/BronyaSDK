#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGBLOOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4BEF0)
#define RPG_CUSTOMRP_RPGBLOOM_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC4BE10)

namespace RPG::CustomRP {
namespace offsets {
struct RPGBloom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39379u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BloomThreshold = 0x38u;
    static constexpr ::std::size_t kField_BloomIntensity = 0x40u;
    static constexpr ::std::size_t kField_AllBloomStageParam = 0x48u;
    static constexpr ::std::size_t kField_BloomR = 0x50u;
    static constexpr ::std::size_t kField_BloomG = 0x58u;
    static constexpr ::std::size_t kField_BloomB = 0x60u;
    static constexpr ::std::size_t kField_QualityScale = 0x68u;
    static constexpr ::std::size_t kField_FixedRTHeight = 0x70u;
    static constexpr ::std::size_t kField_UseFixedRTHeight = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4BEF0u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC4BE10u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGBloom_TypeDefinitionIndex = 39379u;
#pragma pack(push, 1)
class RPGBloom : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* BloomThreshold; // 0x38
    ::UnityEngine::Rendering::FloatParameter* BloomIntensity; // 0x40
    ::RPG::CustomRP::AllBloomStageParameter* AllBloomStageParam; // 0x48
    ::UnityEngine::Rendering::FloatParameter* BloomR; // 0x50
    ::UnityEngine::Rendering::FloatParameter* BloomG; // 0x58
    ::UnityEngine::Rendering::FloatParameter* BloomB; // 0x60
    ::UnityEngine::Rendering::Vector4Parameter* QualityScale; // 0x68
    ::UnityEngine::Rendering::Vector4Parameter* FixedRTHeight; // 0x70
    ::UnityEngine::Rendering::BoolParameter* UseFixedRTHeight; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC4BE10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOM_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOM_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGBloom) == 0x80, "RPGBloom size mismatch");
static_assert(offsetof(RPGBloom, BloomThreshold) == 0x38, "RPGBloom.BloomThreshold offset mismatch");
static_assert(offsetof(RPGBloom, BloomIntensity) == 0x40, "RPGBloom.BloomIntensity offset mismatch");
static_assert(offsetof(RPGBloom, AllBloomStageParam) == 0x48, "RPGBloom.AllBloomStageParam offset mismatch");
static_assert(offsetof(RPGBloom, BloomR) == 0x50, "RPGBloom.BloomR offset mismatch");
static_assert(offsetof(RPGBloom, BloomG) == 0x58, "RPGBloom.BloomG offset mismatch");
static_assert(offsetof(RPGBloom, BloomB) == 0x60, "RPGBloom.BloomB offset mismatch");
static_assert(offsetof(RPGBloom, QualityScale) == 0x68, "RPGBloom.QualityScale offset mismatch");
static_assert(offsetof(RPGBloom, FixedRTHeight) == 0x70, "RPGBloom.FixedRTHeight offset mismatch");
static_assert(offsetof(RPGBloom, UseFixedRTHeight) == 0x78, "RPGBloom.UseFixedRTHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
