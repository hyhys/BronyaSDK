#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CullMode.h"

#define UNITYENGINE_RENDERING_RASTERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F15740)
#define UNITYENGINE_RENDERING_RASTERSTATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x215CB9E0)
#define UNITYENGINE_RENDERING_RASTERSTATE_GET_CULLINGMODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RENDERING_RASTERSTATE_SET_CULLINGMODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_RENDERING_RASTERSTATE_GET_DEPTHCLIP_OFFSET UNITYSDK_OFFSET(0x3F15770)
#define UNITYENGINE_RENDERING_RASTERSTATE_SET_DEPTHCLIP_OFFSET UNITYSDK_OFFSET(0x169C0)
#define UNITYENGINE_RENDERING_RASTERSTATE_GET_OFFSETUNITS_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_RENDERING_RASTERSTATE_SET_OFFSETUNITS_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_RENDERING_RASTERSTATE_GET_OFFSETFACTOR_OFFSET UNITYSDK_OFFSET(0x1D20)
#define UNITYENGINE_RENDERING_RASTERSTATE_SET_OFFSETFACTOR_OFFSET UNITYSDK_OFFSET(0x27040)
#define UNITYENGINE_RENDERING_RASTERSTATE_GET_CONSERVATIVE_OFFSET UNITYSDK_OFFSET(0x3F15780)
#define UNITYENGINE_RENDERING_RASTERSTATE_SET_CONSERVATIVE_OFFSET UNITYSDK_OFFSET(0x307D930)
#define UNITYENGINE_RENDERING_RASTERSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F15790)
#define UNITYENGINE_RENDERING_RASTERSTATE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F157F0)
#define UNITYENGINE_RENDERING_RASTERSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F158A0)

namespace UnityEngine::Rendering {
namespace offsets {
struct RasterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CullingMode = 0x0u;
    static constexpr ::std::size_t kField_m_OffsetUnits = 0x4u;
    static constexpr ::std::size_t kField_m_OffsetFactor = 0x8u;
    static constexpr ::std::size_t kField_m_DepthClip = 0xCu;
    static constexpr ::std::size_t kField_m_Conservative = 0xDu;
    static constexpr ::std::size_t kField_m_Padding1 = 0xEu;
    static constexpr ::std::size_t kField_m_Padding2 = 0xFu;
    static constexpr ::std::uint32_t kStatic_defaultValue = 0x4370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F15740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215CB9E0u;
    static constexpr ::std::uintptr_t kRva_get_cullingMode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_cullingMode = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_depthClip = 0x3F15770u;
    static constexpr ::std::uintptr_t kRva_set_depthClip = 0x169C0u;
    static constexpr ::std::uintptr_t kRva_get_offsetUnits = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_offsetUnits = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_offsetFactor = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_offsetFactor = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_conservative = 0x3F15780u;
    static constexpr ::std::uintptr_t kRva_set_conservative = 0x307D930u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F15790u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F157F0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F158A0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RasterState_TypeDefinitionIndex = 4763u;
#pragma pack(push, 1)
struct RasterState {
    ::UnityEngine::Rendering::CullMode m_CullingMode; // 0x0
    ::System::Int32 m_OffsetUnits; // 0x4
    ::System::Single m_OffsetFactor; // 0x8
    ::System::Byte m_DepthClip; // 0xC
    ::System::Byte m_Conservative; // 0xD
    ::System::Byte m_Padding1; // 0xE
    ::System::Byte m_Padding2; // 0xF
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::RasterState* StaticGet_defaultValue() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RasterState*>(::Il2CppClass::GetStaticFieldFromIndex(RasterState_TypeDefinitionIndex, 0x4370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::CullMode, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F15740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::CullMode a1, ::System::Int32 a2, ::System::Single a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CullMode, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215CB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_cullingMode = ::UnityEngine::Rendering::CullMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingMode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMode"; using Fn = Fn_get_cullingMode; };
    ::UnityEngine::Rendering::CullMode get_cullingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_GET_CULLINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CullMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_GET_CULLINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::CullMode, const ::MethodInfo*);
    struct Hook_set_cullingMode { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMode"; using Fn = Fn_set_cullingMode; };
    ::System::Void set_cullingMode(::UnityEngine::Rendering::CullMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_SET_CULLINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CullMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_SET_CULLINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthClip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthClip { static constexpr ::std::uintptr_t rva = 0x3F15770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthClip"; using Fn = Fn_get_depthClip; };
    ::System::Boolean get_depthClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_GET_DEPTHCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_GET_DEPTHCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depthClip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_depthClip { static constexpr ::std::uintptr_t rva = 0x169C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depthClip"; using Fn = Fn_set_depthClip; };
    ::System::Void set_depthClip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_SET_DEPTHCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_SET_DEPTHCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_offsetUnits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_offsetUnits { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_offsetUnits"; using Fn = Fn_get_offsetUnits; };
    ::System::Int32 get_offsetUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_GET_OFFSETUNITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_GET_OFFSETUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_offsetUnits = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_offsetUnits { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_offsetUnits"; using Fn = Fn_set_offsetUnits; };
    ::System::Void set_offsetUnits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_SET_OFFSETUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_SET_OFFSETUNITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_offsetFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_offsetFactor { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_offsetFactor"; using Fn = Fn_get_offsetFactor; };
    ::System::Single get_offsetFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_GET_OFFSETFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_GET_OFFSETFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_offsetFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_offsetFactor { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_offsetFactor"; using Fn = Fn_set_offsetFactor; };
    ::System::Void set_offsetFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_SET_OFFSETFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_SET_OFFSETFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_conservative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_conservative { static constexpr ::std::uintptr_t rva = 0x3F15780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_conservative"; using Fn = Fn_get_conservative; };
    ::System::Boolean get_conservative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_GET_CONSERVATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_GET_CONSERVATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_conservative = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_conservative { static constexpr ::std::uintptr_t rva = 0x307D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_conservative"; using Fn = Fn_set_conservative; };
    ::System::Void set_conservative(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_SET_CONSERVATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_SET_CONSERVATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::RasterState, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F15790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::RasterState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::RasterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::RasterState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F157F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F158A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RASTERSTATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RASTERSTATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RasterState) == 0x10, "RasterState size mismatch");
static_assert(offsetof(RasterState, m_CullingMode) == 0x0, "RasterState.m_CullingMode offset mismatch");
static_assert(offsetof(RasterState, m_OffsetUnits) == 0x4, "RasterState.m_OffsetUnits offset mismatch");
static_assert(offsetof(RasterState, m_OffsetFactor) == 0x8, "RasterState.m_OffsetFactor offset mismatch");
static_assert(offsetof(RasterState, m_DepthClip) == 0xC, "RasterState.m_DepthClip offset mismatch");
static_assert(offsetof(RasterState, m_Conservative) == 0xD, "RasterState.m_Conservative offset mismatch");
static_assert(offsetof(RasterState, m_Padding1) == 0xE, "RasterState.m_Padding1 offset mismatch");
static_assert(offsetof(RasterState, m_Padding2) == 0xF, "RasterState.m_Padding2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
