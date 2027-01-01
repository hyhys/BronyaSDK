#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TextOutline__Mode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorMode.h"

#define RPG_CLIENT_TEXTOUTLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6BC160)
#define RPG_CLIENT_TEXTOUTLINE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6BF300)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xF6BAEF0)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xF6BAF50)
#define RPG_CLIENT_TEXTOUTLINE_GET_REQUIREBASEMESH_OFFSET UNITYSDK_OFFSET(0xF6BAFB0)
#define RPG_CLIENT_TEXTOUTLINE_GET_ADDBASEMESH_OFFSET UNITYSDK_OFFSET(0xF6BAFF0)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORMODE_OFFSET UNITYSDK_OFFSET(0xF6BB040)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORMODE_OFFSET UNITYSDK_OFFSET(0xF6BB080)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0xF6BB1D0)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0xF6BB230)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0xF6BB390)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0xF6BB3F0)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORLT_OFFSET UNITYSDK_OFFSET(0xF6BB550)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORLT_OFFSET UNITYSDK_OFFSET(0xF6BB5B0)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORRT_OFFSET UNITYSDK_OFFSET(0xF6BB710)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORRT_OFFSET UNITYSDK_OFFSET(0xF6BB770)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORLB_OFFSET UNITYSDK_OFFSET(0xF6BB8D0)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORLB_OFFSET UNITYSDK_OFFSET(0xF6BB930)
#define RPG_CLIENT_TEXTOUTLINE_GET_COLORRB_OFFSET UNITYSDK_OFFSET(0xF6BBA90)
#define RPG_CLIENT_TEXTOUTLINE_SET_COLORRB_OFFSET UNITYSDK_OFFSET(0xF6BBAF0)
#define RPG_CLIENT_TEXTOUTLINE_GET_RAMPROTATION_OFFSET UNITYSDK_OFFSET(0xF6BBC50)
#define RPG_CLIENT_TEXTOUTLINE_SET_RAMPROTATION_OFFSET UNITYSDK_OFFSET(0xF6BBCA0)
#define RPG_CLIENT_TEXTOUTLINE_GET_RAMPSCALE_OFFSET UNITYSDK_OFFSET(0xF6BBE00)
#define RPG_CLIENT_TEXTOUTLINE_SET_RAMPSCALE_OFFSET UNITYSDK_OFFSET(0xF6BBE50)
#define RPG_CLIENT_TEXTOUTLINE_GET_RAMPOFFSET_OFFSET UNITYSDK_OFFSET(0xF6BBFB0)
#define RPG_CLIENT_TEXTOUTLINE_SET_RAMPOFFSET_OFFSET UNITYSDK_OFFSET(0xF6BC000)
#define RPG_CLIENT_TEXTOUTLINE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF6BC250)
#define RPG_CLIENT_TEXTOUTLINE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF6BC2D0)
#define RPG_CLIENT_TEXTOUTLINE_START_OFFSET UNITYSDK_OFFSET(0xF6BC410)
#define RPG_CLIENT_TEXTOUTLINE_INITMATERIAL_OFFSET UNITYSDK_OFFSET(0xF6BC460)
#define RPG_CLIENT_TEXTOUTLINE_APPLYFANCYPARAMS_OFFSET UNITYSDK_OFFSET(0xF6BCBD0)
#define RPG_CLIENT_TEXTOUTLINE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF6BCE80)
#define RPG_CLIENT_TEXTOUTLINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF6BD5B0)
#define RPG_CLIENT_TEXTOUTLINE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xF6BD890)
#define RPG_CLIENT_TEXTOUTLINE_MODIFYMESH_OFFSET_2 UNITYSDK_OFFSET(0xF6BD8E0)
#define RPG_CLIENT_TEXTOUTLINE_APPLYOUTLINE_OFFSET UNITYSDK_OFFSET(0xF6BDBB0)
#define RPG_CLIENT_TEXTOUTLINE_GET_ISFANCYINSTANCE_OFFSET UNITYSDK_OFFSET(0xF6BCB30)
#define RPG_CLIENT_TEXTOUTLINE_GET_SHADERCHANNELS_OFFSET UNITYSDK_OFFSET(0xF6BCD90)

