#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_RUNTIME_TABHEADERIMAGEWITHSTATUSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE6BBB0)
#define SOFA_RUNTIME_TABHEADERIMAGEWITHSTATUSCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xFE6B0F0)

namespace Sofa::Runtime {
namespace offsets {
struct TabHeaderImageWithStatusControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51645u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconImage = 0x60u;
    static constexpr ::std::size_t kField_m_LockedRoot = 0x68u;
    static constexpr ::std::size_t kField_m_FinishedRoot = 0x70u;
    static constexpr ::std::size_t kField_m_HintRoot = 0x78u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE6BBB0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xFE6B0F0u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TabHeaderImageWithStatusControl_TypeDefinitionIndex = 51645u;
#pragma pack(push, 1)
class TabHeaderImageWithStatusControl : public ::Il2CppObject {
public:
    using u_u_c = ::Sofa::Runtime::TabHeaderImageWithStatusControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_IconImage; // 0x60
    ::UnityEngine::Transform* m_LockedRoot; // 0x68
    ::UnityEngine::Transform* m_FinishedRoot; // 0x70
    ::UnityEngine::Transform* m_HintRoot; // 0x78
    ::UnityEngine::Transform* m_RedDotRoot; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE6BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGEWITHSTATUSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGEWITHSTATUSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xFE6B0F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGEWITHSTATUSCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGEWITHSTATUSCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TabHeaderImageWithStatusControl) == 0x88, "TabHeaderImageWithStatusControl size mismatch");
static_assert(offsetof(TabHeaderImageWithStatusControl, m_IconImage) == 0x60, "TabHeaderImageWithStatusControl.m_IconImage offset mismatch");
static_assert(offsetof(TabHeaderImageWithStatusControl, m_LockedRoot) == 0x68, "TabHeaderImageWithStatusControl.m_LockedRoot offset mismatch");
static_assert(offsetof(TabHeaderImageWithStatusControl, m_FinishedRoot) == 0x70, "TabHeaderImageWithStatusControl.m_FinishedRoot offset mismatch");
static_assert(offsetof(TabHeaderImageWithStatusControl, m_HintRoot) == 0x78, "TabHeaderImageWithStatusControl.m_HintRoot offset mismatch");
static_assert(offsetof(TabHeaderImageWithStatusControl, m_RedDotRoot) == 0x80, "TabHeaderImageWithStatusControl.m_RedDotRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa::Runtime
