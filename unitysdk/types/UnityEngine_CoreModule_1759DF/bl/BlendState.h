#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetBlendState.h"

#define UNITYENGINE_RENDERING_BLENDSTATE_GET_SEPARATEMRTBLENDSTATES_OFFSET UNITYSDK_OFFSET(0x3F11610)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_SEPARATEMRTBLENDSTATES_OFFSET UNITYSDK_OFFSET(0x3F11620)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_ALPHATOMASK_OFFSET UNITYSDK_OFFSET(0x3F11630)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_ALPHATOMASK_OFFSET UNITYSDK_OFFSET(0x3F11640)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE0_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE0_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE1_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE1_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE2_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE2_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE3_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE3_OFFSET UNITYSDK_OFFSET(0x9B00)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE4_OFFSET UNITYSDK_OFFSET(0xB300)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE4_OFFSET UNITYSDK_OFFSET(0xB310)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE5_OFFSET UNITYSDK_OFFSET(0x2070)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE5_OFFSET UNITYSDK_OFFSET(0xEF7E0)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE6_OFFSET UNITYSDK_OFFSET(0x2080)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE6_OFFSET UNITYSDK_OFFSET(0xB340)
#define UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE7_OFFSET UNITYSDK_OFFSET(0x2090)
#define UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE7_OFFSET UNITYSDK_OFFSET(0x24709D0)
#define UNITYENGINE_RENDERING_BLENDSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F11650)
#define UNITYENGINE_RENDERING_BLENDSTATE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F116A0)
#define UNITYENGINE_RENDERING_BLENDSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F11730)

