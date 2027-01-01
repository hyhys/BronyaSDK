#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_SPPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B6BA0)
#define RPG_CLIENT_SPPROGRESS_GET_COLOR2_OFFSET UNITYSDK_OFFSET(0xF4B6060)
#define RPG_CLIENT_SPPROGRESS_SET_COLOR2_OFFSET UNITYSDK_OFFSET(0xF4B60C0)
#define RPG_CLIENT_SPPROGRESS_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF4B62B0)
#define RPG_CLIENT_SPPROGRESS_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF4B6300)
#define RPG_CLIENT_SPPROGRESS_GET_FILLAMOUNT2_OFFSET UNITYSDK_OFFSET(0xF4B6390)
#define RPG_CLIENT_SPPROGRESS_SET_FILLAMOUNT2_OFFSET UNITYSDK_OFFSET(0xF4B63E0)
#define RPG_CLIENT_SPPROGRESS_GET_USESECONDFILL_OFFSET UNITYSDK_OFFSET(0xF4B6470)
#define RPG_CLIENT_SPPROGRESS_SET_USESECONDFILL_OFFSET UNITYSDK_OFFSET(0xF4B64C0)
#define RPG_CLIENT_SPPROGRESS_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xF4B6150)
#define RPG_CLIENT_SPPROGRESS_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xF4B65D0)
#define RPG_CLIENT_SPPROGRESS_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xF4B67B0)
#define RPG_CLIENT_SPPROGRESS_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xF4B6800)
#define RPG_CLIENT_SPPROGRESS_REFRESH_OFFSET UNITYSDK_OFFSET(0xF4B6850)
#define RPG_CLIENT_SPPROGRESS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF4B6B10)
#define RPG_CLIENT_SPPROGRESS_GET_MATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xF4B6540)

