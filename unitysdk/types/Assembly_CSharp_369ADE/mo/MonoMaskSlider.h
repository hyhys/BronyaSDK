#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoMaskSlider__AnimStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoMaskSlider__FlashLoopAnimName.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoMaskSlider__SliderDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMASKSLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC53BA0)
#define RPG_CLIENT_MONOMASKSLIDER_GET_LOOPANIMNAMESTR_OFFSET UNITYSDK_OFFSET(0xEC52D20)
#define RPG_CLIENT_MONOMASKSLIDER_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xEC52EF0)
#define RPG_CLIENT_MONOMASKSLIDER_SETREFSLIDER_OFFSET UNITYSDK_OFFSET(0xEC53300)
#define RPG_CLIENT_MONOMASKSLIDER_GETRATIO_OFFSET UNITYSDK_OFFSET(0xEC53290)
#define RPG_CLIENT_MONOMASKSLIDER_STARTFLASHSPREAD_OFFSET UNITYSDK_OFFSET(0xEC53360)
#define RPG_CLIENT_MONOMASKSLIDER_STARTFLASHLOOP_OFFSET UNITYSDK_OFFSET(0xEC534F0)
#define RPG_CLIENT_MONOMASKSLIDER_GETBLINGANIMATIONNORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xEC53600)
#define RPG_CLIENT_MONOMASKSLIDER_STOPFLASHSPREADANIM_OFFSET UNITYSDK_OFFSET(0xEC536B0)
#define RPG_CLIENT_MONOMASKSLIDER_STOPFLASHLOOPANIM_OFFSET UNITYSDK_OFFSET(0xEC53880)
#define RPG_CLIENT_MONOMASKSLIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC53970)
#define RPG_CLIENT_MONOMASKSLIDER_IMLPBFKEGPP_OFFSET UNITYSDK_OFFSET(0xEC537C0)
#define RPG_CLIENT_MONOMASKSLIDER_NNDLMDPLBAH_OFFSET UNITYSDK_OFFSET(0xEC539C0)
#define RPG_CLIENT_MONOMASKSLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC53B50)

