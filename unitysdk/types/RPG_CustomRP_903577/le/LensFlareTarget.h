#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_LENSFLARETARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC43120)
#define RPG_CUSTOMRP_LENSFLARETARGET_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1EC430D0)

namespace RPG::CustomRP {
namespace offsets {
struct LensFlareTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39411u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Elements = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_ProbeTex = 0x20u;
    static constexpr ::std::size_t kField_SampleRedius = 0x28u;
    static constexpr ::std::size_t kField_TotalOffsetScale = 0x2Cu;
    static constexpr ::std::size_t kField_DephtBias = 0x30u;
    static constexpr ::std::size_t kField_ColorThreshold = 0x34u;
    static constexpr ::std::size_t kField_Priority = 0x38u;
    static constexpr ::std::size_t kField_TotalAspectScale = 0x3Cu;
    static constexpr ::std::size_t kField_MinSizeWhenFade = 0x40u;
    static constexpr ::std::size_t kField_TotalRotationOffset = 0x44u;
    static constexpr ::std::size_t kField_TotalSizeScale = 0x48u;
    static constexpr ::std::size_t kField_TotalAlphaScale = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC43120u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1EC430D0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensFlareTarget_TypeDefinitionIndex = 39411u;
#pragma pack(push, 1)
class LensFlareTarget : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::CustomRP::LensFlareElement*>* Elements; // 0x10
    ::UnityEngine::GameObject* Target; // 0x18
    ::UnityEngine::RenderTexture* ProbeTex; // 0x20
    ::System::Single SampleRedius; // 0x28
    ::System::Single TotalOffsetScale; // 0x2C
    ::System::Single DephtBias; // 0x30
    ::System::Single ColorThreshold; // 0x34
    ::System::Int32 Priority; // 0x38
    ::System::Single TotalAspectScale; // 0x3C
    ::System::Single MinSizeWhenFade; // 0x40
    ::System::Single TotalRotationOffset; // 0x44
    ::System::Single TotalSizeScale; // 0x48
    ::System::Single TotalAlphaScale; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC43120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LENSFLARETARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LENSFLARETARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1EC430D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LENSFLARETARGET_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LENSFLARETARGET_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensFlareTarget) == 0x50, "LensFlareTarget size mismatch");
static_assert(offsetof(LensFlareTarget, Elements) == 0x10, "LensFlareTarget.Elements offset mismatch");
static_assert(offsetof(LensFlareTarget, Target) == 0x18, "LensFlareTarget.Target offset mismatch");
static_assert(offsetof(LensFlareTarget, ProbeTex) == 0x20, "LensFlareTarget.ProbeTex offset mismatch");
static_assert(offsetof(LensFlareTarget, SampleRedius) == 0x28, "LensFlareTarget.SampleRedius offset mismatch");
static_assert(offsetof(LensFlareTarget, TotalOffsetScale) == 0x2C, "LensFlareTarget.TotalOffsetScale offset mismatch");
static_assert(offsetof(LensFlareTarget, DephtBias) == 0x30, "LensFlareTarget.DephtBias offset mismatch");
static_assert(offsetof(LensFlareTarget, ColorThreshold) == 0x34, "LensFlareTarget.ColorThreshold offset mismatch");
static_assert(offsetof(LensFlareTarget, Priority) == 0x38, "LensFlareTarget.Priority offset mismatch");
static_assert(offsetof(LensFlareTarget, TotalAspectScale) == 0x3C, "LensFlareTarget.TotalAspectScale offset mismatch");
static_assert(offsetof(LensFlareTarget, MinSizeWhenFade) == 0x40, "LensFlareTarget.MinSizeWhenFade offset mismatch");
static_assert(offsetof(LensFlareTarget, TotalRotationOffset) == 0x44, "LensFlareTarget.TotalRotationOffset offset mismatch");
static_assert(offsetof(LensFlareTarget, TotalSizeScale) == 0x48, "LensFlareTarget.TotalSizeScale offset mismatch");
static_assert(offsetof(LensFlareTarget, TotalAlphaScale) == 0x4C, "LensFlareTarget.TotalAlphaScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
