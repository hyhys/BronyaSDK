#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"

#define UNITYENGINE_UI_CLIPMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xFED9FB0)
#define UNITYENGINE_UI_CLIPMASK_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEDCA70)
#define UNITYENGINE_UI_CLIPMASK_CICJNKDNMNF_OFFSET UNITYSDK_OFFSET(0xFED9DF0)
#define UNITYENGINE_UI_CLIPMASK_ANGOIOFGDMF_OFFSET UNITYSDK_OFFSET(0xFED9E70)
#define UNITYENGINE_UI_CLIPMASK_HGFFIHAPDLJ_OFFSET UNITYSDK_OFFSET(0xFED9F10)
#define UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xFED9FC0)
#define UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET_2 UNITYSDK_OFFSET(0xFED9FD0)
#define UNITYENGINE_UI_CLIPMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEDAB50)
#define UNITYENGINE_UI_CLIPMASK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFEDAE60)
#define UNITYENGINE_UI_CLIPMASK_CGCJFLMAKCF_OFFSET UNITYSDK_OFFSET(0xFEDA0E0)
#define UNITYENGINE_UI_CLIPMASK_LIFHLFMPNGL_OFFSET UNITYSDK_OFFSET(0xFEDB360)
#define UNITYENGINE_UI_CLIPMASK_EOAGKKAIAGM_OFFSET UNITYSDK_OFFSET(0xFEDB550)
#define UNITYENGINE_UI_CLIPMASK_DCJHDFHKINI_OFFSET UNITYSDK_OFFSET(0xFEDB830)
#define UNITYENGINE_UI_CLIPMASK_ICHIGOANCML_OFFSET UNITYSDK_OFFSET(0xFEDBFE0)

