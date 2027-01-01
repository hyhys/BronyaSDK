#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIPartialBlur__ShapeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIPartialBlur__UnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIPARTIALBLUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF88E870)
#define RPG_CLIENT_UIPARTIALBLUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF88E880)
#define RPG_CLIENT_UIPARTIALBLUR_PROCREGISTEREDUIPARTIALBLUR_OFFSET UNITYSDK_OFFSET(0xF88DDE0)
#define RPG_CLIENT_UIPARTIALBLUR_GET_RECTTRANS_OFFSET UNITYSDK_OFFSET(0xF88E360)
#define RPG_CLIENT_UIPARTIALBLUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF88E3E0)
#define RPG_CLIENT_UIPARTIALBLUR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF88E570)
#define RPG_CLIENT_UIPARTIALBLUR_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xF88E630)
#define RPG_CLIENT_UIPARTIALBLUR_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xF88E680)
#define RPG_CLIENT_UIPARTIALBLUR_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xF88E6D0)
#define RPG_CLIENT_UIPARTIALBLUR_TRYGETUIMETA_OFFSET UNITYSDK_OFFSET(0xF88DFD0)

namespace RPG::Client {
namespace offsets {
struct UIPartialBlur_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76435u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Shape = 0x18u;
    static constexpr ::std::size_t kField_RectRoundType = 0x1Cu;
    static constexpr ::std::size_t kField_RLeftTop = 0x20u;
    static constexpr ::std::size_t kField_RRightTop = 0x24u;
    static constexpr ::std::size_t kField_RLeftBottom = 0x28u;
    static constexpr ::std::size_t kField_RRightBottom = 0x2Cu;
    static constexpr ::std::size_t kField_BlurSmooth = 0x30u;
    static constexpr ::std::size_t kField_m_RectTrans = 0x38u;
    static constexpr ::std::uint32_t kStatic_RegisterUIPartialBlur = 0x41DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88E870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF88E880u;
    static constexpr ::std::uintptr_t kRva_ProcRegisteredUIPartialBlur = 0xF88DDE0u;
    static constexpr ::std::uintptr_t kRva_get_RectTrans = 0xF88E360u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF88E3E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF88E570u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xF88E630u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xF88E680u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0xF88E6D0u;
    static constexpr ::std::uintptr_t kRva_TryGetUIMeta = 0xF88DFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPartialBlur_TypeDefinitionIndex = 76435u;
#pragma pack(push, 1)
class UIPartialBlur : public ::UnityEngine::MonoBehaviour {
public:
    using ShapeType = ::RPG::Client::UIPartialBlur__ShapeType;
    using UnitType = ::RPG::Client::UIPartialBlur__UnitType;
    ::RPG::Client::UIPartialBlur__ShapeType Shape; // 0x18
    ::RPG::Client::UIPartialBlur__UnitType RectRoundType; // 0x1C
    ::System::Single RLeftTop; // 0x20
    ::System::Single RRightTop; // 0x24
    ::System::Single RLeftBottom; // 0x28
    ::System::Single RRightBottom; // 0x2C
    ::System::Single BlurSmooth; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::RectTransform* m_RectTrans; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::UIPartialBlur*>** StaticGet_RegisterUIPartialBlur() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::UIPartialBlur*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIPartialBlur_TypeDefinitionIndex, 0x41DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF88E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ProcRegisteredUIPartialBlur = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ProcRegisteredUIPartialBlur { static constexpr ::std::uintptr_t rva = 0xF88DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcRegisteredUIPartialBlur"; using Fn = Fn_ProcRegisteredUIPartialBlur; };
    static ::System::Void ProcRegisteredUIPartialBlur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_PROCREGISTEREDUIPARTIALBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_PROCREGISTEREDUIPARTIALBLUR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_RectTrans = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectTrans { static constexpr ::std::uintptr_t rva = 0xF88E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectTrans"; using Fn = Fn_get_RectTrans; };
    ::UnityEngine::RectTransform* get_RectTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_GET_RECTTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_GET_RECTTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF88E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF88E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xF88E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xF88E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0xF88E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetUIMeta = ::System::Boolean (*)(void*, ::RPG::Client::UIMeta**, const ::MethodInfo*);
    struct Hook_TryGetUIMeta { static constexpr ::std::uintptr_t rva = 0xF88DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetUIMeta"; using Fn = Fn_TryGetUIMeta; };
    ::System::Boolean TryGetUIMeta(::RPG::Client::UIMeta** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTIALBLUR_TRYGETUIMETA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIMeta**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTIALBLUR_TRYGETUIMETA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPartialBlur) == 0x40, "UIPartialBlur size mismatch");
static_assert(offsetof(UIPartialBlur, Shape) == 0x18, "UIPartialBlur.Shape offset mismatch");
static_assert(offsetof(UIPartialBlur, RectRoundType) == 0x1C, "UIPartialBlur.RectRoundType offset mismatch");
static_assert(offsetof(UIPartialBlur, RLeftTop) == 0x20, "UIPartialBlur.RLeftTop offset mismatch");
static_assert(offsetof(UIPartialBlur, RRightTop) == 0x24, "UIPartialBlur.RRightTop offset mismatch");
static_assert(offsetof(UIPartialBlur, RLeftBottom) == 0x28, "UIPartialBlur.RLeftBottom offset mismatch");
static_assert(offsetof(UIPartialBlur, RRightBottom) == 0x2C, "UIPartialBlur.RRightBottom offset mismatch");
static_assert(offsetof(UIPartialBlur, BlurSmooth) == 0x30, "UIPartialBlur.BlurSmooth offset mismatch");
static_assert(offsetof(UIPartialBlur, m_RectTrans) == 0x38, "UIPartialBlur.m_RectTrans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
