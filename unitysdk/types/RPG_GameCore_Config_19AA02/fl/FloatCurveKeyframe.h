#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/Keyframe.h"

#define RPG_GAMECORE_FLOATCURVEKEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F784380)
#define RPG_GAMECORE_FLOATCURVEKEYFRAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7843F0)
#define RPG_GAMECORE_FLOATCURVEKEYFRAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F783CB0)
#define RPG_GAMECORE_FLOATCURVEKEYFRAME_DGCPGAAOAAA_OFFSET UNITYSDK_OFFSET(0x1F7840C0)
#define RPG_GAMECORE_FLOATCURVEKEYFRAME_JOJGPOOAGJK_OFFSET UNITYSDK_OFFSET(0x1F784390)

namespace RPG::GameCore {
namespace offsets {
struct FloatCurveKeyframe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16930u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x14u;
    static constexpr ::std::size_t kField_InTangent = 0x18u;
    static constexpr ::std::size_t kField_OutTangent = 0x1Cu;
    static constexpr ::std::size_t kField_TangentMode = 0x20u;
    static constexpr ::std::size_t kField_WeightedMode = 0x24u;
    static constexpr ::std::size_t kField_InWeight = 0x28u;
    static constexpr ::std::size_t kField_OutWeight = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F784380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7843F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F783CB0u;
    static constexpr int kSlot_Equals = 8;
    static constexpr ::std::uintptr_t kRva_DGCPGAAOAAA = 0x1F7840C0u;
    static constexpr ::std::uintptr_t kRva_JOJGPOOAGJK = 0x1F784390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatCurveKeyframe_TypeDefinitionIndex = 16930u;
#pragma pack(push, 1)
class FloatCurveKeyframe : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Time; // 0x10
    ::System::Single Value; // 0x14
    ::System::Single InTangent; // 0x18
    ::System::Single OutTangent; // 0x1C
    ::System::Int32 TangentMode; // 0x20
    ::System::Int32 WeightedMode; // 0x24
    ::System::Single InWeight; // 0x28
    ::System::Single OutWeight; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F784380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEKEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEKEYFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurveKeyframe**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7843F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloatCurveKeyframe** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEKEYFRAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurveKeyframe**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEKEYFRAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F783CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Keyframe a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEKEYFRAME_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEKEYFRAME_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Keyframe a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DGCPGAAOAAA = ::UnityEngine::Keyframe (*)(void*, const ::MethodInfo*);
    struct Hook_DGCPGAAOAAA { static constexpr ::std::uintptr_t rva = 0x1F7840C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCPGAAOAAA"; using Fn = Fn_DGCPGAAOAAA; };
    ::UnityEngine::Keyframe DGCPGAAOAAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEKEYFRAME_DGCPGAAOAAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Keyframe (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEKEYFRAME_DGCPGAAOAAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOJGPOOAGJK = ::System::Void (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_JOJGPOOAGJK { static constexpr ::std::uintptr_t rva = 0x1F784390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOJGPOOAGJK"; using Fn = Fn_JOJGPOOAGJK; };
    ::System::Void JOJGPOOAGJK(::UnityEngine::Keyframe a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEKEYFRAME_JOJGPOOAGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEKEYFRAME_JOJGPOOAGJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatCurveKeyframe) == 0x30, "FloatCurveKeyframe size mismatch");
static_assert(offsetof(FloatCurveKeyframe, Time) == 0x10, "FloatCurveKeyframe.Time offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, Value) == 0x14, "FloatCurveKeyframe.Value offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, InTangent) == 0x18, "FloatCurveKeyframe.InTangent offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, OutTangent) == 0x1C, "FloatCurveKeyframe.OutTangent offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, TangentMode) == 0x20, "FloatCurveKeyframe.TangentMode offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, WeightedMode) == 0x24, "FloatCurveKeyframe.WeightedMode offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, InWeight) == 0x28, "FloatCurveKeyframe.InWeight offset mismatch");
static_assert(offsetof(FloatCurveKeyframe, OutWeight) == 0x2C, "FloatCurveKeyframe.OutWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
