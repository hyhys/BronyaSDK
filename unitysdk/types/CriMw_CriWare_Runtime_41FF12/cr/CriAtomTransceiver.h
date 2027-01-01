#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIATOMTRANSCEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4BD40)
#define CRIWARE_CRIATOMTRANSCEIVER_GET_TRANSCEIVERHN_OFFSET UNITYSDK_OFFSET(0x17E4A4A0)
#define CRIWARE_CRIATOMTRANSCEIVER_SET_TRANSCEIVERHN_OFFSET UNITYSDK_OFFSET(0x17E4A4B0)
#define CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTPOS_OFFSET UNITYSDK_OFFSET(0x17E4A4C0)
#define CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTPOS_OFFSET UNITYSDK_OFFSET(0x17E4A4E0)
#define CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTFRONT_OFFSET UNITYSDK_OFFSET(0x17E4A4F0)
#define CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTFRONT_OFFSET UNITYSDK_OFFSET(0x17E4A510)
#define CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTUP_OFFSET UNITYSDK_OFFSET(0x17E4A520)
#define CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTUP_OFFSET UNITYSDK_OFFSET(0x17E4A540)
#define CRIWARE_CRIATOMTRANSCEIVER_GET_REGION3D_OFFSET UNITYSDK_OFFSET(0x17E4A550)
#define CRIWARE_CRIATOMTRANSCEIVER_SET_REGION3D_OFFSET UNITYSDK_OFFSET(0x17E46760)
#define CRIWARE_CRIATOMTRANSCEIVER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E4A560)
#define CRIWARE_CRIATOMTRANSCEIVER_START_OFFSET UNITYSDK_OFFSET(0x17E4A5E0)
#define CRIWARE_CRIATOMTRANSCEIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E4A600)
#define CRIWARE_CRIATOMTRANSCEIVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E4A6C0)
#define CRIWARE_CRIATOMTRANSCEIVER_INTERNALINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E4A740)
#define CRIWARE_CRIATOMTRANSCEIVER_INTERNALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E4A880)
#define CRIWARE_CRIATOMTRANSCEIVER_INITIALIZEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E4A8E0)
#define CRIWARE_CRIATOMTRANSCEIVER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E4BB40)
#define CRIWARE_CRIATOMTRANSCEIVER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E4BB50)
#define CRIWARE_CRIATOMTRANSCEIVER_APPLYCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x17E4A9B0)
#define CRIWARE_CRIATOMTRANSCEIVER_APPLYPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E4B480)
#define CRIWARE_CRIATOMTRANSCEIVER_TRYSETAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E4BB60)

