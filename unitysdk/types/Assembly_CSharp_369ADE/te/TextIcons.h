#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_TEXTICONS_CTOR_OFFSET UNITYSDK_OFFSET(0xF6B7E80)
#define RPG_CLIENT_TEXTICONS_GET_ICONS_OFFSET UNITYSDK_OFFSET(0xF6B0FC0)
#define RPG_CLIENT_TEXTICONS_SET_ICONS_OFFSET UNITYSDK_OFFSET(0xF6B1000)
#define RPG_CLIENT_TEXTICONS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF6B1050)
#define RPG_CLIENT_TEXTICONS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF6B15C0)
#define RPG_CLIENT_TEXTICONS_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0xF6B2180)
#define RPG_CLIENT_TEXTICONS_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xF6B3610)
#define RPG_CLIENT_TEXTICONS_CULL_OFFSET UNITYSDK_OFFSET(0xF6B3840)
#define RPG_CLIENT_TEXTICONS_SETCLIPRECT_OFFSET UNITYSDK_OFFSET(0xF6B38A0)
#define RPG_CLIENT_TEXTICONS_CLEAR_OFFSET UNITYSDK_OFFSET(0xF6B3900)
#define RPG_CLIENT_TEXTICONS_JENFGEEHAOF_OFFSET UNITYSDK_OFFSET(0xF6B3250)
#define RPG_CLIENT_TEXTICONS_FFKJOPELDPP_OFFSET UNITYSDK_OFFSET(0xF6B3F80)
#define RPG_CLIENT_TEXTICONS_OMFCJIEMEDK_OFFSET UNITYSDK_OFFSET(0xF6B4310)
#define RPG_CLIENT_TEXTICONS_CFGCILKDEEB_OFFSET UNITYSDK_OFFSET(0xF6B6F20)
#define RPG_CLIENT_TEXTICONS_PHHIBFMOKIM_OFFSET UNITYSDK_OFFSET(0xF6B5DE0)
#define RPG_CLIENT_TEXTICONS_CPGODLFKMEN_OFFSET UNITYSDK_OFFSET(0xF6B1350)
#define RPG_CLIENT_TEXTICONS_GFOGDDEMDKB_OFFSET UNITYSDK_OFFSET(0xF6B1F90)
#define RPG_CLIENT_TEXTICONS_BKLBALDEGHK_OFFSET UNITYSDK_OFFSET(0xF6B7C90)
#define RPG_CLIENT_TEXTICONS_GJOFAHEIHFK_OFFSET UNITYSDK_OFFSET(0xF6B54D0)
#define RPG_CLIENT_TEXTICONS_BUILDICONATLAS_B_13_0_OFFSET UNITYSDK_OFFSET(0xF6B7EC0)
#define RPG_CLIENT_TEXTICONS_BUILDICONATLAS_B_13_1_OFFSET UNITYSDK_OFFSET(0xF6B7F10)

