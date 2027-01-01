#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/Keyframe.h"

#define UNITYENGINE_RENDERING_TEXTURECURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x214729B0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21472A70)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21472940)
#define UNITYENGINE_RENDERING_TEXTURECURVE_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21472950)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21472960)
#define UNITYENGINE_RENDERING_TEXTURECURVE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21472B20)
#define UNITYENGINE_RENDERING_TEXTURECURVE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21472B30)
#define UNITYENGINE_RENDERING_TEXTURECURVE_RELEASE_OFFSET UNITYSDK_OFFSET(0x21472B40)
#define UNITYENGINE_RENDERING_TEXTURECURVE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x21472B90)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x21472BA0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21472BE0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x21472E70)
#define UNITYENGINE_RENDERING_TEXTURECURVE_ADDKEY_OFFSET UNITYSDK_OFFSET(0x214730E0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_MOVEKEY_OFFSET UNITYSDK_OFFSET(0x21473110)
#define UNITYENGINE_RENDERING_TEXTURECURVE_REMOVEKEY_OFFSET UNITYSDK_OFFSET(0x21473160)
#define UNITYENGINE_RENDERING_TEXTURECURVE_SMOOTHTANGENTS_OFFSET UNITYSDK_OFFSET(0x21473190)

namespace UnityEngine::Rendering {
namespace offsets {
struct TextureCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37296u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__length_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Loop = 0x14u;
    static constexpr ::std::size_t kField_m_ZeroValue = 0x18u;
    static constexpr ::std::size_t kField_m_Range = 0x1Cu;
    static constexpr ::std::size_t kField_m_Curve = 0x20u;
    static constexpr ::std::size_t kField_m_LoopingCurve = 0x28u;
    static constexpr ::std::size_t kField_m_Texture = 0x30u;
    static constexpr ::std::size_t kField_m_IsCurveDirty = 0x38u;
    static constexpr ::std::size_t kField_m_IsTextureDirty = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214729B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21472A70u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x21472940u;
    static constexpr ::std::uintptr_t kRva_set_length = 0x21472950u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21472960u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21472B20u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21472B30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Release = 0x21472B40u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x21472B90u;
    static constexpr ::std::uintptr_t kRva_GetTextureFormat = 0x21472BA0u;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0x21472BE0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x21472E70u;
    static constexpr ::std::uintptr_t kRva_AddKey = 0x214730E0u;
    static constexpr ::std::uintptr_t kRva_MoveKey = 0x21473110u;
    static constexpr ::std::uintptr_t kRva_RemoveKey = 0x21473160u;
    static constexpr ::std::uintptr_t kRva_SmoothTangents = 0x21473190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureCurve_TypeDefinitionIndex = 37296u;
#pragma pack(push, 1)
class TextureCurve : public ::Il2CppObject {
public:
    ::System::Int32 _length_k_u_BackingField; // 0x10
    ::System::Boolean m_Loop; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single m_ZeroValue; // 0x18
    ::System::Single m_Range; // 0x1C
    ::UnityEngine::AnimationCurve* m_Curve; // 0x20
    ::UnityEngine::AnimationCurve* m_LoopingCurve; // 0x28
    ::UnityEngine::Texture2D* m_Texture; // 0x30
    ::System::Boolean m_IsCurveDirty; // 0x38
    ::System::Boolean m_IsTextureDirty; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214729B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Boolean a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21472A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::UnityEngine::Keyframe>* a1, ::System::Single a2, ::System::Boolean a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x21472940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Int32 get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_length = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_length { static constexpr ::std::uintptr_t rva = 0x21472950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_length"; using Fn = Fn_set_length; };
    ::System::Void set_length(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::Keyframe (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21472960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::Keyframe get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Keyframe (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21472B20u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21472B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21472B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x21472B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextureFormat = ::UnityEngine::TextureFormat (*)(const ::MethodInfo*);
    struct Hook_GetTextureFormat { static constexpr ::std::uintptr_t rva = 0x21472BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureFormat"; using Fn = Fn_GetTextureFormat; };
    static ::UnityEngine::TextureFormat GetTextureFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureFormat (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTUREFORMAT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0x21472BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    ::UnityEngine::Texture2D* GetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x21472E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Single Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddKey = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddKey { static constexpr ::std::uintptr_t rva = 0x214730E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKey"; using Fn = Fn_AddKey; };
    ::System::Int32 AddKey(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_ADDKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_ADDKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveKey = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Keyframe*, const ::MethodInfo*);
    struct Hook_MoveKey { static constexpr ::std::uintptr_t rva = 0x21473110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveKey"; using Fn = Fn_MoveKey; };
    ::System::Int32 MoveKey(::System::Int32 a1, ::UnityEngine::Keyframe* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_MOVEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Keyframe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_MOVEKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveKey = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveKey { static constexpr ::std::uintptr_t rva = 0x21473160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKey"; using Fn = Fn_RemoveKey; };
    ::System::Void RemoveKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_REMOVEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_REMOVEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SmoothTangents = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothTangents { static constexpr ::std::uintptr_t rva = 0x21473190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothTangents"; using Fn = Fn_SmoothTangents; };
    ::System::Void SmoothTangents(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTURECURVE_SMOOTHTANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTURECURVE_SMOOTHTANGENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureCurve) == 0x40, "TextureCurve size mismatch");
static_assert(offsetof(TextureCurve, _length_k_u_BackingField) == 0x10, "TextureCurve._length_k_u_BackingField offset mismatch");
static_assert(offsetof(TextureCurve, m_Loop) == 0x14, "TextureCurve.m_Loop offset mismatch");
static_assert(offsetof(TextureCurve, m_ZeroValue) == 0x18, "TextureCurve.m_ZeroValue offset mismatch");
static_assert(offsetof(TextureCurve, m_Range) == 0x1C, "TextureCurve.m_Range offset mismatch");
static_assert(offsetof(TextureCurve, m_Curve) == 0x20, "TextureCurve.m_Curve offset mismatch");
static_assert(offsetof(TextureCurve, m_LoopingCurve) == 0x28, "TextureCurve.m_LoopingCurve offset mismatch");
static_assert(offsetof(TextureCurve, m_Texture) == 0x30, "TextureCurve.m_Texture offset mismatch");
static_assert(offsetof(TextureCurve, m_IsCurveDirty) == 0x38, "TextureCurve.m_IsCurveDirty offset mismatch");
static_assert(offsetof(TextureCurve, m_IsTextureDirty) == 0x39, "TextureCurve.m_IsTextureDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