namespace CriWare {
namespace offsets {
struct CriAtomTransceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41578u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__transceiverHn_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__inputPos_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__inputFront_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField__inputUp_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_regionOnStart = 0x58u;
    static constexpr ::std::size_t kField_useDedicatedInput = 0x60u;
    static constexpr ::std::size_t kField_dedicatedInput = 0x68u;
    static constexpr ::std::size_t kField_outputVolume = 0x70u;
    static constexpr ::std::size_t kField_directAudioRadius = 0x74u;
    static constexpr ::std::size_t kField_crossFadeDistance = 0x78u;
    static constexpr ::std::size_t kField_coneInsideAngle = 0x7Cu;
    static constexpr ::std::size_t kField_coneOutsideAngle = 0x80u;
    static constexpr ::std::size_t kField_coneOutsideVolume = 0x84u;
    static constexpr ::std::size_t kField_transceiverRadius = 0x88u;
    static constexpr ::std::size_t kField_interiorDistance = 0x8Cu;
    static constexpr ::std::size_t kField_minAttenuation = 0x90u;
    static constexpr ::std::size_t kField_maxAttenuation = 0x94u;
    static constexpr ::std::size_t kField_globalAisacName = 0x98u;
    static constexpr ::std::size_t kField_maxAngleAisacDelta = 0xA0u;
    static constexpr ::std::size_t kField_distanceAisacControlId = 0xA8u;
    static constexpr ::std::size_t kField_listenerAzimuthAisacControlId = 0xB0u;
    static constexpr ::std::size_t kField_listenerElevationAisacControlId = 0xB8u;
    static constexpr ::std::size_t kField_outputAzimuthAisacControlId = 0xC0u;
    static constexpr ::std::size_t kField_outputElevationAisacControlId = 0xC8u;
    static constexpr ::std::size_t kField_inspectorAisacSettingFoldout = 0xD0u;
    static constexpr ::std::size_t kField_isInitialized = 0xD1u;
    static constexpr ::std::size_t kField_dedicatedInputNotSetWarned = 0xD2u;
    static constexpr ::std::size_t kField_currentRegion = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4BD40u;
    static constexpr ::std::uintptr_t kRva_get_transceiverHn = 0x17E4A4A0u;
    static constexpr ::std::uintptr_t kRva_set_transceiverHn = 0x17E4A4B0u;
    static constexpr ::std::uintptr_t kRva_get_inputPos = 0x17E4A4C0u;
    static constexpr ::std::uintptr_t kRva_set_inputPos = 0x17E4A4E0u;
    static constexpr ::std::uintptr_t kRva_get_inputFront = 0x17E4A4F0u;
    static constexpr ::std::uintptr_t kRva_set_inputFront = 0x17E4A510u;
    static constexpr ::std::uintptr_t kRva_get_inputUp = 0x17E4A520u;
    static constexpr ::std::uintptr_t kRva_set_inputUp = 0x17E4A540u;
    static constexpr ::std::uintptr_t kRva_get_region3d = 0x17E4A550u;
    static constexpr ::std::uintptr_t kRva_set_region3d = 0x17E46760u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E4A560u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E4A5E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E4A600u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E4A6C0u;
    static constexpr ::std::uintptr_t kRva_InternalInitialize = 0x17E4A740u;
    static constexpr int kSlot_InternalInitialize = 8;
    static constexpr ::std::uintptr_t kRva_InternalFinalize = 0x17E4A880u;
    static constexpr int kSlot_InternalFinalize = 9;
    static constexpr ::std::uintptr_t kRva_InitializeParameters = 0x17E4A8E0u;
    static constexpr int kSlot_InitializeParameters = 10;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E4BB40u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E4BB50u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_ApplyCurrentPosition = 0x17E4A9B0u;
    static constexpr ::std::uintptr_t kRva_ApplyParameters = 0x17E4B480u;
    static constexpr ::std::uintptr_t kRva_TrySetAisacControlId = 0x17E4BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomTransceiver_TypeDefinitionIndex = 41578u;
#pragma pack(push, 1)
class CriAtomTransceiver : public ::CriWare::CriMonoBehaviour {
public:
    using SetControlIdMethod = ::CriWare::CriAtomTransceiver__SetControlIdMethod;
    ::CriWare::CriAtomEx3dTransceiver* _transceiverHn_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 _inputPos_k_u_BackingField; // 0x30
    ::UnityEngine::Vector3 _inputFront_k_u_BackingField; // 0x3C
    ::UnityEngine::Vector3 _inputUp_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::CriWare::CriAtomRegion* regionOnStart; // 0x58
    ::System::Boolean useDedicatedInput; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::GameObject* dedicatedInput; // 0x68
    ::System::Single outputVolume; // 0x70
    ::System::Single directAudioRadius; // 0x74
    ::System::Single crossFadeDistance; // 0x78
    ::System::Single coneInsideAngle; // 0x7C
    ::System::Single coneOutsideAngle; // 0x80
    ::System::Single coneOutsideVolume; // 0x84
    ::System::Single transceiverRadius; // 0x88
    ::System::Single interiorDistance; // 0x8C
    ::System::Single minAttenuation; // 0x90
    ::System::Single maxAttenuation; // 0x94
    ::System::String* globalAisacName; // 0x98
    ::System::Single maxAngleAisacDelta; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::String* distanceAisacControlId; // 0xA8
    ::System::String* listenerAzimuthAisacControlId; // 0xB0
    ::System::String* listenerElevationAisacControlId; // 0xB8
    ::System::String* outputAzimuthAisacControlId; // 0xC0
    ::System::String* outputElevationAisacControlId; // 0xC8
    ::System::Boolean inspectorAisacSettingFoldout; // 0xD0
    ::System::Boolean isInitialized; // 0xD1
    ::System::Boolean dedicatedInputNotSetWarned; // 0xD2
    ::std::uint8_t _pad_0xD3[0x5];
    ::CriWare::CriAtomRegion* currentRegion; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transceiverHn = ::CriWare::CriAtomEx3dTransceiver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transceiverHn { static constexpr ::std::uintptr_t rva = 0x17E4A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transceiverHn"; using Fn = Fn_get_transceiverHn; };
    ::CriWare::CriAtomEx3dTransceiver* get_transceiverHn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_GET_TRANSCEIVERHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx3dTransceiver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_GET_TRANSCEIVERHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transceiverHn = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dTransceiver*, const ::MethodInfo*);
    struct Hook_set_transceiverHn { static constexpr ::std::uintptr_t rva = 0x17E4A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transceiverHn"; using Fn = Fn_set_transceiverHn; };
    ::System::Void set_transceiverHn(::CriWare::CriAtomEx3dTransceiver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_SET_TRANSCEIVERHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dTransceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_SET_TRANSCEIVERHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputPos { static constexpr ::std::uintptr_t rva = 0x17E4A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputPos"; using Fn = Fn_get_inputPos; };
    ::UnityEngine::Vector3 get_inputPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_inputPos { static constexpr ::std::uintptr_t rva = 0x17E4A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputPos"; using Fn = Fn_set_inputPos; };
    ::System::Void set_inputPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputFront = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputFront { static constexpr ::std::uintptr_t rva = 0x17E4A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputFront"; using Fn = Fn_get_inputFront; };
    ::UnityEngine::Vector3 get_inputFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputFront = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_inputFront { static constexpr ::std::uintptr_t rva = 0x17E4A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputFront"; using Fn = Fn_set_inputFront; };
    ::System::Void set_inputFront(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputUp { static constexpr ::std::uintptr_t rva = 0x17E4A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputUp"; using Fn = Fn_get_inputUp; };
    ::UnityEngine::Vector3 get_inputUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_GET_INPUTUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputUp = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_inputUp { static constexpr ::std::uintptr_t rva = 0x17E4A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputUp"; using Fn = Fn_set_inputUp; };
    ::System::Void set_inputUp(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_SET_INPUTUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_region3d = ::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_region3d { static constexpr ::std::uintptr_t rva = 0x17E4A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_region3d"; using Fn = Fn_get_region3d; };
    ::CriWare::CriAtomRegion* get_region3d(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_GET_REGION3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_GET_REGION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_region3d = ::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*);
    struct Hook_set_region3d { static constexpr ::std::uintptr_t rva = 0x17E46760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_region3d"; using Fn = Fn_set_region3d; };
    ::System::Void set_region3d(::CriWare::CriAtomRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_SET_REGION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_SET_REGION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E4A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E4A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E4A600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E4A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalInitialize { static constexpr ::std::uintptr_t rva = 0x17E4A740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "InternalInitialize"; using Fn = Fn_InternalInitialize; };
    ::System::Void InternalInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_INTERNALINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_INTERNALINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_InternalFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalFinalize { static constexpr ::std::uintptr_t rva = 0x17E4A880u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalFinalize"; using Fn = Fn_InternalFinalize; };
    ::System::Void InternalFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_INTERNALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_INTERNALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalFinalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitializeParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeParameters { static constexpr ::std::uintptr_t rva = 0x17E4A8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "InitializeParameters"; using Fn = Fn_InitializeParameters; };
    ::System::Void InitializeParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_INITIALIZEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_INITIALIZEPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeParameters() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E4BB40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E4BB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ApplyCurrentPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyCurrentPosition { static constexpr ::std::uintptr_t rva = 0x17E4A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCurrentPosition"; using Fn = Fn_ApplyCurrentPosition; };
    ::System::Void ApplyCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_APPLYCURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_APPLYCURRENTPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyParameters { static constexpr ::std::uintptr_t rva = 0x17E4B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyParameters"; using Fn = Fn_ApplyParameters; };
    ::System::Void ApplyParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_APPLYPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_APPLYPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetAisacControlId = ::System::Void (*)(void*, ::System::String*, ::CriWare::CriAtomTransceiver__SetControlIdMethod*, const ::MethodInfo*);
    struct Hook_TrySetAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E4BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetAisacControlId"; using Fn = Fn_TrySetAisacControlId; };
    ::System::Void TrySetAisacControlId(::System::String* a1, ::CriWare::CriAtomTransceiver__SetControlIdMethod* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMTRANSCEIVER_TRYSETAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::CriWare::CriAtomTransceiver__SetControlIdMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMTRANSCEIVER_TRYSETAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomTransceiver) == 0xE0, "CriAtomTransceiver size mismatch");
static_assert(offsetof(CriAtomTransceiver, _transceiverHn_k_u_BackingField) == 0x28, "CriAtomTransceiver._transceiverHn_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomTransceiver, _inputPos_k_u_BackingField) == 0x30, "CriAtomTransceiver._inputPos_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomTransceiver, _inputFront_k_u_BackingField) == 0x3C, "CriAtomTransceiver._inputFront_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomTransceiver, _inputUp_k_u_BackingField) == 0x48, "CriAtomTransceiver._inputUp_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomTransceiver, regionOnStart) == 0x58, "CriAtomTransceiver.regionOnStart offset mismatch");
static_assert(offsetof(CriAtomTransceiver, useDedicatedInput) == 0x60, "CriAtomTransceiver.useDedicatedInput offset mismatch");
static_assert(offsetof(CriAtomTransceiver, dedicatedInput) == 0x68, "CriAtomTransceiver.dedicatedInput offset mismatch");
static_assert(offsetof(CriAtomTransceiver, outputVolume) == 0x70, "CriAtomTransceiver.outputVolume offset mismatch");
static_assert(offsetof(CriAtomTransceiver, directAudioRadius) == 0x74, "CriAtomTransceiver.directAudioRadius offset mismatch");
static_assert(offsetof(CriAtomTransceiver, crossFadeDistance) == 0x78, "CriAtomTransceiver.crossFadeDistance offset mismatch");
static_assert(offsetof(CriAtomTransceiver, coneInsideAngle) == 0x7C, "CriAtomTransceiver.coneInsideAngle offset mismatch");
static_assert(offsetof(CriAtomTransceiver, coneOutsideAngle) == 0x80, "CriAtomTransceiver.coneOutsideAngle offset mismatch");
static_assert(offsetof(CriAtomTransceiver, coneOutsideVolume) == 0x84, "CriAtomTransceiver.coneOutsideVolume offset mismatch");
static_assert(offsetof(CriAtomTransceiver, transceiverRadius) == 0x88, "CriAtomTransceiver.transceiverRadius offset mismatch");
static_assert(offsetof(CriAtomTransceiver, interiorDistance) == 0x8C, "CriAtomTransceiver.interiorDistance offset mismatch");
static_assert(offsetof(CriAtomTransceiver, minAttenuation) == 0x90, "CriAtomTransceiver.minAttenuation offset mismatch");
static_assert(offsetof(CriAtomTransceiver, maxAttenuation) == 0x94, "CriAtomTransceiver.maxAttenuation offset mismatch");
static_assert(offsetof(CriAtomTransceiver, globalAisacName) == 0x98, "CriAtomTransceiver.globalAisacName offset mismatch");
static_assert(offsetof(CriAtomTransceiver, maxAngleAisacDelta) == 0xA0, "CriAtomTransceiver.maxAngleAisacDelta offset mismatch");
static_assert(offsetof(CriAtomTransceiver, distanceAisacControlId) == 0xA8, "CriAtomTransceiver.distanceAisacControlId offset mismatch");
static_assert(offsetof(CriAtomTransceiver, listenerAzimuthAisacControlId) == 0xB0, "CriAtomTransceiver.listenerAzimuthAisacControlId offset mismatch");
static_assert(offsetof(CriAtomTransceiver, listenerElevationAisacControlId) == 0xB8, "CriAtomTransceiver.listenerElevationAisacControlId offset mismatch");
static_assert(offsetof(CriAtomTransceiver, outputAzimuthAisacControlId) == 0xC0, "CriAtomTransceiver.outputAzimuthAisacControlId offset mismatch");
static_assert(offsetof(CriAtomTransceiver, outputElevationAisacControlId) == 0xC8, "CriAtomTransceiver.outputElevationAisacControlId offset mismatch");
static_assert(offsetof(CriAtomTransceiver, inspectorAisacSettingFoldout) == 0xD0, "CriAtomTransceiver.inspectorAisacSettingFoldout offset mismatch");
static_assert(offsetof(CriAtomTransceiver, isInitialized) == 0xD1, "CriAtomTransceiver.isInitialized offset mismatch");
static_assert(offsetof(CriAtomTransceiver, dedicatedInputNotSetWarned) == 0xD2, "CriAtomTransceiver.dedicatedInputNotSetWarned offset mismatch");
static_assert(offsetof(CriAtomTransceiver, currentRegion) == 0xD8, "CriAtomTransceiver.currentRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
