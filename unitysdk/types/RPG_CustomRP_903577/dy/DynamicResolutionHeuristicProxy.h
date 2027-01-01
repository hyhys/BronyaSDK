#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_DYNAMICRESOLUTIONHEURISTICPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3E9F0)
#define RPG_CUSTOMRP_DYNAMICRESOLUTIONHEURISTICPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC3E530)

namespace RPG::CustomRP {
namespace offsets {
struct DynamicResolutionHeuristicProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39306u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrameList = 0x10u;
    static constexpr ::std::size_t kField_m_TmpFrameTimings = 0x18u;
    static constexpr ::std::size_t kField_m_FrameCount = 0x20u;
    static constexpr ::std::size_t kField_m_CurFrameRenderScale = 0x24u;
    static constexpr ::std::size_t kField_m_TailIndex = 0x28u;
    static constexpr ::std::uint32_t kStatic_LastCPUTime = 0xDA0u;
    static constexpr ::std::uint32_t kStatic_LastGPUTime = 0xDA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3E9F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC3E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicResolutionHeuristicProxy_TypeDefinitionIndex = 39306u;
#pragma pack(push, 1)
class DynamicResolutionHeuristicProxy : public ::Il2CppObject {
public:
    using FrameTimeInfo = ::RPG::CustomRP::DynamicResolutionHeuristicProxy__FrameTimeInfo;
    ::Il2CppArray<::RPG::CustomRP::DynamicResolutionHeuristicProxy__FrameTimeInfo>* m_FrameList; // 0x10
    ::Il2CppArray<::UnityEngine::FrameTiming>* m_TmpFrameTimings; // 0x18
    ::System::Int32 m_FrameCount; // 0x20
    ::System::Single m_CurFrameRenderScale; // 0x24
    ::System::Int32 m_TailIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_LastCPUTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicResolutionHeuristicProxy_TypeDefinitionIndex, 0xDA0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_LastGPUTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicResolutionHeuristicProxy_TypeDefinitionIndex, 0xDA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DYNAMICRESOLUTIONHEURISTICPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DYNAMICRESOLUTIONHEURISTICPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC3E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DYNAMICRESOLUTIONHEURISTICPROXY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DYNAMICRESOLUTIONHEURISTICPROXY_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicResolutionHeuristicProxy) == 0x30, "DynamicResolutionHeuristicProxy size mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy, m_FrameList) == 0x10, "DynamicResolutionHeuristicProxy.m_FrameList offset mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy, m_TmpFrameTimings) == 0x18, "DynamicResolutionHeuristicProxy.m_TmpFrameTimings offset mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy, m_FrameCount) == 0x20, "DynamicResolutionHeuristicProxy.m_FrameCount offset mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy, m_CurFrameRenderScale) == 0x24, "DynamicResolutionHeuristicProxy.m_CurFrameRenderScale offset mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy, m_TailIndex) == 0x28, "DynamicResolutionHeuristicProxy.m_TailIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
