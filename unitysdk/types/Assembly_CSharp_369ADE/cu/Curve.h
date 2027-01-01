#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/Line.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_CURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DA500)
#define RPG_CLIENT_ELECTRICCHAINV2_CURVE_LOICGIBKHMM_OFFSET UNITYSDK_OFFSET(0xE0DA140)
#define RPG_CLIENT_ELECTRICCHAINV2_CURVE_PMPNGLKHFMJ_OFFSET UNITYSDK_OFFSET(0xE0DA480)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Curve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76957u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DA500u;
    static constexpr ::std::uintptr_t kRva_LOICGIBKHMM = 0xE0DA140u;
    static constexpr int kSlot_LOICGIBKHMM = 5;
    static constexpr ::std::uintptr_t kRva_PMPNGLKHFMJ = 0xE0DA480u;
    static constexpr int kSlot_PMPNGLKHFMJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Curve_TypeDefinitionIndex = 76957u;
#pragma pack(push, 1)
class Curve : public ::RPG::Client::ElectricChainV2::Line {
public:
    ::RPG::Client::BezierCurve* curve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_CURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_CURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOICGIBKHMM = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOICGIBKHMM { static constexpr ::std::uintptr_t rva = 0xE0DA140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LOICGIBKHMM"; using Fn = Fn_LOICGIBKHMM; };
    ::UnityEngine::Vector3 LOICGIBKHMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_CURVE_LOICGIBKHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_CURVE_LOICGIBKHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LOICGIBKHMM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PMPNGLKHFMJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PMPNGLKHFMJ { static constexpr ::std::uintptr_t rva = 0xE0DA480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PMPNGLKHFMJ"; using Fn = Fn_PMPNGLKHFMJ; };
    ::System::Single PMPNGLKHFMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_CURVE_PMPNGLKHFMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_CURVE_PMPNGLKHFMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PMPNGLKHFMJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Curve) == 0x28, "Curve size mismatch");
static_assert(offsetof(Curve, curve) == 0x20, "Curve.curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
