#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LocalizedText.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_LONGTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8DF100)
#define RPG_CLIENT_LONGTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8DF290)
#define RPG_CLIENT_LONGTEXT_GET_CLIPRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE8DAAE0)
#define RPG_CLIENT_LONGTEXT_SET_CLIPRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE8DAAF0)
#define RPG_CLIENT_LONGTEXT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xE8DAB00)
#define RPG_CLIENT_LONGTEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xE8DAB60)
#define RPG_CLIENT_LONGTEXT_CULL_OFFSET UNITYSDK_OFFSET(0xE8DABC0)
#define RPG_CLIENT_LONGTEXT_SETCLIPRECT_OFFSET UNITYSDK_OFFSET(0xE8DB090)
#define RPG_CLIENT_LONGTEXT_SETCLIPSOFTNESS_OFFSET UNITYSDK_OFFSET(0xE8DB230)
#define RPG_CLIENT_LONGTEXT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE8DB3C0)
#define RPG_CLIENT_LONGTEXT_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xE8DB4C0)
#define RPG_CLIENT_LONGTEXT_APPLYTEXTGENERATOR_OFFSET UNITYSDK_OFFSET(0xE8DB6D0)
#define RPG_CLIENT_LONGTEXT_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0xE8DB990)
#define RPG_CLIENT_LONGTEXT_ONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0xE8DDAB0)
#define RPG_CLIENT_LONGTEXT_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xE8DBD40)
#define RPG_CLIENT_LONGTEXT_FILLVERTICES_OFFSET UNITYSDK_OFFSET(0xE8DE720)
#define RPG_CLIENT_LONGTEXT_FINDVISIBLERANGE_OFFSET UNITYSDK_OFFSET(0xE8DDB00)
#define RPG_CLIENT_LONGTEXT_FINDVERTICESRANGE_OFFSET UNITYSDK_OFFSET(0xE8DE160)
#define RPG_CLIENT_LONGTEXT_SETNTHMESH_OFFSET UNITYSDK_OFFSET(0xE8DECA0)

