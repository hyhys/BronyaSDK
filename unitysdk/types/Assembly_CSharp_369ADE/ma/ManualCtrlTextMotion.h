#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"

#define RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0xECC7690)
#define RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xECC6BC0)
#define RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xECC7100)
#define RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xECC7270)
#define RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_OFOODNDCHMG_OFFSET UNITYSDK_OFFSET(0xECC6D50)
#define RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_PMNOCKFGAAG_OFFSET UNITYSDK_OFFSET(0xECC7410)

namespace RPG::Client::Motions {
namespace offsets {
struct ManualCtrlTextMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76895u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibleCharCount = 0x20u;
    static constexpr ::std::size_t kField_enable = 0x24u;
    static constexpr ::std::size_t kField_showOutline = 0x25u;
    static constexpr ::std::size_t kField_effectColor = 0x28u;
    static constexpr ::std::size_t kField_effectDistance = 0x38u;
    static constexpr ::std::size_t kField_useGraphicAlpha = 0x40u;
    static constexpr ::std::size_t kField_PMGCDJEFFIL = 0x48u;
    static constexpr ::std::size_t kField_BKIBLEGOACO = 0x50u;
    static constexpr ::std::size_t kField_EMCGACPENFP = 0x58u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC7690u;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0xECC6BC0u;
    static constexpr int kSlot_ModifyMesh = 22;
    static constexpr ::std::uintptr_t kRva_Update = 0xECC7100u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xECC7270u;
    static constexpr ::std::uintptr_t kRva_OFOODNDCHMG = 0xECC6D50u;
    static constexpr ::std::uintptr_t kRva_PMNOCKFGAAG = 0xECC7410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManualCtrlTextMotion_TypeDefinitionIndex = 76895u;
#pragma pack(push, 1)
class ManualCtrlTextMotion : public ::UnityEngine::UI::BaseMeshEffect {
public:
    ::System::Int32 visibleCharCount; // 0x20
    ::System::Boolean enable; // 0x24
    ::System::Boolean showOutline; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::UnityEngine::Color effectColor; // 0x28
    ::UnityEngine::Vector2 effectDistance; // 0x38
    ::System::Boolean useGraphicAlpha; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::UI::Text* PMGCDJEFFIL; // 0x48
    ::KNBEDHIFIEE* BKIBLEGOACO; // 0x50
    ::System::Single EMCGACPENFP; // 0x58
    ::System::Boolean HDJOGGDMCIO; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0xECC6BC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xECC7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xECC7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFOODNDCHMG = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Color, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFOODNDCHMG { static constexpr ::std::uintptr_t rva = 0xECC6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOODNDCHMG"; using Fn = Fn_OFOODNDCHMG; };
    ::System::Void OFOODNDCHMG(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Color a2, ::UnityEngine::Vector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_OFOODNDCHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Color, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_OFOODNDCHMG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PMNOCKFGAAG = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMNOCKFGAAG { static constexpr ::std::uintptr_t rva = 0xECC7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNOCKFGAAG"; using Fn = Fn_PMNOCKFGAAG; };
    ::System::Void PMNOCKFGAAG(::Il2CppObject* a1, ::UnityEngine::Color32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_PMNOCKFGAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MANUALCTRLTEXTMOTION_PMNOCKFGAAG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManualCtrlTextMotion) == 0x60, "ManualCtrlTextMotion size mismatch");
static_assert(offsetof(ManualCtrlTextMotion, visibleCharCount) == 0x20, "ManualCtrlTextMotion.visibleCharCount offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, enable) == 0x24, "ManualCtrlTextMotion.enable offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, showOutline) == 0x25, "ManualCtrlTextMotion.showOutline offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, effectColor) == 0x28, "ManualCtrlTextMotion.effectColor offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, effectDistance) == 0x38, "ManualCtrlTextMotion.effectDistance offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, useGraphicAlpha) == 0x40, "ManualCtrlTextMotion.useGraphicAlpha offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, PMGCDJEFFIL) == 0x48, "ManualCtrlTextMotion.PMGCDJEFFIL offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, BKIBLEGOACO) == 0x50, "ManualCtrlTextMotion.BKIBLEGOACO offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, EMCGACPENFP) == 0x58, "ManualCtrlTextMotion.EMCGACPENFP offset mismatch");
static_assert(offsetof(ManualCtrlTextMotion, HDJOGGDMCIO) == 0x5C, "ManualCtrlTextMotion.HDJOGGDMCIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Motions