namespace UnityEngine::UI {
namespace offsets {
struct ClipMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49610u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clipRectTransform = 0x20u;
    static constexpr ::std::size_t kField_FPAJPFIBHGN = 0x28u;
    static constexpr ::std::size_t kField_CFNAFKGPNJJ = 0x30u;
    static constexpr ::std::size_t kField_CCHBLMAJPKP = 0x38u;
    static constexpr ::std::size_t kField_MCLJEGPIAJO = 0x40u;
    static constexpr ::std::size_t kField_CEBEBDKKIAJ = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_EPDBHLNONLD = 0x1F420u;
    static constexpr ::std::uint32_t kStatic_MFCJMJKCFJE = 0x1F428u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED9FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFEDCA70u;
    static constexpr ::std::uintptr_t kRva_CICJNKDNMNF = 0xFED9DF0u;
    static constexpr ::std::uintptr_t kRva_ANGOIOFGDMF = 0xFED9E70u;
    static constexpr ::std::uintptr_t kRva_HGFFIHAPDLJ = 0xFED9F10u;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0xFED9FC0u;
    static constexpr int kSlot_ModifyMesh = 20;
    static constexpr ::std::uintptr_t kRva_ModifyMesh_2 = 0xFED9FD0u;
    static constexpr int kSlot_ModifyMesh_2 = 22;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFEDAB50u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFEDAE60u;
    static constexpr ::std::uintptr_t kRva_CGCJFLMAKCF = 0xFEDA0E0u;
    static constexpr ::std::uintptr_t kRva_LIFHLFMPNGL = 0xFEDB360u;
    static constexpr ::std::uintptr_t kRva_EOAGKKAIAGM = 0xFEDB550u;
    static constexpr ::std::uintptr_t kRva_DCJHDFHKINI = 0xFEDB830u;
    static constexpr ::std::uintptr_t kRva_ICHIGOANCML = 0xFEDBFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClipMask_TypeDefinitionIndex = 49610u;
#pragma pack(push, 1)
class ClipMask : public ::UnityEngine::UI::BaseMeshEffect {
public:
    ::UnityEngine::RectTransform* clipRectTransform; // 0x20
    ::UnityEngine::RectTransform* FPAJPFIBHGN; // 0x28
    ::UnityEngine::UI::RawImage* CFNAFKGPNJJ; // 0x30
    ::UnityEngine::UI::Image* CCHBLMAJPKP; // 0x38
    ::UnityEngine::Vector3 MCLJEGPIAJO; // 0x40
    ::UnityEngine::Vector3 CEBEBDKKIAJ; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_EPDBHLNONLD() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ClipMask_TypeDefinitionIndex, 0x1F420u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_MFCJMJKCFJE() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ClipMask_TypeDefinitionIndex, 0x1F428u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFEDCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CICJNKDNMNF = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_CICJNKDNMNF { static constexpr ::std::uintptr_t rva = 0xFED9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CICJNKDNMNF"; using Fn = Fn_CICJNKDNMNF; };
    ::UnityEngine::RectTransform* CICJNKDNMNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_CICJNKDNMNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_CICJNKDNMNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANGOIOFGDMF = ::UnityEngine::UI::RawImage* (*)(void*, const ::MethodInfo*);
    struct Hook_ANGOIOFGDMF { static constexpr ::std::uintptr_t rva = 0xFED9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGOIOFGDMF"; using Fn = Fn_ANGOIOFGDMF; };
    ::UnityEngine::UI::RawImage* ANGOIOFGDMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_ANGOIOFGDMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::RawImage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_ANGOIOFGDMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGFFIHAPDLJ = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_HGFFIHAPDLJ { static constexpr ::std::uintptr_t rva = 0xFED9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFFIHAPDLJ"; using Fn = Fn_HGFFIHAPDLJ; };
    ::UnityEngine::UI::Image* HGFFIHAPDLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_HGFFIHAPDLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_HGFFIHAPDLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0xFED9FC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::Mesh* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ModifyMesh_2 = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh_2 { static constexpr ::std::uintptr_t rva = 0xFED9FD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh_2; };
    ::System::Void ModifyMesh_2(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh_2(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFEDAB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFEDAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGCJFLMAKCF = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGCJFLMAKCF { static constexpr ::std::uintptr_t rva = 0xFEDA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCJFLMAKCF"; using Fn = Fn_CGCJFLMAKCF; };
    ::System::Void CGCJFLMAKCF(::UnityEngine::UI::VertexHelper* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_CGCJFLMAKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_CGCJFLMAKCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIFHLFMPNGL = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LIFHLFMPNGL { static constexpr ::std::uintptr_t rva = 0xFEDB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFHLFMPNGL"; using Fn = Fn_LIFHLFMPNGL; };
    ::System::Void LIFHLFMPNGL(::UnityEngine::Rect* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_LIFHLFMPNGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_LIFHLFMPNGL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EOAGKKAIAGM = ::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EOAGKKAIAGM { static constexpr ::std::uintptr_t rva = 0xFEDB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOAGKKAIAGM"; using Fn = Fn_EOAGKKAIAGM; };
    ::UnityEngine::Vector4 EOAGKKAIAGM(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_EOAGKKAIAGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_EOAGKKAIAGM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DCJHDFHKINI = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_DCJHDFHKINI { static constexpr ::std::uintptr_t rva = 0xFEDB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJHDFHKINI"; using Fn = Fn_DCJHDFHKINI; };
    ::System::Void DCJHDFHKINI(::UnityEngine::UI::VertexHelper* a1, ::Il2CppObject* a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_DCJHDFHKINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_DCJHDFHKINI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ICHIGOANCML = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_ICHIGOANCML { static constexpr ::std::uintptr_t rva = 0xFEDBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICHIGOANCML"; using Fn = Fn_ICHIGOANCML; };
    ::System::Void ICHIGOANCML(::UnityEngine::UI::VertexHelper* a1, ::Il2CppObject* a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPMASK_ICHIGOANCML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPMASK_ICHIGOANCML_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClipMask) == 0x58, "ClipMask size mismatch");
static_assert(offsetof(ClipMask, clipRectTransform) == 0x20, "ClipMask.clipRectTransform offset mismatch");
static_assert(offsetof(ClipMask, FPAJPFIBHGN) == 0x28, "ClipMask.FPAJPFIBHGN offset mismatch");
static_assert(offsetof(ClipMask, CFNAFKGPNJJ) == 0x30, "ClipMask.CFNAFKGPNJJ offset mismatch");
static_assert(offsetof(ClipMask, CCHBLMAJPKP) == 0x38, "ClipMask.CCHBLMAJPKP offset mismatch");
static_assert(offsetof(ClipMask, MCLJEGPIAJO) == 0x40, "ClipMask.MCLJEGPIAJO offset mismatch");
static_assert(offsetof(ClipMask, CEBEBDKKIAJ) == 0x4C, "ClipMask.CEBEBDKKIAJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
