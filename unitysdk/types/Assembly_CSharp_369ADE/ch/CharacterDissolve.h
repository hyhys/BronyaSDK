#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_CHARACTERDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC647D0)
#define RPG_CLIENT_CHARACTERDISSOLVE_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xDC64780)

namespace RPG::Client {
namespace offsets {
struct CharacterDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73443u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMatIndexes = 0x30u;
    static constexpr ::std::size_t kField_m_EnableDissolve = 0x38u;
    static constexpr ::std::size_t kField_Toggle_DissolveMap = 0x39u;
    static constexpr ::std::size_t kField_m_DissolveMap = 0x40u;
    static constexpr ::std::size_t kField_Toggle_DissolveST = 0x48u;
    static constexpr ::std::size_t kField_m_DissolveST = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_DistortionST = 0x5Cu;
    static constexpr ::std::size_t kField_m_DistortionST = 0x60u;
    static constexpr ::std::size_t kField_Toggle_DissolveRate = 0x70u;
    static constexpr ::std::size_t kField_m_DissolveRate = 0x74u;
    static constexpr ::std::size_t kField_Toggle_DissolveUV = 0x78u;
    static constexpr ::std::size_t kField_m_DissolveUV = 0x7Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveDistortionIntensity = 0x80u;
    static constexpr ::std::size_t kField_m_DissolveDistortionIntensity = 0x84u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSize1 = 0x88u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSize1 = 0x8Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSize2 = 0x90u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSize2 = 0x94u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineEmission = 0x98u;
    static constexpr ::std::size_t kField_m_DissolveOutlineEmission = 0x9Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveMapAdd = 0xA0u;
    static constexpr ::std::size_t kField_m_DissolveMapAdd = 0xA4u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineColor1 = 0xA8u;
    static constexpr ::std::size_t kField_m_DissolveOutlineColor1 = 0xACu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineColor2 = 0xBCu;
    static constexpr ::std::size_t kField_m_DissolveOutlineColor2 = 0xC0u;
    static constexpr ::std::size_t kField_Toggle_DissoveDirecMask = 0xD0u;
    static constexpr ::std::size_t kField_m_DissoveDirecMask = 0xD4u;
    static constexpr ::std::size_t kField_Toggle_DissolveUVSpeed = 0xD8u;
    static constexpr ::std::size_t kField_m_DissolveUVSpeed = 0xDCu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSmoothStep = 0xECu;
    static constexpr ::std::size_t kField_m_DissolveOutlineSmoothStep = 0xF0u;
    static constexpr ::std::size_t kField_Toggle_DissolveMask = 0xF8u;
    static constexpr ::std::size_t kField_m_DissolveMask = 0x100u;
    static constexpr ::std::size_t kField_Toggle_DissolveMaskUVSet = 0x108u;
    static constexpr ::std::size_t kField_m_DissolveMaskUVSet = 0x10Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveComponent = 0x110u;
    static constexpr ::std::size_t kField_m_DissolveComponent = 0x114u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskOn = 0x124u;
    static constexpr ::std::size_t kField_m_DissolvePosMaskOn = 0x128u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskWorldON = 0x12Cu;
    static constexpr ::std::size_t kField_m_DissolvePosMaskWorldON = 0x130u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskFilpOn = 0x134u;
    static constexpr ::std::size_t kField_m_DissolvePosMaskFilpOn = 0x138u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskRootOffset = 0x13Cu;
    static constexpr ::std::size_t kField_m_DissolvePosMaskRootOffset = 0x140u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosTarget = 0x14Cu;
    static constexpr ::std::size_t kField_m_DissolvePosTarget = 0x150u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosRange = 0x158u;
    static constexpr ::std::size_t kField_m_DissolvePosMaskRange = 0x15Cu;
    static constexpr ::std::size_t kField_Toggle_UseDither = 0x160u;
    static constexpr ::std::size_t kField_m_UseDither = 0x161u;
    static constexpr ::std::size_t kField_Toggle_DitherAlpha = 0x162u;
    static constexpr ::std::size_t kField_m_DitherAlpha = 0x164u;
    static constexpr ::std::size_t kField_Toggle_DissolveShadowOff = 0x168u;
    static constexpr ::std::size_t kField_m_DissolveShadowOff = 0x16Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC647D0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xDC64780u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDissolve_TypeDefinitionIndex = 73443u;
#pragma pack(push, 1)
class CharacterDissolve : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::System::Int32>* TargetMatIndexes; // 0x30
    ::System::Boolean m_EnableDissolve; // 0x38
    ::System::Boolean Toggle_DissolveMap; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::UnityEngine::Texture2D* m_DissolveMap; // 0x40
    ::System::Boolean Toggle_DissolveST; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Vector4 m_DissolveST; // 0x4C
    ::System::Boolean Toggle_DistortionST; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector4 m_DistortionST; // 0x60
    ::System::Boolean Toggle_DissolveRate; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single m_DissolveRate; // 0x74
    ::System::Boolean Toggle_DissolveUV; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single m_DissolveUV; // 0x7C
    ::System::Boolean Toggle_DissolveDistortionIntensity; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single m_DissolveDistortionIntensity; // 0x84
    ::System::Boolean Toggle_DissolveOutlineSize1; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single m_DissolveOutlineSize1; // 0x8C
    ::System::Boolean Toggle_DissolveOutlineSize2; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_DissolveOutlineSize2; // 0x94
    ::System::Boolean Toggle_DissolveOutlineEmission; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_DissolveOutlineEmission; // 0x9C
    ::System::Boolean Toggle_DissolveMapAdd; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single m_DissolveMapAdd; // 0xA4
    ::System::Boolean Toggle_DissolveOutlineColor1; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::UnityEngine::Color m_DissolveOutlineColor1; // 0xAC
    ::System::Boolean Toggle_DissolveOutlineColor2; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::UnityEngine::Color m_DissolveOutlineColor2; // 0xC0
    ::System::Boolean Toggle_DissoveDirecMask; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single m_DissoveDirecMask; // 0xD4
    ::System::Boolean Toggle_DissolveUVSpeed; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Vector4 m_DissolveUVSpeed; // 0xDC
    ::System::Boolean Toggle_DissolveOutlineSmoothStep; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::UnityEngine::Vector2 m_DissolveOutlineSmoothStep; // 0xF0
    ::System::Boolean Toggle_DissolveMask; // 0xF8
    ::std::uint8_t _pad_0xF9[0x7];
    ::UnityEngine::Texture2D* m_DissolveMask; // 0x100
    ::System::Boolean Toggle_DissolveMaskUVSet; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::Single m_DissolveMaskUVSet; // 0x10C
    ::System::Boolean Toggle_DissolveComponent; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::UnityEngine::Vector4 m_DissolveComponent; // 0x114
    ::System::Boolean Toggle_DissolvePosMaskOn; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Single m_DissolvePosMaskOn; // 0x128
    ::System::Boolean Toggle_DissolvePosMaskWorldON; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::System::Single m_DissolvePosMaskWorldON; // 0x130
    ::System::Boolean Toggle_DissolvePosMaskFilpOn; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::System::Single m_DissolvePosMaskFilpOn; // 0x138
    ::System::Boolean Toggle_DissolvePosMaskRootOffset; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::UnityEngine::Vector3 m_DissolvePosMaskRootOffset; // 0x140
    ::System::Boolean Toggle_DissolvePosTarget; // 0x14C
    ::std::uint8_t _pad_0x14D[0x3];
    ::UnityEngine::GameObject* m_DissolvePosTarget; // 0x150
    ::System::Boolean Toggle_DissolvePosRange; // 0x158
    ::std::uint8_t _pad_0x159[0x3];
    ::System::Single m_DissolvePosMaskRange; // 0x15C
    ::System::Boolean Toggle_UseDither; // 0x160
    ::System::Boolean m_UseDither; // 0x161
    ::System::Boolean Toggle_DitherAlpha; // 0x162
    ::std::uint8_t _pad_0x163[0x1];
    ::System::Single m_DitherAlpha; // 0x164
    ::System::Boolean Toggle_DissolveShadowOff; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::System::Int32 m_DissolveShadowOff; // 0x16C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC647D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xDC64780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVE_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVE_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDissolve) == 0x170, "CharacterDissolve size mismatch");
static_assert(offsetof(CharacterDissolve, TargetMatIndexes) == 0x30, "CharacterDissolve.TargetMatIndexes offset mismatch");
static_assert(offsetof(CharacterDissolve, m_EnableDissolve) == 0x38, "CharacterDissolve.m_EnableDissolve offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveMap) == 0x39, "CharacterDissolve.Toggle_DissolveMap offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveMap) == 0x40, "CharacterDissolve.m_DissolveMap offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveST) == 0x48, "CharacterDissolve.Toggle_DissolveST offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveST) == 0x4C, "CharacterDissolve.m_DissolveST offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DistortionST) == 0x5C, "CharacterDissolve.Toggle_DistortionST offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DistortionST) == 0x60, "CharacterDissolve.m_DistortionST offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveRate) == 0x70, "CharacterDissolve.Toggle_DissolveRate offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveRate) == 0x74, "CharacterDissolve.m_DissolveRate offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveUV) == 0x78, "CharacterDissolve.Toggle_DissolveUV offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveUV) == 0x7C, "CharacterDissolve.m_DissolveUV offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveDistortionIntensity) == 0x80, "CharacterDissolve.Toggle_DissolveDistortionIntensity offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveDistortionIntensity) == 0x84, "CharacterDissolve.m_DissolveDistortionIntensity offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveOutlineSize1) == 0x88, "CharacterDissolve.Toggle_DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveOutlineSize1) == 0x8C, "CharacterDissolve.m_DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveOutlineSize2) == 0x90, "CharacterDissolve.Toggle_DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveOutlineSize2) == 0x94, "CharacterDissolve.m_DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveOutlineEmission) == 0x98, "CharacterDissolve.Toggle_DissolveOutlineEmission offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveOutlineEmission) == 0x9C, "CharacterDissolve.m_DissolveOutlineEmission offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveMapAdd) == 0xA0, "CharacterDissolve.Toggle_DissolveMapAdd offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveMapAdd) == 0xA4, "CharacterDissolve.m_DissolveMapAdd offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveOutlineColor1) == 0xA8, "CharacterDissolve.Toggle_DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveOutlineColor1) == 0xAC, "CharacterDissolve.m_DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveOutlineColor2) == 0xBC, "CharacterDissolve.Toggle_DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveOutlineColor2) == 0xC0, "CharacterDissolve.m_DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissoveDirecMask) == 0xD0, "CharacterDissolve.Toggle_DissoveDirecMask offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissoveDirecMask) == 0xD4, "CharacterDissolve.m_DissoveDirecMask offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveUVSpeed) == 0xD8, "CharacterDissolve.Toggle_DissolveUVSpeed offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveUVSpeed) == 0xDC, "CharacterDissolve.m_DissolveUVSpeed offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveOutlineSmoothStep) == 0xEC, "CharacterDissolve.Toggle_DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveOutlineSmoothStep) == 0xF0, "CharacterDissolve.m_DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveMask) == 0xF8, "CharacterDissolve.Toggle_DissolveMask offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveMask) == 0x100, "CharacterDissolve.m_DissolveMask offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveMaskUVSet) == 0x108, "CharacterDissolve.Toggle_DissolveMaskUVSet offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveMaskUVSet) == 0x10C, "CharacterDissolve.m_DissolveMaskUVSet offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveComponent) == 0x110, "CharacterDissolve.Toggle_DissolveComponent offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveComponent) == 0x114, "CharacterDissolve.m_DissolveComponent offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolvePosMaskOn) == 0x124, "CharacterDissolve.Toggle_DissolvePosMaskOn offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolvePosMaskOn) == 0x128, "CharacterDissolve.m_DissolvePosMaskOn offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolvePosMaskWorldON) == 0x12C, "CharacterDissolve.Toggle_DissolvePosMaskWorldON offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolvePosMaskWorldON) == 0x130, "CharacterDissolve.m_DissolvePosMaskWorldON offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolvePosMaskFilpOn) == 0x134, "CharacterDissolve.Toggle_DissolvePosMaskFilpOn offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolvePosMaskFilpOn) == 0x138, "CharacterDissolve.m_DissolvePosMaskFilpOn offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolvePosMaskRootOffset) == 0x13C, "CharacterDissolve.Toggle_DissolvePosMaskRootOffset offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolvePosMaskRootOffset) == 0x140, "CharacterDissolve.m_DissolvePosMaskRootOffset offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolvePosTarget) == 0x14C, "CharacterDissolve.Toggle_DissolvePosTarget offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolvePosTarget) == 0x150, "CharacterDissolve.m_DissolvePosTarget offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolvePosRange) == 0x158, "CharacterDissolve.Toggle_DissolvePosRange offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolvePosMaskRange) == 0x15C, "CharacterDissolve.m_DissolvePosMaskRange offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_UseDither) == 0x160, "CharacterDissolve.Toggle_UseDither offset mismatch");
static_assert(offsetof(CharacterDissolve, m_UseDither) == 0x161, "CharacterDissolve.m_UseDither offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DitherAlpha) == 0x162, "CharacterDissolve.Toggle_DitherAlpha offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DitherAlpha) == 0x164, "CharacterDissolve.m_DitherAlpha offset mismatch");
static_assert(offsetof(CharacterDissolve, Toggle_DissolveShadowOff) == 0x168, "CharacterDissolve.Toggle_DissolveShadowOff offset mismatch");
static_assert(offsetof(CharacterDissolve, m_DissolveShadowOff) == 0x16C, "CharacterDissolve.m_DissolveShadowOff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
