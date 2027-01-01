#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ASTRAFX_DEMOCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x176B2C00)
#define ASTRAFX_DEMOCOMPONENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x176B2740)
#define ASTRAFX_DEMOCOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x176B2840)
#define ASTRAFX_DEMOCOMPONENT_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x176B28B0)
#define ASTRAFX_DEMOCOMPONENT_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0x176B2A40)
#define ASTRAFX_DEMOCOMPONENT_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x176B2AA0)
#define ASTRAFX_DEMOCOMPONENT_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x176B2B00)
#define ASTRAFX_DEMOCOMPONENT_REFRESHASTRAFXRENDERER_OFFSET UNITYSDK_OFFSET(0x176B2BB0)

namespace offsets {
struct AstraFX_DemoComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49470u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MeshRenderer = 0x18u;
    static constexpr ::std::size_t kField_m_Resolution = 0x20u;
    static constexpr ::std::size_t kField_MNJGPDNOJML = 0x28u;
    static constexpr ::std::size_t kField_HGBJGOIFMJD = 0x30u;
    static constexpr ::std::size_t kField_HLKMMONCLJI = 0x38u;
    static constexpr ::std::size_t kField_HILEPOABOOP = 0x3Cu;
    static constexpr ::std::size_t kField_LFGFMGDLEEE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B2C00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x176B2740u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x176B2840u;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0x176B28B0u;
    static constexpr int kSlot_ResetSimulationState = 4;
    static constexpr ::std::uintptr_t kRva_AfterCreateResources = 0x176B2A40u;
    static constexpr int kSlot_AfterCreateResources = 5;
    static constexpr ::std::uintptr_t kRva_BeforeExecutePasses = 0x176B2AA0u;
    static constexpr int kSlot_BeforeExecutePasses = 6;
    static constexpr ::std::uintptr_t kRva_AfterExecutePasses = 0x176B2B00u;
    static constexpr int kSlot_AfterExecutePasses = 7;
    static constexpr ::std::uintptr_t kRva_RefreshAstraFXRenderer = 0x176B2BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_DemoComponent_TypeDefinitionIndex = 49470u;
#pragma pack(push, 1)
class AstraFX_DemoComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::MeshRenderer* m_MeshRenderer; // 0x18
    ::System::Int32 m_Resolution; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::MaterialPropertyBlock* MNJGPDNOJML; // 0x28
    ::UnityEngine::AstraFXRenderer* HGBJGOIFMJD; // 0x30
    ::System::Int32 HLKMMONCLJI; // 0x38
    ::System::Int32 HILEPOABOOP; // 0x3C
    ::UnityEngine::RenderTexture* LFGFMGDLEEE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x176B2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x176B2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0x176B28B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0x176B2A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AfterCreateResources"; using Fn = Fn_AfterCreateResources; };
    ::System::Void AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterCreateResources() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0x176B2AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BeforeExecutePasses"; using Fn = Fn_BeforeExecutePasses; };
    ::System::Void BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0x176B2B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AfterExecutePasses"; using Fn = Fn_AfterExecutePasses; };
    ::System::Void AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RefreshAstraFXRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAstraFXRenderer { static constexpr ::std::uintptr_t rva = 0x176B2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAstraFXRenderer"; using Fn = Fn_RefreshAstraFXRenderer; };
    ::System::Void RefreshAstraFXRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_DEMOCOMPONENT_REFRESHASTRAFXRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_DEMOCOMPONENT_REFRESHASTRAFXRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_DemoComponent) == 0x48, "AstraFX_DemoComponent size mismatch");
static_assert(offsetof(AstraFX_DemoComponent, m_MeshRenderer) == 0x18, "AstraFX_DemoComponent.m_MeshRenderer offset mismatch");
static_assert(offsetof(AstraFX_DemoComponent, m_Resolution) == 0x20, "AstraFX_DemoComponent.m_Resolution offset mismatch");
static_assert(offsetof(AstraFX_DemoComponent, MNJGPDNOJML) == 0x28, "AstraFX_DemoComponent.MNJGPDNOJML offset mismatch");
static_assert(offsetof(AstraFX_DemoComponent, HGBJGOIFMJD) == 0x30, "AstraFX_DemoComponent.HGBJGOIFMJD offset mismatch");
static_assert(offsetof(AstraFX_DemoComponent, HLKMMONCLJI) == 0x38, "AstraFX_DemoComponent.HLKMMONCLJI offset mismatch");
static_assert(offsetof(AstraFX_DemoComponent, HILEPOABOOP) == 0x3C, "AstraFX_DemoComponent.HILEPOABOOP offset mismatch");
static_assert(offsetof(AstraFX_DemoComponent, LFGFMGDLEEE) == 0x40, "AstraFX_DemoComponent.LFGFMGDLEEE offset mismatch");
UNITYSDK_DIAG_POP