namespace RPG::Client {
namespace offsets {
struct LongText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75862u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__clipRectTransform_k_u_BackingField = 0x208u;
    static constexpr ::std::size_t kField_m_ClipRect = 0x210u;
    static constexpr ::std::size_t kField_m_TempVerts = 0x220u;
    static constexpr ::std::size_t kField_m_SubTexts = 0x228u;
    static constexpr ::std::size_t kField_m_SubTextCount = 0x230u;
    static constexpr ::std::uint32_t kStatic_s_VertexHelper = 0x47B40u;
    static constexpr ::std::uint32_t kStatic_worldCorners = 0x47B48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8DF100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8DF290u;
    static constexpr ::std::uintptr_t kRva_get_clipRectTransform = 0xE8DAAE0u;
    static constexpr ::std::uintptr_t kRva_set_clipRectTransform = 0xE8DAAF0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0xE8DAB00u;
    static constexpr int kSlot_get_text = 105;
    static constexpr ::std::uintptr_t kRva_set_text = 0xE8DAB60u;
    static constexpr int kSlot_set_text = 106;
    static constexpr ::std::uintptr_t kRva_Cull = 0xE8DABC0u;
    static constexpr int kSlot_Cull = 65;
    static constexpr ::std::uintptr_t kRva_SetClipRect = 0xE8DB090u;
    static constexpr int kSlot_SetClipRect = 66;
    static constexpr ::std::uintptr_t kRva_SetClipSoftness = 0xE8DB230u;
    static constexpr int kSlot_SetClipSoftness = 67;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE8DB3C0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xE8DB4C0u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_ApplyTextGenerator = 0xE8DB6D0u;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0xE8DB990u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_OnTextChanged = 0xE8DDAB0u;
    static constexpr int kSlot_OnTextChanged = 107;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xE8DBD40u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_FillVertices = 0xE8DE720u;
    static constexpr ::std::uintptr_t kRva_FindVisibleRange = 0xE8DDB00u;
    static constexpr ::std::uintptr_t kRva_FindVerticesRange = 0xE8DE160u;
    static constexpr ::std::uintptr_t kRva_SetNthMesh = 0xE8DECA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LongText_TypeDefinitionIndex = 75862u;
#pragma pack(push, 1)
class LongText : public ::RPG::Client::LocalizedText {
public:
    using SubText = ::RPG::Client::LongText__SubText;
    using u_u_c = ::RPG::Client::LongText__u_u_c;
    ::UnityEngine::RectTransform* _clipRectTransform_k_u_BackingField; // 0x208
    ::UnityEngine::Rect m_ClipRect; // 0x210
    ::Il2CppArray<::UnityEngine::UIVertex>* m_TempVerts; // 0x220
    ::Il2CppList<::RPG::Client::LongText__SubText*>* m_SubTexts; // 0x228
    ::System::Int32 m_SubTextCount; // 0x230
    ::std::uint8_t _tail_pad_0x234[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::VertexHelper** StaticGet_s_VertexHelper() noexcept {
        return reinterpret_cast<::UnityEngine::UI::VertexHelper**>(::Il2CppClass::GetStaticFieldFromIndex(LongText_TypeDefinitionIndex, 0x47B40u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_worldCorners() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(LongText_TypeDefinitionIndex, 0x47B48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8DF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8DF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_clipRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipRectTransform { static constexpr ::std::uintptr_t rva = 0xE8DAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clipRectTransform"; using Fn = Fn_get_clipRectTransform; };
    ::UnityEngine::RectTransform* get_clipRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_GET_CLIPRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_GET_CLIPRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clipRectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_clipRectTransform { static constexpr ::std::uintptr_t rva = 0xE8DAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipRectTransform"; using Fn = Fn_set_clipRectTransform; };
    ::System::Void set_clipRectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_SET_CLIPRECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_SET_CLIPRECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0xE8DAB00u; static constexpr int slot = 105; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_text() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 105);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0xE8DAB60u; static constexpr int slot = 106; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_text(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 106, a1);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0xE8DABC0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_SetClipRect = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClipRect { static constexpr ::std::uintptr_t rva = 0xE8DB090u; static constexpr int slot = 66; static constexpr ::std::string_view name = "SetClipRect"; using Fn = Fn_SetClipRect; };
    ::System::Void SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_SETCLIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_SETCLIPRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2);
    }
    using Fn_SetClipSoftness = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetClipSoftness { static constexpr ::std::uintptr_t rva = 0xE8DB230u; static constexpr int slot = 67; static constexpr ::std::string_view name = "SetClipSoftness"; using Fn = Fn_SetClipSoftness; };
    ::System::Void SetClipSoftness(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_SETCLIPSOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_SETCLIPSOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipSoftness(::UnityEngine::Vector4 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 67, a1);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE8DB3C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xE8DB4C0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_ApplyTextGenerator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyTextGenerator { static constexpr ::std::uintptr_t rva = 0xE8DB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTextGenerator"; using Fn = Fn_ApplyTextGenerator; };
    ::System::Void ApplyTextGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_APPLYTEXTGENERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_APPLYTEXTGENERATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0xE8DB990u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_OnTextChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTextChanged { static constexpr ::std::uintptr_t rva = 0xE8DDAB0u; static constexpr int slot = 107; static constexpr ::std::string_view name = "OnTextChanged"; using Fn = Fn_OnTextChanged; };
    ::System::Void OnTextChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_ONTEXTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_ONTEXTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTextChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 107);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xE8DBD40u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_FillVertices = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::System::Int32*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_FillVertices { static constexpr ::std::uintptr_t rva = 0xE8DE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillVertices"; using Fn = Fn_FillVertices; };
    ::System::Void FillVertices(::UnityEngine::UI::VertexHelper* a1, ::Il2CppObject* a2, ::System::Int32* a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector2 a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_FILLVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::System::Int32*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_FILLVERTICES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FindVisibleRange = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_FindVisibleRange { static constexpr ::std::uintptr_t rva = 0xE8DDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindVisibleRange"; using Fn = Fn_FindVisibleRange; };
    ::System::Void FindVisibleRange(::UnityEngine::RectTransform* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_FINDVISIBLERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_FINDVISIBLERANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindVerticesRange = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FindVerticesRange { static constexpr ::std::uintptr_t rva = 0xE8DE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindVerticesRange"; using Fn = Fn_FindVerticesRange; };
    ::System::Void FindVerticesRange(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Int32* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_FINDVERTICESRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_FINDVERTICESRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetNthMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNthMesh { static constexpr ::std::uintptr_t rva = 0xE8DECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNthMesh"; using Fn = Fn_SetNthMesh; };
    ::System::Void SetNthMesh(::UnityEngine::Mesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LONGTEXT_SETNTHMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LONGTEXT_SETNTHMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LongText) == 0x238, "LongText size mismatch");
static_assert(offsetof(LongText, _clipRectTransform_k_u_BackingField) == 0x208, "LongText._clipRectTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(LongText, m_ClipRect) == 0x210, "LongText.m_ClipRect offset mismatch");
static_assert(offsetof(LongText, m_TempVerts) == 0x220, "LongText.m_TempVerts offset mismatch");
static_assert(offsetof(LongText, m_SubTexts) == 0x228, "LongText.m_SubTexts offset mismatch");
static_assert(offsetof(LongText, m_SubTextCount) == 0x230, "LongText.m_SubTextCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
