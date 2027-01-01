#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x21444330)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x21449940)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_UNREGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x2144A670)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_0_OFFSET UNITYSDK_OFFSET(0x2144A940)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_1_OFFSET UNITYSDK_OFFSET(0x2144A950)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_2_OFFSET UNITYSDK_OFFSET(0x2144A960)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_3_OFFSET UNITYSDK_OFFSET(0x2144A970)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_4_OFFSET UNITYSDK_OFFSET(0x2144A980)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_5_OFFSET UNITYSDK_OFFSET(0x2144A990)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_6_OFFSET UNITYSDK_OFFSET(0x2144A9A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_7_OFFSET UNITYSDK_OFFSET(0x2144A9B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_8_OFFSET UNITYSDK_OFFSET(0x2144A9C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_9_OFFSET UNITYSDK_OFFSET(0x2144A9D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_10_OFFSET UNITYSDK_OFFSET(0x2144A9E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_11_OFFSET UNITYSDK_OFFSET(0x2144A9F0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphDebugParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clearRenderTargetsAtRelease = 0x10u;
    static constexpr ::std::size_t kField_tagResourceNamesWithRG = 0x11u;
    static constexpr ::std::size_t kField_logResources = 0x12u;
    static constexpr ::std::size_t kField_unbindGlobalTextures = 0x13u;
    static constexpr ::std::size_t kField_logFrameInformation = 0x14u;
    static constexpr ::std::size_t kField_clearRenderTargetsAtCreation = 0x15u;
    static constexpr ::std::size_t kField_enableRenderGraph = 0x16u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21444330u;
    static constexpr ::std::uintptr_t kRva_RegisterDebug = 0x21449940u;
    static constexpr ::std::uintptr_t kRva_UnRegisterDebug = 0x2144A670u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_0 = 0x2144A940u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_1 = 0x2144A950u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_2 = 0x2144A960u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_3 = 0x2144A970u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_4 = 0x2144A980u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_5 = 0x2144A990u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_6 = 0x2144A9A0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_7 = 0x2144A9B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_8 = 0x2144A9C0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_9 = 0x2144A9D0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_10 = 0x2144A9E0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDebug_b_u_7_11 = 0x2144A9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphDebugParams_TypeDefinitionIndex = 37135u;
#pragma pack(push, 1)
class RenderGraphDebugParams : public ::Il2CppObject {
public:
    ::System::Boolean clearRenderTargetsAtRelease; // 0x10
    ::System::Boolean tagResourceNamesWithRG; // 0x11
    ::System::Boolean logResources; // 0x12
    ::System::Boolean unbindGlobalTextures; // 0x13
    ::System::Boolean logFrameInformation; // 0x14
    ::System::Boolean clearRenderTargetsAtCreation; // 0x15
    ::System::Boolean enableRenderGraph; // 0x16
    ::std::uint8_t _tail_pad_0x17[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21444330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterDebug { static constexpr ::std::uintptr_t rva = 0x21449940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDebug"; using Fn = Fn_RegisterDebug; };
    ::System::Void RegisterDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterDebug { static constexpr ::std::uintptr_t rva = 0x2144A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterDebug"; using Fn = Fn_UnRegisterDebug; };
    ::System::Void UnRegisterDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_UNREGISTERDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_UNREGISTERDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x2144A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_0"; using Fn = Fn_m_RegisterDebug_b_u_7_0; };
    ::System::Boolean m_RegisterDebug_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0x2144A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_1"; using Fn = Fn_m_RegisterDebug_b_u_7_1; };
    ::System::Void m_RegisterDebug_b_u_7_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0x2144A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_2"; using Fn = Fn_m_RegisterDebug_b_u_7_2; };
    ::System::Boolean m_RegisterDebug_b_u_7_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0x2144A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_3"; using Fn = Fn_m_RegisterDebug_b_u_7_3; };
    ::System::Void m_RegisterDebug_b_u_7_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_4 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_4 { static constexpr ::std::uintptr_t rva = 0x2144A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_4"; using Fn = Fn_m_RegisterDebug_b_u_7_4; };
    ::System::Boolean m_RegisterDebug_b_u_7_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_5 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_5 { static constexpr ::std::uintptr_t rva = 0x2144A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_5"; using Fn = Fn_m_RegisterDebug_b_u_7_5; };
    ::System::Void m_RegisterDebug_b_u_7_5(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_6 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_6 { static constexpr ::std::uintptr_t rva = 0x2144A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_6"; using Fn = Fn_m_RegisterDebug_b_u_7_6; };
    ::System::Boolean m_RegisterDebug_b_u_7_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_7 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_7 { static constexpr ::std::uintptr_t rva = 0x2144A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_7"; using Fn = Fn_m_RegisterDebug_b_u_7_7; };
    ::System::Void m_RegisterDebug_b_u_7_7(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_8 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_8 { static constexpr ::std::uintptr_t rva = 0x2144A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_8"; using Fn = Fn_m_RegisterDebug_b_u_7_8; };
    ::System::Boolean m_RegisterDebug_b_u_7_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_9 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_9 { static constexpr ::std::uintptr_t rva = 0x2144A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_9"; using Fn = Fn_m_RegisterDebug_b_u_7_9; };
    ::System::Void m_RegisterDebug_b_u_7_9(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_9_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_10 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_10 { static constexpr ::std::uintptr_t rva = 0x2144A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_10"; using Fn = Fn_m_RegisterDebug_b_u_7_10; };
    ::System::Void m_RegisterDebug_b_u_7_10(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_10_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDebug_b_u_7_11 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDebug_b_u_7_11 { static constexpr ::std::uintptr_t rva = 0x2144A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDebug>b__7_11"; using Fn = Fn_m_RegisterDebug_b_u_7_11; };
    ::System::Void m_RegisterDebug_b_u_7_11(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_REGISTERDEBUG_B_7_11_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphDebugParams) == 0x18, "RenderGraphDebugParams size mismatch");
static_assert(offsetof(RenderGraphDebugParams, clearRenderTargetsAtRelease) == 0x10, "RenderGraphDebugParams.clearRenderTargetsAtRelease offset mismatch");
static_assert(offsetof(RenderGraphDebugParams, tagResourceNamesWithRG) == 0x11, "RenderGraphDebugParams.tagResourceNamesWithRG offset mismatch");
static_assert(offsetof(RenderGraphDebugParams, logResources) == 0x12, "RenderGraphDebugParams.logResources offset mismatch");
static_assert(offsetof(RenderGraphDebugParams, unbindGlobalTextures) == 0x13, "RenderGraphDebugParams.unbindGlobalTextures offset mismatch");
static_assert(offsetof(RenderGraphDebugParams, logFrameInformation) == 0x14, "RenderGraphDebugParams.logFrameInformation offset mismatch");
static_assert(offsetof(RenderGraphDebugParams, clearRenderTargetsAtCreation) == 0x15, "RenderGraphDebugParams.clearRenderTargetsAtCreation offset mismatch");
static_assert(offsetof(RenderGraphDebugParams, enableRenderGraph) == 0x16, "RenderGraphDebugParams.enableRenderGraph offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