namespace RPG::Client {
namespace offsets {
struct SPProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75935u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FillAmount = 0xF0u;
    static constexpr ::std::size_t kField_m_FillAmount2 = 0xF4u;
    static constexpr ::std::size_t kField_m_UseSecondFill = 0xF8u;
    static constexpr ::std::size_t kField_m_Color2 = 0xFCu;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x110u;
    static constexpr ::std::size_t kField_m_Color2ID = 0x118u;
    static constexpr ::std::size_t kField_m_FillAmountID = 0x11Cu;
    static constexpr ::std::size_t kField_m_FillAmount2ID = 0x120u;
    static constexpr ::std::size_t kField_m_Fill2ID = 0x124u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B6BA0u;
    static constexpr ::std::uintptr_t kRva_get_color2 = 0xF4B6060u;
    static constexpr ::std::uintptr_t kRva_set_color2 = 0xF4B60C0u;
    static constexpr ::std::uintptr_t kRva_get_fillAmount = 0xF4B62B0u;
    static constexpr ::std::uintptr_t kRva_set_fillAmount = 0xF4B6300u;
    static constexpr ::std::uintptr_t kRva_get_fillAmount2 = 0xF4B6390u;
    static constexpr ::std::uintptr_t kRva_set_fillAmount2 = 0xF4B63E0u;
    static constexpr ::std::uintptr_t kRva_get_useSecondFill = 0xF4B6470u;
    static constexpr ::std::uintptr_t kRva_set_useSecondFill = 0xF4B64C0u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0xF4B6150u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_get_material = 0xF4B65D0u;
    static constexpr int kSlot_get_material = 35;
    static constexpr ::std::uintptr_t kRva_set_material = 0xF4B67B0u;
    static constexpr int kSlot_set_material = 36;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xF4B6800u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xF4B6850u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF4B6B10u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_get_MaterialInstance = 0xF4B6540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SPProgress_TypeDefinitionIndex = 75935u;
#pragma pack(push, 1)
class SPProgress : public ::UnityEngine::UI::MaskableGraphic {
public:
    ::System::Single m_FillAmount; // 0xF0
    ::System::Single m_FillAmount2; // 0xF4
    ::System::Boolean m_UseSecondFill; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::UnityEngine::Color m_Color2; // 0xFC
    ::std::uint8_t _pad_0x10C[0x4];
    ::UnityEngine::Material* m_MaterialInstance; // 0x110
    ::System::Int32 m_Color2ID; // 0x118
    ::System::Int32 m_FillAmountID; // 0x11C
    ::System::Int32 m_FillAmount2ID; // 0x120
    ::System::Int32 m_Fill2ID; // 0x124
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_color2 = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color2 { static constexpr ::std::uintptr_t rva = 0xF4B6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color2"; using Fn = Fn_get_color2; };
    ::UnityEngine::Color get_color2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_COLOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_COLOR2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color2 = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color2 { static constexpr ::std::uintptr_t rva = 0xF4B60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color2"; using Fn = Fn_set_color2; };
    ::System::Void set_color2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_SET_COLOR2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_SET_COLOR2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillAmount { static constexpr ::std::uintptr_t rva = 0xF4B62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillAmount"; using Fn = Fn_get_fillAmount; };
    ::System::Single get_fillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fillAmount { static constexpr ::std::uintptr_t rva = 0xF4B6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillAmount"; using Fn = Fn_set_fillAmount; };
    ::System::Void set_fillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillAmount2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillAmount2 { static constexpr ::std::uintptr_t rva = 0xF4B6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillAmount2"; using Fn = Fn_get_fillAmount2; };
    ::System::Single get_fillAmount2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_FILLAMOUNT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_FILLAMOUNT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillAmount2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fillAmount2 { static constexpr ::std::uintptr_t rva = 0xF4B63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillAmount2"; using Fn = Fn_set_fillAmount2; };
    ::System::Void set_fillAmount2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_SET_FILLAMOUNT2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_SET_FILLAMOUNT2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useSecondFill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useSecondFill { static constexpr ::std::uintptr_t rva = 0xF4B6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useSecondFill"; using Fn = Fn_get_useSecondFill; };
    ::System::Boolean get_useSecondFill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_USESECONDFILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_USESECONDFILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useSecondFill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useSecondFill { static constexpr ::std::uintptr_t rva = 0xF4B64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useSecondFill"; using Fn = Fn_set_useSecondFill; };
    ::System::Void set_useSecondFill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_SET_USESECONDFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_SET_USESECONDFILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0xF4B6150u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0xF4B65D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_material() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0xF4B67B0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_material(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xF4B6800u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xF4B6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF4B6B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MaterialInstance = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialInstance { static constexpr ::std::uintptr_t rva = 0xF4B6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialInstance"; using Fn = Fn_get_MaterialInstance; };
    ::UnityEngine::Material* get_MaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPPROGRESS_GET_MATERIALINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPPROGRESS_GET_MATERIALINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SPProgress) == 0x128, "SPProgress size mismatch");
static_assert(offsetof(SPProgress, m_FillAmount) == 0xF0, "SPProgress.m_FillAmount offset mismatch");
static_assert(offsetof(SPProgress, m_FillAmount2) == 0xF4, "SPProgress.m_FillAmount2 offset mismatch");
static_assert(offsetof(SPProgress, m_UseSecondFill) == 0xF8, "SPProgress.m_UseSecondFill offset mismatch");
static_assert(offsetof(SPProgress, m_Color2) == 0xFC, "SPProgress.m_Color2 offset mismatch");
static_assert(offsetof(SPProgress, m_MaterialInstance) == 0x110, "SPProgress.m_MaterialInstance offset mismatch");
static_assert(offsetof(SPProgress, m_Color2ID) == 0x118, "SPProgress.m_Color2ID offset mismatch");
static_assert(offsetof(SPProgress, m_FillAmountID) == 0x11C, "SPProgress.m_FillAmountID offset mismatch");
static_assert(offsetof(SPProgress, m_FillAmount2ID) == 0x120, "SPProgress.m_FillAmount2ID offset mismatch");
static_assert(offsetof(SPProgress, m_Fill2ID) == 0x124, "SPProgress.m_Fill2ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