namespace RPG::Client {
namespace offsets {
struct TextIcons_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75978u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icons = 0x18u;
    static constexpr ::std::size_t kField_HAPMAPAJMOC = 0x20u;
    static constexpr ::std::size_t kField_GGABAIOMHPE = 0x28u;
    static constexpr ::std::size_t kField_AJLNAFOHFJP = 0x30u;
    static constexpr ::std::size_t kField_AMGJPHOPMOM = 0x38u;
    static constexpr ::std::size_t kField_CHNBCOANIJA = 0x40u;
    static constexpr ::std::size_t kField_DIDCHGMBHLI = 0x48u;
    static constexpr ::std::size_t kField_CAOMNOEAJCC = 0x50u;
    static constexpr ::std::size_t kField_ELKGDBPFCMI = 0x60u;
    static constexpr ::std::size_t kField_OMAOFBNHCFL = 0x68u;
    static constexpr ::std::size_t kField_NNIFBDFMHKI = 0x6Cu;
    static constexpr ::std::size_t kField_DIEDAENPFLG = 0x70u;
    static constexpr ::std::uint32_t kStatic_MJJPAPGBALA = 0x29610u;
    static constexpr ::std::uint32_t kStatic_NJPALBPLPIJ = 0x29618u;
    static constexpr ::std::uint32_t kStatic_EKJGCDIEEHB = 0x29620u;
    static constexpr ::std::uint32_t kStatic_NMGAADNPIOG = 0x29628u;
    static constexpr ::std::uint32_t kStatic_CPOFKPJOCEF = 0x29630u;
    static constexpr ::std::uint32_t kStatic_AOMGOGBFECA = 0x8980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6B7E80u;
    static constexpr ::std::uintptr_t kRva_get_icons = 0xF6B0FC0u;
    static constexpr ::std::uintptr_t kRva_set_icons = 0xF6B1000u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF6B1050u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF6B15C0u;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0xF6B2180u;
    static constexpr int kSlot_UpdateGeometry = 4;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xF6B3610u;
    static constexpr int kSlot_UpdateMaterial = 5;
    static constexpr ::std::uintptr_t kRva_Cull = 0xF6B3840u;
    static constexpr int kSlot_Cull = 6;
    static constexpr ::std::uintptr_t kRva_SetClipRect = 0xF6B38A0u;
    static constexpr int kSlot_SetClipRect = 7;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF6B3900u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_JENFGEEHAOF = 0xF6B3250u;
    static constexpr ::std::uintptr_t kRva_FFKJOPELDPP = 0xF6B3F80u;
    static constexpr ::std::uintptr_t kRva_OMFCJIEMEDK = 0xF6B4310u;
    static constexpr ::std::uintptr_t kRva_CFGCILKDEEB = 0xF6B6F20u;
    static constexpr ::std::uintptr_t kRva_PHHIBFMOKIM = 0xF6B5DE0u;
    static constexpr ::std::uintptr_t kRva_CPGODLFKMEN = 0xF6B1350u;
    static constexpr ::std::uintptr_t kRva_GFOGDDEMDKB = 0xF6B1F90u;
    static constexpr ::std::uintptr_t kRva_BKLBALDEGHK = 0xF6B7C90u;
    static constexpr ::std::uintptr_t kRva_GJOFAHEIHFK = 0xF6B54D0u;
    static constexpr ::std::uintptr_t kRva_m_BuildIconAtlas_b_u_13_0 = 0xF6B7EC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildIconAtlas_b_u_13_1 = 0xF6B7F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextIcons_TypeDefinitionIndex = 75978u;
#pragma pack(push, 1)
class TextIcons : public ::UnityEngine::MonoBehaviour {
public:
    using NHNIPNOBFLM = ::RPG::Client::TextIcons__NHNIPNOBFLM;
    using KMPBAAJEKPL = ::RPG::Client::TextIcons__KMPBAAJEKPL;
    using OPCDCEBBCHA = ::RPG::Client::TextIcons__OPCDCEBBCHA;
    using u_u_c = ::RPG::Client::TextIcons__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::TextIcons__u_u_c_u_DisplayClass13_0;
    ::Il2CppArray<::UnityEngine::Sprite*>* m_Icons; // 0x18
    ::UnityEngine::UI::Text* HAPMAPAJMOC; // 0x20
    ::Il2CppArray<::UnityEngine::Vector4>* GGABAIOMHPE; // 0x28
    ::UnityEngine::Texture* AJLNAFOHFJP; // 0x30
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::TextIcons__KMPBAAJEKPL*>* AMGJPHOPMOM; // 0x38
    ::Il2CppArray<::RPG::Client::TextIcons__OPCDCEBBCHA>* CHNBCOANIJA; // 0x40
    ::Il2CppArray<::System::Single>* DIDCHGMBHLI; // 0x48
    ::UnityEngine::Rect CAOMNOEAJCC; // 0x50
    ::UnityEngine::Material* ELKGDBPFCMI; // 0x60
    ::System::Int32 OMAOFBNHCFL; // 0x68
    ::System::Int32 NNIFBDFMHKI; // 0x6C
    ::UnityEngine::Experimental::Rendering::GraphicsFormat DIEDAENPFLG; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_MJJPAPGBALA() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons_TypeDefinitionIndex, 0x29610u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_NJPALBPLPIJ() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons_TypeDefinitionIndex, 0x29618u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::UIVertex>** StaticGet_EKJGCDIEEHB() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::UIVertex>**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons_TypeDefinitionIndex, 0x29620u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::VertexHelper*>** StaticGet_NMGAADNPIOG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::VertexHelper*>**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons_TypeDefinitionIndex, 0x29628u));
    }
    [[nodiscard]] static ::UnityEngine::Texture** StaticGet_CPOFKPJOCEF() noexcept {
        return reinterpret_cast<::UnityEngine::Texture**>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons_TypeDefinitionIndex, 0x29630u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AOMGOGBFECA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextIcons_TypeDefinitionIndex, 0x8980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6B7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_icons = ::Il2CppArray<::UnityEngine::Sprite*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_icons { static constexpr ::std::uintptr_t rva = 0xF6B0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_icons"; using Fn = Fn_get_icons; };
    ::Il2CppArray<::UnityEngine::Sprite*>* get_icons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_GET_ICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Sprite*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_GET_ICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_icons = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_set_icons { static constexpr ::std::uintptr_t rva = 0xF6B1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_icons"; using Fn = Fn_set_icons; };
    ::System::Void set_icons(::Il2CppArray<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_SET_ICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_SET_ICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF6B1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF6B15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0xF6B2180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xF6B3610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0xF6B3840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_CULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetClipRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_SetClipRect { static constexpr ::std::uintptr_t rva = 0xF6B38A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetClipRect"; using Fn = Fn_SetClipRect; };
    ::System::Void SetClipRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_SETCLIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_SETCLIPRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipRect(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF6B3900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JENFGEEHAOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JENFGEEHAOF { static constexpr ::std::uintptr_t rva = 0xF6B3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENFGEEHAOF"; using Fn = Fn_JENFGEEHAOF; };
    ::System::Void JENFGEEHAOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_JENFGEEHAOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_JENFGEEHAOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKJOPELDPP = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_FFKJOPELDPP { static constexpr ::std::uintptr_t rva = 0xF6B3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKJOPELDPP"; using Fn = Fn_FFKJOPELDPP; };
    ::Il2CppArray<::System::Single>* FFKJOPELDPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_FFKJOPELDPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_FFKJOPELDPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMFCJIEMEDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMFCJIEMEDK { static constexpr ::std::uintptr_t rva = 0xF6B4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFCJIEMEDK"; using Fn = Fn_OMFCJIEMEDK; };
    ::System::Void OMFCJIEMEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_OMFCJIEMEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_OMFCJIEMEDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGCILKDEEB = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFGCILKDEEB { static constexpr ::std::uintptr_t rva = 0xF6B6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGCILKDEEB"; using Fn = Fn_CFGCILKDEEB; };
    ::System::Void CFGCILKDEEB(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_CFGCILKDEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_CFGCILKDEEB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHHIBFMOKIM = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PHHIBFMOKIM { static constexpr ::std::uintptr_t rva = 0xF6B5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHHIBFMOKIM"; using Fn = Fn_PHHIBFMOKIM; };
    ::System::Void PHHIBFMOKIM(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_PHHIBFMOKIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_PHHIBFMOKIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CPGODLFKMEN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CPGODLFKMEN { static constexpr ::std::uintptr_t rva = 0xF6B1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGODLFKMEN"; using Fn = Fn_CPGODLFKMEN; };
    static ::System::Void CPGODLFKMEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_CPGODLFKMEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_CPGODLFKMEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GFOGDDEMDKB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GFOGDDEMDKB { static constexpr ::std::uintptr_t rva = 0xF6B1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOGDDEMDKB"; using Fn = Fn_GFOGDDEMDKB; };
    static ::System::Void GFOGDDEMDKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_GFOGDDEMDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_GFOGDDEMDKB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BKLBALDEGHK = ::System::Void (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_BKLBALDEGHK { static constexpr ::std::uintptr_t rva = 0xF6B7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKLBALDEGHK"; using Fn = Fn_BKLBALDEGHK; };
    static ::System::Void BKLBALDEGHK(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_BKLBALDEGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_BKLBALDEGHK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GJOFAHEIHFK = ::System::Boolean (*)(::Il2CppArray<::RPG::Client::TextIcons__OPCDCEBBCHA>**, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_GJOFAHEIHFK { static constexpr ::std::uintptr_t rva = 0xF6B54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJOFAHEIHFK"; using Fn = Fn_GJOFAHEIHFK; };
    static ::System::Boolean GJOFAHEIHFK(::Il2CppArray<::RPG::Client::TextIcons__OPCDCEBBCHA>** a1, ::Il2CppArray<::UnityEngine::Sprite*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_GJOFAHEIHFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::Client::TextIcons__OPCDCEBBCHA>**, ::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_GJOFAHEIHFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BuildIconAtlas_b_u_13_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BuildIconAtlas_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xF6B7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildIconAtlas>b__13_0"; using Fn = Fn_m_BuildIconAtlas_b_u_13_0; };
    ::System::Boolean m_BuildIconAtlas_b_u_13_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_BUILDICONATLAS_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_BUILDICONATLAS_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildIconAtlas_b_u_13_1 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BuildIconAtlas_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0xF6B7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildIconAtlas>b__13_1"; using Fn = Fn_m_BuildIconAtlas_b_u_13_1; };
    ::System::Boolean m_BuildIconAtlas_b_u_13_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_BUILDICONATLAS_B_13_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_BUILDICONATLAS_B_13_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextIcons) == 0x78, "TextIcons size mismatch");
static_assert(offsetof(TextIcons, m_Icons) == 0x18, "TextIcons.m_Icons offset mismatch");
static_assert(offsetof(TextIcons, HAPMAPAJMOC) == 0x20, "TextIcons.HAPMAPAJMOC offset mismatch");
static_assert(offsetof(TextIcons, GGABAIOMHPE) == 0x28, "TextIcons.GGABAIOMHPE offset mismatch");
static_assert(offsetof(TextIcons, AJLNAFOHFJP) == 0x30, "TextIcons.AJLNAFOHFJP offset mismatch");
static_assert(offsetof(TextIcons, AMGJPHOPMOM) == 0x38, "TextIcons.AMGJPHOPMOM offset mismatch");
static_assert(offsetof(TextIcons, CHNBCOANIJA) == 0x40, "TextIcons.CHNBCOANIJA offset mismatch");
static_assert(offsetof(TextIcons, DIDCHGMBHLI) == 0x48, "TextIcons.DIDCHGMBHLI offset mismatch");
static_assert(offsetof(TextIcons, CAOMNOEAJCC) == 0x50, "TextIcons.CAOMNOEAJCC offset mismatch");
static_assert(offsetof(TextIcons, ELKGDBPFCMI) == 0x60, "TextIcons.ELKGDBPFCMI offset mismatch");
static_assert(offsetof(TextIcons, OMAOFBNHCFL) == 0x68, "TextIcons.OMAOFBNHCFL offset mismatch");
static_assert(offsetof(TextIcons, NNIFBDFMHKI) == 0x6C, "TextIcons.NNIFBDFMHKI offset mismatch");
static_assert(offsetof(TextIcons, DIEDAENPFLG) == 0x70, "TextIcons.DIEDAENPFLG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
