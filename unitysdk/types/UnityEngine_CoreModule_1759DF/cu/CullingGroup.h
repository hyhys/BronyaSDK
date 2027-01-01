#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_CULLINGGROUP_SENDEVENTS_OFFSET UNITYSDK_OFFSET(0x21586770)

namespace UnityEngine {
namespace offsets {
struct CullingGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_OnStateChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva_SendEvents = 0x21586770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CullingGroup_TypeDefinitionIndex = 4049u;
#pragma pack(push, 1)
class CullingGroup : public ::Il2CppObject {
public:
    using StateChanged = ::UnityEngine::CullingGroup__StateChanged;
    ::System::IntPtr m_Ptr; // 0x10
    ::UnityEngine::CullingGroup__StateChanged* m_OnStateChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SendEvents = ::System::Void (*)(::UnityEngine::CullingGroup*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendEvents { static constexpr ::std::uintptr_t rva = 0x21586770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEvents"; using Fn = Fn_SendEvents; };
    static ::System::Void SendEvents(::UnityEngine::CullingGroup* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CULLINGGROUP_SENDEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::CullingGroup*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CULLINGGROUP_SENDEVENTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CullingGroup) == 0x20, "CullingGroup size mismatch");
static_assert(offsetof(CullingGroup, m_Ptr) == 0x10, "CullingGroup.m_Ptr offset mismatch");
static_assert(offsetof(CullingGroup, m_OnStateChanged) == 0x18, "CullingGroup.m_OnStateChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