namespace RPG::Client {
namespace offsets {
struct TextOutline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75984u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderMode = 0x20u;
    static constexpr ::std::size_t kField_alwaysOnTop = 0x24u;
    static constexpr ::std::size_t kField_outlineColor = 0x28u;
    static constexpr ::std::size_t kField_outlineWidth = 0x38u;
    static constexpr ::std::size_t kField_highQualityThreshold = 0x3Cu;
    static constexpr ::std::size_t kField_haloOutline = 0x40u;
    static constexpr ::std::size_t kField_useFancyOutline = 0x41u;
    static constexpr ::std::size_t kField_m_ColorMode = 0x44u;
    static constexpr ::std::size_t kField_m_RampData = 0x48u;
    static constexpr ::std::size_t kField_m_RampColorLeft = 0x50u;
    static constexpr ::std::size_t kField_m_RampColorRight = 0x60u;
    static constexpr ::std::size_t kField_m_4RampColorLB = 0x70u;
    static constexpr ::std::size_t kField_m_4RampColorRB = 0x80u;
    static constexpr ::std::size_t kField_m_RampRotation = 0x90u;
    static constexpr ::std::size_t kField_m_RampScale = 0x94u;
    static constexpr ::std::size_t kField_m_RampOffset = 0x98u;
    static constexpr ::std::size_t kField_m_ColorTex = 0xA0u;
    static constexpr ::std::size_t kField_m_ColorTexSpeed = 0xA8u;
    static constexpr ::std::size_t kField_m_NoiseTex = 0xB8u;
    static constexpr ::std::size_t kField_m_NoiseSpeed = 0xC0u;
    static constexpr ::std::size_t kField_m_SourceMat = 0xD0u;
    static constexpr ::std::size_t kField_m_MatInstance = 0xD8u;
    static constexpr ::std::size_t kField_m_Vert4 = 0xE0u;
    static constexpr ::std::size_t kField_m_Index = 0xE8u;
    static constexpr ::std::uint32_t kStatic_m_WorldUI = 0x29D90u;
    static constexpr ::std::uint32_t kStatic_m_DefaultUnlit = 0x29DA0u;
    static constexpr ::std::uint32_t kStatic_m_OutlineFancyMat = 0x29DB0u;
    static constexpr ::std::uint32_t kStatic_m_OutlineMat = 0x29DB8u;
    static constexpr ::std::uint32_t kStatic_m_ElementPosID = 0x8A90u;
    static constexpr ::std::uint32_t kStatic_m_ColorTexID = 0x8A94u;
    static constexpr ::std::uint32_t kStatic_m_Count = 0x8A98u;
    static constexpr ::std::uint32_t kStatic_m_ColorTexSpeedID = 0x8A9Cu;
    static constexpr ::std::uint32_t kStatic_m_NoiseSpeedID = 0x8AA0u;
    static constexpr ::std::uint32_t kStatic_m_ZTest = 0x8AA4u;
    static constexpr ::std::uint32_t kStatic_m_OutlineScale = 0x8AA8u;
    static constexpr ::std::uint32_t kStatic_m_FancyCount = 0x8AACu;
    static constexpr ::std::uint32_t kStatic_m_NoiseTexID = 0x8AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6BC160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6BF300u;
    static constexpr ::std::uintptr_t kRva_get_color = 0xF6BAEF0u;
    static constexpr int kSlot_get_color = 25;
    static constexpr ::std::uintptr_t kRva_set_color = 0xF6BAF50u;
    static constexpr int kSlot_set_color = 26;
    static constexpr ::std::uintptr_t kRva_get_RequireBaseMesh = 0xF6BAFB0u;
    static constexpr int kSlot_get_RequireBaseMesh = 23;
    static constexpr ::std::uintptr_t kRva_get_AddBaseMesh = 0xF6BAFF0u;
    static constexpr int kSlot_get_AddBaseMesh = 24;
    static constexpr ::std::uintptr_t kRva_get_colorMode = 0xF6BB040u;
    static constexpr int kSlot_get_colorMode = 27;
    static constexpr ::std::uintptr_t kRva_set_colorMode = 0xF6BB080u;
    static constexpr int kSlot_set_colorMode = 28;
    static constexpr ::std::uintptr_t kRva_get_colorLeft = 0xF6BB1D0u;
    static constexpr int kSlot_get_colorLeft = 29;
    static constexpr ::std::uintptr_t kRva_set_colorLeft = 0xF6BB230u;
    static constexpr int kSlot_set_colorLeft = 30;
    static constexpr ::std::uintptr_t kRva_get_colorRight = 0xF6BB390u;
    static constexpr int kSlot_get_colorRight = 31;
    static constexpr ::std::uintptr_t kRva_set_colorRight = 0xF6BB3F0u;
    static constexpr int kSlot_set_colorRight = 32;
    static constexpr ::std::uintptr_t kRva_get_colorLT = 0xF6BB550u;
    static constexpr int kSlot_get_colorLT = 33;
    static constexpr ::std::uintptr_t kRva_set_colorLT = 0xF6BB5B0u;
    static constexpr int kSlot_set_colorLT = 34;
    static constexpr ::std::uintptr_t kRva_get_colorRT = 0xF6BB710u;
    static constexpr int kSlot_get_colorRT = 35;
    static constexpr ::std::uintptr_t kRva_set_colorRT = 0xF6BB770u;
    static constexpr int kSlot_set_colorRT = 36;
    static constexpr ::std::uintptr_t kRva_get_colorLB = 0xF6BB8D0u;
    static constexpr int kSlot_get_colorLB = 37;
    static constexpr ::std::uintptr_t kRva_set_colorLB = 0xF6BB930u;
    static constexpr int kSlot_set_colorLB = 38;
    static constexpr ::std::uintptr_t kRva_get_colorRB = 0xF6BBA90u;
    static constexpr int kSlot_get_colorRB = 39;
    static constexpr ::std::uintptr_t kRva_set_colorRB = 0xF6BBAF0u;
    static constexpr int kSlot_set_colorRB = 40;
    static constexpr ::std::uintptr_t kRva_get_rampRotation = 0xF6BBC50u;
    static constexpr int kSlot_get_rampRotation = 41;
    static constexpr ::std::uintptr_t kRva_set_rampRotation = 0xF6BBCA0u;
    static constexpr int kSlot_set_rampRotation = 42;
    static constexpr ::std::uintptr_t kRva_get_rampScale = 0xF6BBE00u;
    static constexpr int kSlot_get_rampScale = 43;
    static constexpr ::std::uintptr_t kRva_set_rampScale = 0xF6BBE50u;
    static constexpr int kSlot_set_rampScale = 44;
    static constexpr ::std::uintptr_t kRva_get_rampOffset = 0xF6BBFB0u;
    static constexpr int kSlot_get_rampOffset = 45;
    static constexpr ::std::uintptr_t kRva_set_rampOffset = 0xF6BC000u;
    static constexpr int kSlot_set_rampOffset = 46;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF6BC250u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF6BC2D0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_Start = 0xF6BC410u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_InitMaterial = 0xF6BC460u;
    static constexpr ::std::uintptr_t kRva_ApplyFancyParams = 0xF6BCBD0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF6BCE80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF6BD5B0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0xF6BD890u;
    static constexpr int kSlot_ModifyMesh = 22;
    static constexpr ::std::uintptr_t kRva_ModifyMesh_2 = 0xF6BD8E0u;
    static constexpr int kSlot_ModifyMesh_2 = 21;
    static constexpr ::std::uintptr_t kRva_ApplyOutline = 0xF6BDBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsFancyInstance = 0xF6BCB30u;
    static constexpr ::std::uintptr_t kRva_get_shaderChannels = 0xF6BCD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextOutline_TypeDefinitionIndex = 75984u;
#pragma pack(push, 1)
class TextOutline : public ::UnityEngine::UI::BaseMeshEffect {
public:
    using Mode = ::RPG::Client::TextOutline__Mode;
    ::RPG::Client::TextOutline__Mode renderMode; // 0x20
    ::System::Boolean alwaysOnTop; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Color outlineColor; // 0x28
    ::System::Single outlineWidth; // 0x38
    ::System::Single highQualityThreshold; // 0x3C
    ::System::Boolean haloOutline; // 0x40
    ::System::Boolean useFancyOutline; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::UnityEngine::UI::ColorMode m_ColorMode; // 0x44
    ::UnityEngine::UI::RampData* m_RampData; // 0x48
    ::UnityEngine::Color m_RampColorLeft; // 0x50
    ::UnityEngine::Color m_RampColorRight; // 0x60
    ::UnityEngine::Color m_4RampColorLB; // 0x70
    ::UnityEngine::Color m_4RampColorRB; // 0x80
    ::System::Single m_RampRotation; // 0x90
    ::System::Single m_RampScale; // 0x94
    ::System::Single m_RampOffset; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::UnityEngine::Texture2D* m_ColorTex; // 0xA0
    ::UnityEngine::Vector4 m_ColorTexSpeed; // 0xA8
    ::UnityEngine::Texture2D* m_NoiseTex; // 0xB8
    ::UnityEngine::Vector4 m_NoiseSpeed; // 0xC0
    ::UnityEngine::Material* m_SourceMat; // 0xD0
    ::UnityEngine::Material* m_MatInstance; // 0xD8
    ::Il2CppArray<::UnityEngine::UIVertex>* m_Vert4; // 0xE0
    ::Il2CppArray<::System::Int32>* m_Index; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_m_WorldUI() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x29D90u));
    }
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_m_DefaultUnlit() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x29DA0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_OutlineFancyMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x29DB0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_OutlineMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x29DB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ElementPosID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8A90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ColorTexID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8A94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Count() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ColorTexSpeedID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8A9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseSpeedID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8AA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ZTest() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8AA4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8AA8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FancyCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8AACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseTexID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextOutline_TypeDefinitionIndex, 0x8AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6BC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6BF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0xF6BAEF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_color() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0xF6BAF50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_color(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_RequireBaseMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireBaseMesh { static constexpr ::std::uintptr_t rva = 0xF6BAFB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_RequireBaseMesh"; using Fn = Fn_get_RequireBaseMesh; };
    ::System::Boolean get_RequireBaseMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_REQUIREBASEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_REQUIREBASEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RequireBaseMesh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_AddBaseMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddBaseMesh { static constexpr ::std::uintptr_t rva = 0xF6BAFF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AddBaseMesh"; using Fn = Fn_get_AddBaseMesh; };
    ::System::Boolean get_AddBaseMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_ADDBASEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_ADDBASEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AddBaseMesh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_colorMode = ::UnityEngine::UI::ColorMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorMode { static constexpr ::std::uintptr_t rva = 0xF6BB040u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_colorMode"; using Fn = Fn_get_colorMode; };
    ::UnityEngine::UI::ColorMode get_colorMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ColorMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::ColorMode CallVirtual_get_colorMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::ColorMode>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_colorMode = ::System::Void (*)(void*, ::UnityEngine::UI::ColorMode, const ::MethodInfo*);
    struct Hook_set_colorMode { static constexpr ::std::uintptr_t rva = 0xF6BB080u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_colorMode"; using Fn = Fn_set_colorMode; };
    ::System::Void set_colorMode(::UnityEngine::UI::ColorMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ColorMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorMode(::UnityEngine::UI::ColorMode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_colorLeft = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLeft { static constexpr ::std::uintptr_t rva = 0xF6BB1D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_colorLeft"; using Fn = Fn_get_colorLeft; };
    ::UnityEngine::Color get_colorLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLeft() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_colorLeft = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLeft { static constexpr ::std::uintptr_t rva = 0xF6BB230u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_colorLeft"; using Fn = Fn_set_colorLeft; };
    ::System::Void set_colorLeft(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLeft(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_colorRight = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRight { static constexpr ::std::uintptr_t rva = 0xF6BB390u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_colorRight"; using Fn = Fn_get_colorRight; };
    ::UnityEngine::Color get_colorRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRight() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_colorRight = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRight { static constexpr ::std::uintptr_t rva = 0xF6BB3F0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_colorRight"; using Fn = Fn_set_colorRight; };
    ::System::Void set_colorRight(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRight(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_colorLT = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLT { static constexpr ::std::uintptr_t rva = 0xF6BB550u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_colorLT"; using Fn = Fn_get_colorLT; };
    ::UnityEngine::Color get_colorLT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORLT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORLT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLT() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_colorLT = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLT { static constexpr ::std::uintptr_t rva = 0xF6BB5B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_colorLT"; using Fn = Fn_set_colorLT; };
    ::System::Void set_colorLT(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORLT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORLT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLT(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_colorRT = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRT { static constexpr ::std::uintptr_t rva = 0xF6BB710u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_colorRT"; using Fn = Fn_get_colorRT; };
    ::UnityEngine::Color get_colorRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRT() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_colorRT = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRT { static constexpr ::std::uintptr_t rva = 0xF6BB770u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_colorRT"; using Fn = Fn_set_colorRT; };
    ::System::Void set_colorRT(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRT(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_colorLB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLB { static constexpr ::std::uintptr_t rva = 0xF6BB8D0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_colorLB"; using Fn = Fn_get_colorLB; };
    ::UnityEngine::Color get_colorLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_set_colorLB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLB { static constexpr ::std::uintptr_t rva = 0xF6BB930u; static constexpr int slot = 38; static constexpr ::std::string_view name = "set_colorLB"; using Fn = Fn_set_colorLB; };
    ::System::Void set_colorLB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLB(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_colorRB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRB { static constexpr ::std::uintptr_t rva = 0xF6BBA90u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_colorRB"; using Fn = Fn_get_colorRB; };
    ::UnityEngine::Color get_colorRB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_COLORRB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_COLORRB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_set_colorRB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRB { static constexpr ::std::uintptr_t rva = 0xF6BBAF0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "set_colorRB"; using Fn = Fn_set_colorRB; };
    ::System::Void set_colorRB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_COLORRB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_COLORRB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRB(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_get_rampRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampRotation { static constexpr ::std::uintptr_t rva = 0xF6BBC50u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_rampRotation"; using Fn = Fn_get_rampRotation; };
    ::System::Single get_rampRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_RAMPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_RAMPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampRotation() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_set_rampRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampRotation { static constexpr ::std::uintptr_t rva = 0xF6BBCA0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "set_rampRotation"; using Fn = Fn_set_rampRotation; };
    ::System::Void set_rampRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_RAMPROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_RAMPROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampRotation(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_get_rampScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampScale { static constexpr ::std::uintptr_t rva = 0xF6BBE00u; static constexpr int slot = 43; static constexpr ::std::string_view name = "get_rampScale"; using Fn = Fn_get_rampScale; };
    ::System::Single get_rampScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_RAMPSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_RAMPSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_set_rampScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampScale { static constexpr ::std::uintptr_t rva = 0xF6BBE50u; static constexpr int slot = 44; static constexpr ::std::string_view name = "set_rampScale"; using Fn = Fn_set_rampScale; };
    ::System::Void set_rampScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_RAMPSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_RAMPSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampScale(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_get_rampOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampOffset { static constexpr ::std::uintptr_t rva = 0xF6BBFB0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_rampOffset"; using Fn = Fn_get_rampOffset; };
    ::System::Single get_rampOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_RAMPOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_RAMPOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampOffset() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_set_rampOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampOffset { static constexpr ::std::uintptr_t rva = 0xF6BC000u; static constexpr int slot = 46; static constexpr ::std::string_view name = "set_rampOffset"; using Fn = Fn_set_rampOffset; };
    ::System::Void set_rampOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_SET_RAMPOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_SET_RAMPOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampOffset(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF6BC250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF6BC2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF6BC410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_InitMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMaterial { static constexpr ::std::uintptr_t rva = 0xF6BC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMaterial"; using Fn = Fn_InitMaterial; };
    ::System::Void InitMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_INITMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_INITMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyFancyParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyFancyParams { static constexpr ::std::uintptr_t rva = 0xF6BCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyFancyParams"; using Fn = Fn_ApplyFancyParams; };
    ::System::Void ApplyFancyParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_APPLYFANCYPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_APPLYFANCYPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF6BCE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF6BD5B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0xF6BD890u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ModifyMesh_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ModifyMesh_2 { static constexpr ::std::uintptr_t rva = 0xF6BD8E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh_2; };
    ::System::Void ModifyMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_MODIFYMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_MODIFYMESH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_ApplyOutline = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyOutline { static constexpr ::std::uintptr_t rva = 0xF6BDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyOutline"; using Fn = Fn_ApplyOutline; };
    ::System::Void ApplyOutline(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_APPLYOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_APPLYOUTLINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsFancyInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFancyInstance { static constexpr ::std::uintptr_t rva = 0xF6BCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFancyInstance"; using Fn = Fn_get_IsFancyInstance; };
    ::System::Boolean get_IsFancyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_ISFANCYINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_ISFANCYINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shaderChannels = ::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*);
    struct Hook_get_shaderChannels { static constexpr ::std::uintptr_t rva = 0xF6BCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shaderChannels"; using Fn = Fn_get_shaderChannels; };
    ::UnityEngine::AdditionalCanvasShaderChannels get_shaderChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTOUTLINE_GET_SHADERCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTOUTLINE_GET_SHADERCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextOutline) == 0xF0, "TextOutline size mismatch");
static_assert(offsetof(TextOutline, renderMode) == 0x20, "TextOutline.renderMode offset mismatch");
static_assert(offsetof(TextOutline, alwaysOnTop) == 0x24, "TextOutline.alwaysOnTop offset mismatch");
static_assert(offsetof(TextOutline, outlineColor) == 0x28, "TextOutline.outlineColor offset mismatch");
static_assert(offsetof(TextOutline, outlineWidth) == 0x38, "TextOutline.outlineWidth offset mismatch");
static_assert(offsetof(TextOutline, highQualityThreshold) == 0x3C, "TextOutline.highQualityThreshold offset mismatch");
static_assert(offsetof(TextOutline, haloOutline) == 0x40, "TextOutline.haloOutline offset mismatch");
static_assert(offsetof(TextOutline, useFancyOutline) == 0x41, "TextOutline.useFancyOutline offset mismatch");
static_assert(offsetof(TextOutline, m_ColorMode) == 0x44, "TextOutline.m_ColorMode offset mismatch");
static_assert(offsetof(TextOutline, m_RampData) == 0x48, "TextOutline.m_RampData offset mismatch");
static_assert(offsetof(TextOutline, m_RampColorLeft) == 0x50, "TextOutline.m_RampColorLeft offset mismatch");
static_assert(offsetof(TextOutline, m_RampColorRight) == 0x60, "TextOutline.m_RampColorRight offset mismatch");
static_assert(offsetof(TextOutline, m_4RampColorLB) == 0x70, "TextOutline.m_4RampColorLB offset mismatch");
static_assert(offsetof(TextOutline, m_4RampColorRB) == 0x80, "TextOutline.m_4RampColorRB offset mismatch");
static_assert(offsetof(TextOutline, m_RampRotation) == 0x90, "TextOutline.m_RampRotation offset mismatch");
static_assert(offsetof(TextOutline, m_RampScale) == 0x94, "TextOutline.m_RampScale offset mismatch");
static_assert(offsetof(TextOutline, m_RampOffset) == 0x98, "TextOutline.m_RampOffset offset mismatch");
static_assert(offsetof(TextOutline, m_ColorTex) == 0xA0, "TextOutline.m_ColorTex offset mismatch");
static_assert(offsetof(TextOutline, m_ColorTexSpeed) == 0xA8, "TextOutline.m_ColorTexSpeed offset mismatch");
static_assert(offsetof(TextOutline, m_NoiseTex) == 0xB8, "TextOutline.m_NoiseTex offset mismatch");
static_assert(offsetof(TextOutline, m_NoiseSpeed) == 0xC0, "TextOutline.m_NoiseSpeed offset mismatch");
static_assert(offsetof(TextOutline, m_SourceMat) == 0xD0, "TextOutline.m_SourceMat offset mismatch");
static_assert(offsetof(TextOutline, m_MatInstance) == 0xD8, "TextOutline.m_MatInstance offset mismatch");
static_assert(offsetof(TextOutline, m_Vert4) == 0xE0, "TextOutline.m_Vert4 offset mismatch");
static_assert(offsetof(TextOutline, m_Index) == 0xE8, "TextOutline.m_Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
