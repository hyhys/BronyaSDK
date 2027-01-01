#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_COLORINPUT_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_COLORINPUT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_COLOROUTPUT_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_COLOROUTPUT_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_DEPTH_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_MOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x9B00)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_MOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_TRANSPARENCYMASK_OFFSET UNITYSDK_OFFSET(0xB300)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_EXPOSURETEXTURE_OFFSET UNITYSDK_OFFSET(0x2070)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_BIASCOLORMASK_OFFSET UNITYSDK_OFFSET(0xB340)
#define UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_BIASCOLORMASK_OFFSET UNITYSDK_OFFSET(0x2080)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSTextureTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5042u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__colorInput_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__colorOutput_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__depth_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__motionVectors_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__transparencyMask_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__exposureTexture_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__biasColorMask_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva_set_colorInput = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_colorInput = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_colorOutput = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_colorOutput = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_depth = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_depth = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_motionVectors = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_motionVectors = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_get_transparencyMask = 0xB300u;
    static constexpr ::std::uintptr_t kRva_get_exposureTexture = 0x2070u;
    static constexpr ::std::uintptr_t kRva_set_biasColorMask = 0xB340u;
    static constexpr ::std::uintptr_t kRva_get_biasColorMask = 0x2080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSTextureTable_TypeDefinitionIndex = 5042u;
#pragma pack(push, 1)
struct DLSSTextureTable {
    ::UnityEngine::Texture* _colorInput_k_u_BackingField; // 0x0
    ::UnityEngine::Texture* _colorOutput_k_u_BackingField; // 0x8
    ::UnityEngine::Texture* _depth_k_u_BackingField; // 0x10
    ::UnityEngine::Texture* _motionVectors_k_u_BackingField; // 0x18
    ::UnityEngine::Texture* _transparencyMask_k_u_BackingField; // 0x20
    ::UnityEngine::Texture* _exposureTexture_k_u_BackingField; // 0x28
    ::UnityEngine::Texture* _biasColorMask_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_colorInput = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_colorInput { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorInput"; using Fn = Fn_set_colorInput; };
    ::System::Void set_colorInput(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_COLORINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_COLORINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorInput = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorInput { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorInput"; using Fn = Fn_get_colorInput; };
    ::UnityEngine::Texture* get_colorInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_COLORINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_COLORINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorOutput = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_colorOutput { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorOutput"; using Fn = Fn_set_colorOutput; };
    ::System::Void set_colorOutput(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_COLOROUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_COLOROUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorOutput = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorOutput { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorOutput"; using Fn = Fn_get_colorOutput; };
    ::UnityEngine::Texture* get_colorOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_COLOROUTPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_COLOROUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depth = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_depth { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depth"; using Fn = Fn_set_depth; };
    ::System::Void set_depth(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_DEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_DEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depth = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_depth { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depth"; using Fn = Fn_get_depth; };
    ::UnityEngine::Texture* get_depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_DEPTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_motionVectors = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_motionVectors { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_motionVectors"; using Fn = Fn_set_motionVectors; };
    ::System::Void set_motionVectors(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_MOTIONVECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_MOTIONVECTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_motionVectors = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_motionVectors { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_motionVectors"; using Fn = Fn_get_motionVectors; };
    ::UnityEngine::Texture* get_motionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_MOTIONVECTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_MOTIONVECTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transparencyMask = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transparencyMask { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transparencyMask"; using Fn = Fn_get_transparencyMask; };
    ::UnityEngine::Texture* get_transparencyMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_TRANSPARENCYMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_TRANSPARENCYMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_exposureTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_exposureTexture { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_exposureTexture"; using Fn = Fn_get_exposureTexture; };
    ::UnityEngine::Texture* get_exposureTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_EXPOSURETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_EXPOSURETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_biasColorMask = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_biasColorMask { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_biasColorMask"; using Fn = Fn_set_biasColorMask; };
    ::System::Void set_biasColorMask(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_BIASCOLORMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_SET_BIASCOLORMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_biasColorMask = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_biasColorMask { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_biasColorMask"; using Fn = Fn_get_biasColorMask; };
    ::UnityEngine::Texture* get_biasColorMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_BIASCOLORMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSTEXTURETABLE_GET_BIASCOLORMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSTextureTable) == 0x38, "DLSSTextureTable size mismatch");
static_assert(offsetof(DLSSTextureTable, _colorInput_k_u_BackingField) == 0x0, "DLSSTextureTable._colorInput_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSTextureTable, _colorOutput_k_u_BackingField) == 0x8, "DLSSTextureTable._colorOutput_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSTextureTable, _depth_k_u_BackingField) == 0x10, "DLSSTextureTable._depth_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSTextureTable, _motionVectors_k_u_BackingField) == 0x18, "DLSSTextureTable._motionVectors_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSTextureTable, _transparencyMask_k_u_BackingField) == 0x20, "DLSSTextureTable._transparencyMask_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSTextureTable, _exposureTexture_k_u_BackingField) == 0x28, "DLSSTextureTable._exposureTexture_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSTextureTable, _biasColorMask_k_u_BackingField) == 0x30, "DLSSTextureTable._biasColorMask_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
