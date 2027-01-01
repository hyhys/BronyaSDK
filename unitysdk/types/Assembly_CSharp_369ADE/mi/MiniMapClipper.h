#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"

#define MINIMAPCLIPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAB3A0)
#define MINIMAPCLIPPER_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xCAA9260)
#define MINIMAPCLIPPER_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCAA9330)
#define MINIMAPCLIPPER_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xCAA93E0)
#define MINIMAPCLIPPER_SETUVOFFSET_OFFSET UNITYSDK_OFFSET(0xCAA9A70)
#define MINIMAPCLIPPER_SETUVSCALE_OFFSET UNITYSDK_OFFSET(0xCAAA720)
#define MINIMAPCLIPPER_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xCAAA7B0)
#define MINIMAPCLIPPER_MODIFYMESH_OFFSET_2 UNITYSDK_OFFSET(0xCAAA800)
#define MINIMAPCLIPPER_SETCLIPSIZE_OFFSET UNITYSDK_OFFSET(0xCAAAFE0)
#define MINIMAPCLIPPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCAAB1C0)
#define MINIMAPCLIPPER_HLLIJCEGJGG_OFFSET UNITYSDK_OFFSET(0xCAAA960)
#define MINIMAPCLIPPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCAAB340)
#define MINIMAPCLIPPER_DCCKFPLAPHJ_OFFSET UNITYSDK_OFFSET(0xCAA9C20)

namespace offsets {
struct MiniMapClipper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49448u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGPEHEDMCMJ = 0x20u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x28u;
    static constexpr ::std::size_t kField_KLAEOKPPDHD = 0x30u;
    static constexpr ::std::size_t kField_GBGDBIMOPHI = 0x38u;
    static constexpr ::std::size_t kField_GBFMPGJDAKK = 0x40u;
    static constexpr ::std::size_t kField_NIKOGMPIDOA = 0x44u;
    static constexpr ::std::size_t kField_DKDJPNJPJEI = 0x48u;
    static constexpr ::std::size_t kField_PDACJMEPANO = 0x50u;
    static constexpr ::std::size_t kField_GDGMJELCGII = 0x58u;
    static constexpr ::std::size_t kField_FAALBBDOFIL = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAB3A0u;
    static constexpr ::std::uintptr_t kRva_get_image = 0xCAA9260u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0xCAA9330u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0xCAA93E0u;
    static constexpr ::std::uintptr_t kRva_SetUVOffset = 0xCAA9A70u;
    static constexpr ::std::uintptr_t kRva_SetUVScale = 0xCAAA720u;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0xCAAA7B0u;
    static constexpr int kSlot_ModifyMesh = 20;
    static constexpr ::std::uintptr_t kRva_ModifyMesh_2 = 0xCAAA800u;
    static constexpr int kSlot_ModifyMesh_2 = 22;
    static constexpr ::std::uintptr_t kRva_SetClipSize = 0xCAAAFE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xCAAB1C0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_HLLIJCEGJGG = 0xCAAA960u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xCAAB340u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_DCCKFPLAPHJ = 0xCAA9C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapClipper_TypeDefinitionIndex = 49448u;
#pragma pack(push, 1)
class MiniMapClipper : public ::UnityEngine::UI::BaseMeshEffect {
public:
    ::UnityEngine::UI::Image* JGPEHEDMCMJ; // 0x20
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x28
    ::UnityEngine::Material* KLAEOKPPDHD; // 0x30
    ::UnityEngine::Sprite* GBGDBIMOPHI; // 0x38
    ::System::Single GBFMPGJDAKK; // 0x40
    ::System::Single NIKOGMPIDOA; // 0x44
    ::UnityEngine::Vector2 DKDJPNJPJEI; // 0x48
    ::UnityEngine::Vector2 PDACJMEPANO; // 0x50
    ::UnityEngine::Vector2 GDGMJELCGII; // 0x58
    ::UnityEngine::Material* FAALBBDOFIL; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_image { static constexpr ::std::uintptr_t rva = 0xCAA9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_image"; using Fn = Fn_get_image; };
    ::UnityEngine::UI::Image* get_image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0xCAA9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0xCAA93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUVOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetUVOffset { static constexpr ::std::uintptr_t rva = 0xCAA9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVOffset"; using Fn = Fn_SetUVOffset; };
    ::System::Void SetUVOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_SETUVOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_SETUVOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUVScale = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetUVScale { static constexpr ::std::uintptr_t rva = 0xCAAA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVScale"; using Fn = Fn_SetUVScale; };
    ::System::Void SetUVScale(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_SETUVSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_SETUVSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0xCAAA7B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::Mesh* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ModifyMesh_2 = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh_2 { static constexpr ::std::uintptr_t rva = 0xCAAA800u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh_2; };
    ::System::Void ModifyMesh_2(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_MODIFYMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_MODIFYMESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh_2(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_SetClipSize = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetClipSize { static constexpr ::std::uintptr_t rva = 0xCAAAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClipSize"; using Fn = Fn_SetClipSize; };
    ::System::Void SetClipSize(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_SETCLIPSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_SETCLIPSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xCAAB1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HLLIJCEGJGG = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HLLIJCEGJGG { static constexpr ::std::uintptr_t rva = 0xCAAA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLIJCEGJGG"; using Fn = Fn_HLLIJCEGJGG; };
    ::System::Void HLLIJCEGJGG(::UnityEngine::UI::VertexHelper* a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_HLLIJCEGJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_HLLIJCEGJGG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xCAAB340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DCCKFPLAPHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DCCKFPLAPHJ { static constexpr ::std::uintptr_t rva = 0xCAA9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCKFPLAPHJ"; using Fn = Fn_DCCKFPLAPHJ; };
    ::System::Boolean DCCKFPLAPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIMAPCLIPPER_DCCKFPLAPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIMAPCLIPPER_DCCKFPLAPHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapClipper) == 0x68, "MiniMapClipper size mismatch");
static_assert(offsetof(MiniMapClipper, JGPEHEDMCMJ) == 0x20, "MiniMapClipper.JGPEHEDMCMJ offset mismatch");
static_assert(offsetof(MiniMapClipper, IGLNACMFMHF) == 0x28, "MiniMapClipper.IGLNACMFMHF offset mismatch");
static_assert(offsetof(MiniMapClipper, KLAEOKPPDHD) == 0x30, "MiniMapClipper.KLAEOKPPDHD offset mismatch");
static_assert(offsetof(MiniMapClipper, GBGDBIMOPHI) == 0x38, "MiniMapClipper.GBGDBIMOPHI offset mismatch");
static_assert(offsetof(MiniMapClipper, GBFMPGJDAKK) == 0x40, "MiniMapClipper.GBFMPGJDAKK offset mismatch");
static_assert(offsetof(MiniMapClipper, NIKOGMPIDOA) == 0x44, "MiniMapClipper.NIKOGMPIDOA offset mismatch");
static_assert(offsetof(MiniMapClipper, DKDJPNJPJEI) == 0x48, "MiniMapClipper.DKDJPNJPJEI offset mismatch");
static_assert(offsetof(MiniMapClipper, PDACJMEPANO) == 0x50, "MiniMapClipper.PDACJMEPANO offset mismatch");
static_assert(offsetof(MiniMapClipper, GDGMJELCGII) == 0x58, "MiniMapClipper.GDGMJELCGII offset mismatch");
static_assert(offsetof(MiniMapClipper, FAALBBDOFIL) == 0x60, "MiniMapClipper.FAALBBDOFIL offset mismatch");
UNITYSDK_DIAG_POP