namespace RPG::Client {
namespace offsets {
struct MonoMaskSlider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75878u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maskRect = 0x18u;
    static constexpr ::std::size_t kField_fillRect = 0x20u;
    static constexpr ::std::size_t kField_animStlye = 0x28u;
    static constexpr ::std::size_t kField_LoopAnim = 0x30u;
    static constexpr ::std::size_t kField_LoopAnimName = 0x38u;
    static constexpr ::std::size_t kField_LoopAnimEnable = 0x3Cu;
    static constexpr ::std::size_t kField_SpreadAnim = 0x40u;
    static constexpr ::std::size_t kField_SpreadAnimEnable = 0x48u;
    static constexpr ::std::size_t kField_OnCustomAnimUpdate = 0x50u;
    static constexpr ::std::size_t kField_EKHMMEIDHIO = 0x58u;
    static constexpr ::std::size_t kField__fullEffect = 0x60u;
    static constexpr ::std::size_t kField_dirction = 0x68u;
    static constexpr ::std::size_t kField_sliderGrowTime = 0x6Cu;
    static constexpr ::std::size_t kField_minValue = 0x70u;
    static constexpr ::std::size_t kField_value = 0x74u;
    static constexpr ::std::size_t kField_maxValue = 0x78u;
    static constexpr ::std::size_t kField_onValueChanged = 0x80u;
    static constexpr ::std::size_t kField_FKEBDCOLKIM = 0x88u;
    static constexpr ::std::size_t kField_HDBGDLLNFHJ = 0x89u;
    static constexpr ::std::size_t kField_JMNNFJOLPJB = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC53BA0u;
    static constexpr ::std::uintptr_t kRva_get_LoopAnimNameStr = 0xEC52D20u;
    static constexpr ::std::uintptr_t kRva_UpdateValue = 0xEC52EF0u;
    static constexpr ::std::uintptr_t kRva_SetRefSlider = 0xEC53300u;
    static constexpr ::std::uintptr_t kRva_GetRatio = 0xEC53290u;
    static constexpr ::std::uintptr_t kRva_StartFlashSpread = 0xEC53360u;
    static constexpr ::std::uintptr_t kRva_StartFlashLoop = 0xEC534F0u;
    static constexpr ::std::uintptr_t kRva_GetBlingAnimationNormalizedTime = 0xEC53600u;
    static constexpr ::std::uintptr_t kRva_StopFlashSpreadAnim = 0xEC536B0u;
    static constexpr ::std::uintptr_t kRva_StopFlashLoopAnim = 0xEC53880u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC53970u;
    static constexpr ::std::uintptr_t kRva_IMLPBFKEGPP = 0xEC537C0u;
    static constexpr ::std::uintptr_t kRva_NNDLMDPLBAH = 0xEC539C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC53B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMaskSlider_TypeDefinitionIndex = 75878u;
#pragma pack(push, 1)
class MonoMaskSlider : public ::UnityEngine::MonoBehaviour {
public:
    using AnimStyle = ::RPG::Client::MonoMaskSlider__AnimStyle;
    using FlashLoopAnimName = ::RPG::Client::MonoMaskSlider__FlashLoopAnimName;
    using SliderDirection = ::RPG::Client::MonoMaskSlider__SliderDirection;
    ::UnityEngine::RectTransform* maskRect; // 0x18
    ::UnityEngine::RectTransform* fillRect; // 0x20
    ::RPG::Client::MonoMaskSlider__AnimStyle animStlye; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Animation* LoopAnim; // 0x30
    ::RPG::Client::MonoMaskSlider__FlashLoopAnimName LoopAnimName; // 0x38
    ::System::Boolean LoopAnimEnable; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::Animation* SpreadAnim; // 0x40
    ::System::Boolean SpreadAnimEnable; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppObject* OnCustomAnimUpdate; // 0x50
    ::RPG::Client::MonoMaskSlider* EKHMMEIDHIO; // 0x58
    ::UnityEngine::Transform* _fullEffect; // 0x60
    ::RPG::Client::MonoMaskSlider__SliderDirection dirction; // 0x68
    ::System::Single sliderGrowTime; // 0x6C
    ::System::Single minValue; // 0x70
    ::System::Single value; // 0x74
    ::System::Single maxValue; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppObject* onValueChanged; // 0x80
    ::System::Boolean FKEBDCOLKIM; // 0x88
    ::System::Boolean HDBGDLLNFHJ; // 0x89
    ::std::uint8_t _pad_0x8A[0x6];
    ::Il2CppObject* JMNNFJOLPJB; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC53BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopAnimNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopAnimNameStr { static constexpr ::std::uintptr_t rva = 0xEC52D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopAnimNameStr"; using Fn = Fn_get_LoopAnimNameStr; };
    ::System::String* get_LoopAnimNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_GET_LOOPANIMNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_GET_LOOPANIMNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateValue = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateValue { static constexpr ::std::uintptr_t rva = 0xEC52EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValue"; using Fn = Fn_UpdateValue; };
    ::System::Void UpdateValue(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_UPDATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_UPDATEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRefSlider = ::System::Void (*)(void*, ::RPG::Client::MonoMaskSlider*, const ::MethodInfo*);
    struct Hook_SetRefSlider { static constexpr ::std::uintptr_t rva = 0xEC53300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRefSlider"; using Fn = Fn_SetRefSlider; };
    ::System::Void SetRefSlider(::RPG::Client::MonoMaskSlider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_SETREFSLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoMaskSlider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_SETREFSLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRatio { static constexpr ::std::uintptr_t rva = 0xEC53290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRatio"; using Fn = Fn_GetRatio; };
    ::System::Single GetRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_GETRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_GETRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFlashSpread = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartFlashSpread { static constexpr ::std::uintptr_t rva = 0xEC53360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFlashSpread"; using Fn = Fn_StartFlashSpread; };
    ::System::Void StartFlashSpread(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_STARTFLASHSPREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_STARTFLASHSPREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFlashLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFlashLoop { static constexpr ::std::uintptr_t rva = 0xEC534F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFlashLoop"; using Fn = Fn_StartFlashLoop; };
    ::System::Void StartFlashLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_STARTFLASHLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_STARTFLASHLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlingAnimationNormalizedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlingAnimationNormalizedTime { static constexpr ::std::uintptr_t rva = 0xEC53600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlingAnimationNormalizedTime"; using Fn = Fn_GetBlingAnimationNormalizedTime; };
    ::System::Single GetBlingAnimationNormalizedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_GETBLINGANIMATIONNORMALIZEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_GETBLINGANIMATIONNORMALIZEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StopFlashSpreadAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopFlashSpreadAnim { static constexpr ::std::uintptr_t rva = 0xEC536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopFlashSpreadAnim"; using Fn = Fn_StopFlashSpreadAnim; };
    ::System::Void StopFlashSpreadAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_STOPFLASHSPREADANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_STOPFLASHSPREADANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopFlashLoopAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopFlashLoopAnim { static constexpr ::std::uintptr_t rva = 0xEC53880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopFlashLoopAnim"; using Fn = Fn_StopFlashLoopAnim; };
    ::System::Void StopFlashLoopAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_STOPFLASHLOOPANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_STOPFLASHLOOPANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC53970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMLPBFKEGPP = ::System::Void (*)(void*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_IMLPBFKEGPP { static constexpr ::std::uintptr_t rva = 0xEC537C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMLPBFKEGPP"; using Fn = Fn_IMLPBFKEGPP; };
    ::System::Void IMLPBFKEGPP(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_IMLPBFKEGPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_IMLPBFKEGPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNDLMDPLBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNDLMDPLBAH { static constexpr ::std::uintptr_t rva = 0xEC539C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDLMDPLBAH"; using Fn = Fn_NNDLMDPLBAH; };
    ::System::Void NNDLMDPLBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_NNDLMDPLBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_NNDLMDPLBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC53B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMaskSlider) == 0x98, "MonoMaskSlider size mismatch");
static_assert(offsetof(MonoMaskSlider, maskRect) == 0x18, "MonoMaskSlider.maskRect offset mismatch");
static_assert(offsetof(MonoMaskSlider, fillRect) == 0x20, "MonoMaskSlider.fillRect offset mismatch");
static_assert(offsetof(MonoMaskSlider, animStlye) == 0x28, "MonoMaskSlider.animStlye offset mismatch");
static_assert(offsetof(MonoMaskSlider, LoopAnim) == 0x30, "MonoMaskSlider.LoopAnim offset mismatch");
static_assert(offsetof(MonoMaskSlider, LoopAnimName) == 0x38, "MonoMaskSlider.LoopAnimName offset mismatch");
static_assert(offsetof(MonoMaskSlider, LoopAnimEnable) == 0x3C, "MonoMaskSlider.LoopAnimEnable offset mismatch");
static_assert(offsetof(MonoMaskSlider, SpreadAnim) == 0x40, "MonoMaskSlider.SpreadAnim offset mismatch");
static_assert(offsetof(MonoMaskSlider, SpreadAnimEnable) == 0x48, "MonoMaskSlider.SpreadAnimEnable offset mismatch");
static_assert(offsetof(MonoMaskSlider, OnCustomAnimUpdate) == 0x50, "MonoMaskSlider.OnCustomAnimUpdate offset mismatch");
static_assert(offsetof(MonoMaskSlider, EKHMMEIDHIO) == 0x58, "MonoMaskSlider.EKHMMEIDHIO offset mismatch");
static_assert(offsetof(MonoMaskSlider, _fullEffect) == 0x60, "MonoMaskSlider._fullEffect offset mismatch");
static_assert(offsetof(MonoMaskSlider, dirction) == 0x68, "MonoMaskSlider.dirction offset mismatch");
static_assert(offsetof(MonoMaskSlider, sliderGrowTime) == 0x6C, "MonoMaskSlider.sliderGrowTime offset mismatch");
static_assert(offsetof(MonoMaskSlider, minValue) == 0x70, "MonoMaskSlider.minValue offset mismatch");
static_assert(offsetof(MonoMaskSlider, value) == 0x74, "MonoMaskSlider.value offset mismatch");
static_assert(offsetof(MonoMaskSlider, maxValue) == 0x78, "MonoMaskSlider.maxValue offset mismatch");
static_assert(offsetof(MonoMaskSlider, onValueChanged) == 0x80, "MonoMaskSlider.onValueChanged offset mismatch");
static_assert(offsetof(MonoMaskSlider, FKEBDCOLKIM) == 0x88, "MonoMaskSlider.FKEBDCOLKIM offset mismatch");
static_assert(offsetof(MonoMaskSlider, HDBGDLLNFHJ) == 0x89, "MonoMaskSlider.HDBGDLLNFHJ offset mismatch");
static_assert(offsetof(MonoMaskSlider, JMNNFJOLPJB) == 0x90, "MonoMaskSlider.JMNNFJOLPJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