namespace UnityEngine::Rendering {
namespace offsets {
struct BlendState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4743u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendState0 = 0x0u;
    static constexpr ::std::size_t kField_m_BlendState1 = 0x8u;
    static constexpr ::std::size_t kField_m_BlendState2 = 0x10u;
    static constexpr ::std::size_t kField_m_BlendState3 = 0x18u;
    static constexpr ::std::size_t kField_m_BlendState4 = 0x20u;
    static constexpr ::std::size_t kField_m_BlendState5 = 0x28u;
    static constexpr ::std::size_t kField_m_BlendState6 = 0x30u;
    static constexpr ::std::size_t kField_m_BlendState7 = 0x38u;
    static constexpr ::std::size_t kField_m_SeparateMRTBlendStates = 0x40u;
    static constexpr ::std::size_t kField_m_AlphaToMask = 0x41u;
    static constexpr ::std::size_t kField_m_Padding = 0x42u;
    static constexpr ::std::uintptr_t kRva_get_separateMRTBlendStates = 0x3F11610u;
    static constexpr ::std::uintptr_t kRva_set_separateMRTBlendStates = 0x3F11620u;
    static constexpr ::std::uintptr_t kRva_get_alphaToMask = 0x3F11630u;
    static constexpr ::std::uintptr_t kRva_set_alphaToMask = 0x3F11640u;
    static constexpr ::std::uintptr_t kRva_get_blendState0 = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_blendState0 = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_blendState1 = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_blendState1 = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_blendState2 = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_blendState2 = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_blendState3 = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_blendState3 = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_blendState4 = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_blendState4 = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_blendState5 = 0x2070u;
    static constexpr ::std::uintptr_t kRva_set_blendState5 = 0xEF7E0u;
    static constexpr ::std::uintptr_t kRva_get_blendState6 = 0x2080u;
    static constexpr ::std::uintptr_t kRva_set_blendState6 = 0xB340u;
    static constexpr ::std::uintptr_t kRva_get_blendState7 = 0x2090u;
    static constexpr ::std::uintptr_t kRva_set_blendState7 = 0x24709D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F11650u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F116A0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F11730u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendState_TypeDefinitionIndex = 4743u;
#pragma pack(push, 1)
struct BlendState {
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState0; // 0x0
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState1; // 0x8
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState2; // 0x10
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState3; // 0x18
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState4; // 0x20
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState5; // 0x28
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState6; // 0x30
    ::UnityEngine::Rendering::RenderTargetBlendState m_BlendState7; // 0x38
    ::System::Byte m_SeparateMRTBlendStates; // 0x40
    ::System::Byte m_AlphaToMask; // 0x41
    ::System::Int16 m_Padding; // 0x42
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_separateMRTBlendStates = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_separateMRTBlendStates { static constexpr ::std::uintptr_t rva = 0x3F11610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_separateMRTBlendStates"; using Fn = Fn_get_separateMRTBlendStates; };
    ::System::Boolean get_separateMRTBlendStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_SEPARATEMRTBLENDSTATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_SEPARATEMRTBLENDSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_separateMRTBlendStates = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_separateMRTBlendStates { static constexpr ::std::uintptr_t rva = 0x3F11620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_separateMRTBlendStates"; using Fn = Fn_set_separateMRTBlendStates; };
    ::System::Void set_separateMRTBlendStates(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_SEPARATEMRTBLENDSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_SEPARATEMRTBLENDSTATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaToMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaToMask { static constexpr ::std::uintptr_t rva = 0x3F11630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaToMask"; using Fn = Fn_get_alphaToMask; };
    ::System::Boolean get_alphaToMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_ALPHATOMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_ALPHATOMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaToMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_alphaToMask { static constexpr ::std::uintptr_t rva = 0x3F11640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaToMask"; using Fn = Fn_set_alphaToMask; };
    ::System::Void set_alphaToMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_ALPHATOMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_ALPHATOMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState0 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState0 { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState0"; using Fn = Fn_get_blendState0; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState0 { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState0"; using Fn = Fn_set_blendState0; };
    ::System::Void set_blendState0(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState1 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState1 { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState1"; using Fn = Fn_get_blendState1; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState1 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState1 { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState1"; using Fn = Fn_set_blendState1; };
    ::System::Void set_blendState1(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState2 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState2 { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState2"; using Fn = Fn_get_blendState2; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState2 { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState2"; using Fn = Fn_set_blendState2; };
    ::System::Void set_blendState2(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState3 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState3 { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState3"; using Fn = Fn_get_blendState3; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState3 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState3 { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState3"; using Fn = Fn_set_blendState3; };
    ::System::Void set_blendState3(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState4 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState4 { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState4"; using Fn = Fn_get_blendState4; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState4 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState4 { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState4"; using Fn = Fn_set_blendState4; };
    ::System::Void set_blendState4(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState5 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState5 { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState5"; using Fn = Fn_get_blendState5; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState5 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState5 { static constexpr ::std::uintptr_t rva = 0xEF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState5"; using Fn = Fn_set_blendState5; };
    ::System::Void set_blendState5(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState6 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState6 { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState6"; using Fn = Fn_get_blendState6; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState6 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState6 { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState6"; using Fn = Fn_set_blendState6; };
    ::System::Void set_blendState6(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendState7 = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendState7 { static constexpr ::std::uintptr_t rva = 0x2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendState7"; using Fn = Fn_get_blendState7; };
    ::UnityEngine::Rendering::RenderTargetBlendState get_blendState7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GET_BLENDSTATE7_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendState7 = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_set_blendState7 { static constexpr ::std::uintptr_t rva = 0x24709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendState7"; using Fn = Fn_set_blendState7; };
    ::System::Void set_blendState7(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_SET_BLENDSTATE7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::BlendState, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F11650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::BlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::BlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::BlendState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F116A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F11730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDSTATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDSTATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendState) == 0x44, "BlendState size mismatch");
static_assert(offsetof(BlendState, m_BlendState0) == 0x0, "BlendState.m_BlendState0 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState1) == 0x8, "BlendState.m_BlendState1 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState2) == 0x10, "BlendState.m_BlendState2 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState3) == 0x18, "BlendState.m_BlendState3 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState4) == 0x20, "BlendState.m_BlendState4 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState5) == 0x28, "BlendState.m_BlendState5 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState6) == 0x30, "BlendState.m_BlendState6 offset mismatch");
static_assert(offsetof(BlendState, m_BlendState7) == 0x38, "BlendState.m_BlendState7 offset mismatch");
static_assert(offsetof(BlendState, m_SeparateMRTBlendStates) == 0x40, "BlendState.m_SeparateMRTBlendStates offset mismatch");
static_assert(offsetof(BlendState, m_AlphaToMask) == 0x41, "BlendState.m_AlphaToMask offset mismatch");
static_assert(offsetof(BlendState, m_Padding) == 0x42, "BlendState.m_Padding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
