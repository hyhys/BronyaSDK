#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAsr__BusAnalyzerInfo.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define CRIWARE_CRIATOM_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0A0D0)
#define CRIWARE_CRIATOM_GETTHREADPRIORITYANDROID_OFFSET UNITYSDK_OFFSET(0x17E05760)
#define CRIWARE_CRIATOM_SETTHREADPRIORITYANDROID_OFFSET UNITYSDK_OFFSET(0x17E05780)
#define CRIWARE_CRIATOM_GET_HASUSERCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E057A0)
#define CRIWARE_CRIATOM_ADD_ONEVENTSEQUENCERCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E057C0)
#define CRIWARE_CRIATOM_REMOVE_ONEVENTSEQUENCERCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E05960)
#define CRIWARE_CRIATOM_ADD_BEATSYNCUSERCBFUNC_OFFSET UNITYSDK_OFFSET(0x17E05A90)
#define CRIWARE_CRIATOM_REMOVE_BEATSYNCUSERCBFUNC_OFFSET UNITYSDK_OFFSET(0x17E05B40)
#define CRIWARE_CRIATOM_GET_HASBEATSYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E05BF0)
#define CRIWARE_CRIATOM_ADD_ONBEATSYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E05C10)
#define CRIWARE_CRIATOM_REMOVE_ONBEATSYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E05E00)
#define CRIWARE_CRIATOM_ADD_CUELINKUSERCBFUNC_OFFSET UNITYSDK_OFFSET(0x17E05F60)
#define CRIWARE_CRIATOM_REMOVE_CUELINKUSERCBFUNC_OFFSET UNITYSDK_OFFSET(0x17E06010)
#define CRIWARE_CRIATOM_GET_HASCUELINKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E060C0)
#define CRIWARE_CRIATOM_ADD_ONCUELINKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E060E0)
#define CRIWARE_CRIATOM_REMOVE_ONCUELINKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E062D0)
#define CRIWARE_CRIATOM_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17E06430)
#define CRIWARE_CRIATOM_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17E06440)
#define CRIWARE_CRIATOM_ATTACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E06450)
#define CRIWARE_CRIATOM_DETACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E06760)
#define CRIWARE_CRIATOM_GETCUESHEET_OFFSET UNITYSDK_OFFSET(0x17E06840)
#define CRIWARE_CRIATOM_ADDCUESHEET_OFFSET UNITYSDK_OFFSET(0x17E06A20)
#define CRIWARE_CRIATOM_ADDCUESHEETASYNC_OFFSET UNITYSDK_OFFSET(0x17E06D20)
#define CRIWARE_CRIATOM_ADDCUESHEET_OFFSET_2 UNITYSDK_OFFSET(0x17E06EB0)
#define CRIWARE_CRIATOM_ADDCUESHEETASYNC_OFFSET_2 UNITYSDK_OFFSET(0x17E07050)
#define CRIWARE_CRIATOM_REMOVECUESHEET_OFFSET UNITYSDK_OFFSET(0x17E071C0)
#define CRIWARE_CRIATOM_GET_CUESHEETSARELOADING_OFFSET UNITYSDK_OFFSET(0x17E07430)
#define CRIWARE_CRIATOM_GETACB_OFFSET UNITYSDK_OFFSET(0x17E074C0)
#define CRIWARE_CRIATOM_SETCATEGORYVOLUME_OFFSET UNITYSDK_OFFSET(0x17E07680)
#define CRIWARE_CRIATOM_SETCATEGORYVOLUME_OFFSET_2 UNITYSDK_OFFSET(0x17E077E0)
#define CRIWARE_CRIATOM_GETCATEGORYVOLUME_OFFSET UNITYSDK_OFFSET(0x17E07900)
#define CRIWARE_CRIATOM_GETCATEGORYVOLUME_OFFSET_2 UNITYSDK_OFFSET(0x17E07A60)
#define CRIWARE_CRIATOM_SETBUSANALYZER_OFFSET UNITYSDK_OFFSET(0x17E07B60)
#define CRIWARE_CRIATOM_SETBUSANALYZER_OFFSET_2 UNITYSDK_OFFSET(0x17E07DD0)
#define CRIWARE_CRIATOM_GETBUSANALYZERINFO_OFFSET UNITYSDK_OFFSET(0x17E08390)
#define CRIWARE_CRIATOM_GETBUSANALYZERINFO_OFFSET_2 UNITYSDK_OFFSET(0x17E08600)
#define CRIWARE_CRIATOM_SETUP_OFFSET UNITYSDK_OFFSET(0x17E08850)
#define CRIWARE_CRIATOM_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x17E08B40)
#define CRIWARE_CRIATOM_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E08EF0)
#define CRIWARE_CRIATOM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E09420)
#define CRIWARE_CRIATOM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E09490)
#define CRIWARE_CRIATOM_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E096A0)
#define CRIWARE_CRIATOM_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E096B0)
#define CRIWARE_CRIATOM_GETCUESHEETINTERNAL_OFFSET UNITYSDK_OFFSET(0x17E06940)
#define CRIWARE_CRIATOM_ADDCUESHEETINTERNAL_OFFSET UNITYSDK_OFFSET(0x17E06AB0)
#define CRIWARE_CRIATOM_REMOVECUESHEETINTERNAL_OFFSET UNITYSDK_OFFSET(0x17E071F0)
#define CRIWARE_CRIATOM_MARGECUESHEET_OFFSET UNITYSDK_OFFSET(0x17E090E0)
#define CRIWARE_CRIATOM_LOADACBFILE_OFFSET UNITYSDK_OFFSET(0x17E06C20)
#define CRIWARE_CRIATOM_LOADACBDATA_OFFSET UNITYSDK_OFFSET(0x17E06FB0)
#define CRIWARE_CRIATOM_LOADACBFILEASYNC_OFFSET UNITYSDK_OFFSET(0x17E06E00)
#define CRIWARE_CRIATOM_LOADACBFILECOROUTINE_OFFSET UNITYSDK_OFFSET(0x17E09CF0)
#define CRIWARE_CRIATOM_LOADACBDATAASYNC_OFFSET UNITYSDK_OFFSET(0x17E07130)
#define CRIWARE_CRIATOM_LOADACBDATACOROUTINE_OFFSET UNITYSDK_OFFSET(0x17E09D80)
#define CRIWARE_CRIATOM_SEQUENCEEVENTCALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E056A0)
#define CRIWARE_CRIATOM_SEQUENCECALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E056D0)
#define CRIWARE_CRIATOM_BEATSYNCCALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E05700)
#define CRIWARE_CRIATOM_CUELINKCALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E05730)
#define CRIWARE_CRIATOM_SETEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E09E30)
#define CRIWARE_CRIATOM_REGISTEREVENTCALLBACKCHAIN_OFFSET UNITYSDK_OFFSET(0x17E057D0)
#define CRIWARE_CRIATOM_UNREGISTEREVENTCALLBACKCHAIN_OFFSET UNITYSDK_OFFSET(0x17E05970)
#define CRIWARE_CRIATOM_SETBEATSYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E09FB0)
#define CRIWARE_CRIATOM_REGISTERBEATSYNCCALLBACKCHAIN_OFFSET UNITYSDK_OFFSET(0x17E05C20)
#define CRIWARE_CRIATOM_UNREGISTERBEATSYNCCALLBACKCHAIN_OFFSET UNITYSDK_OFFSET(0x17E05E10)
#define CRIWARE_CRIATOM_REGISTERCUELINKCALLBACKCHAIN_OFFSET UNITYSDK_OFFSET(0x17E060F0)
#define CRIWARE_CRIATOM_UNREGISTERCUELINKCALLBACKCHAIN_OFFSET UNITYSDK_OFFSET(0x17E062E0)

namespace CriWare {
namespace offsets {
struct CriAtom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41538u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_acfFile = 0x28u;
    static constexpr ::std::size_t kField_acfIsLoading = 0x30u;
    static constexpr ::std::size_t kField_cueSheets = 0x38u;
    static constexpr ::std::size_t kField_dspBusSetting = 0x40u;
    static constexpr ::std::size_t kField_dontDestroyOnLoad = 0x48u;
    static constexpr ::std::size_t kField_acfRegisterGCHandle = 0x4Cu;
    static constexpr ::std::size_t kField_dontRemoveExistsCueSheet = 0x50u;
    static constexpr ::std::uint32_t kStatic__instance_k_u_BackingField = 0x25180u;
    static constexpr ::std::uint32_t kStatic_obsoleteBeatSyncFunc = 0x25188u;
    static constexpr ::std::uint32_t kStatic_cueLinkUserCbFunc = 0x25190u;
    static constexpr ::std::uint32_t kStatic_beatsyncUserCbFunc = 0x25198u;
    static constexpr ::std::uint32_t kStatic_eventUserCbFunc = 0x251A0u;
    static constexpr ::std::uint32_t kStatic_eventUserCallback = 0x251A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0A0D0u;
    static constexpr ::std::uintptr_t kRva_GetThreadPriorityANDROID = 0x17E05760u;
    static constexpr ::std::uintptr_t kRva_SetThreadPriorityANDROID = 0x17E05780u;
    static constexpr ::std::uintptr_t kRva_get_HasUserCallback = 0x17E057A0u;
    static constexpr ::std::uintptr_t kRva_add_OnEventSequencerCallback = 0x17E057C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnEventSequencerCallback = 0x17E05960u;
    static constexpr ::std::uintptr_t kRva_add_beatsyncUserCbFunc = 0x17E05A90u;
    static constexpr ::std::uintptr_t kRva_remove_beatsyncUserCbFunc = 0x17E05B40u;
    static constexpr ::std::uintptr_t kRva_get_HasBeatSyncCallback = 0x17E05BF0u;
    static constexpr ::std::uintptr_t kRva_add_OnBeatSyncCallback = 0x17E05C10u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeatSyncCallback = 0x17E05E00u;
    static constexpr ::std::uintptr_t kRva_add_cueLinkUserCbFunc = 0x17E05F60u;
    static constexpr ::std::uintptr_t kRva_remove_cueLinkUserCbFunc = 0x17E06010u;
    static constexpr ::std::uintptr_t kRva_get_HasCueLinkCallback = 0x17E060C0u;
    static constexpr ::std::uintptr_t kRva_add_OnCueLinkCallback = 0x17E060E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnCueLinkCallback = 0x17E062D0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x17E06430u;
    static constexpr ::std::uintptr_t kRva_set_instance = 0x17E06440u;
    static constexpr ::std::uintptr_t kRva_AttachDspBusSetting = 0x17E06450u;
    static constexpr ::std::uintptr_t kRva_DetachDspBusSetting = 0x17E06760u;
    static constexpr ::std::uintptr_t kRva_GetCueSheet = 0x17E06840u;
    static constexpr ::std::uintptr_t kRva_AddCueSheet = 0x17E06A20u;
    static constexpr ::std::uintptr_t kRva_AddCueSheetAsync = 0x17E06D20u;
    static constexpr ::std::uintptr_t kRva_AddCueSheet_2 = 0x17E06EB0u;
    static constexpr ::std::uintptr_t kRva_AddCueSheetAsync_2 = 0x17E07050u;
    static constexpr ::std::uintptr_t kRva_RemoveCueSheet = 0x17E071C0u;
    static constexpr ::std::uintptr_t kRva_get_CueSheetsAreLoading = 0x17E07430u;
    static constexpr ::std::uintptr_t kRva_GetAcb = 0x17E074C0u;
    static constexpr ::std::uintptr_t kRva_SetCategoryVolume = 0x17E07680u;
    static constexpr ::std::uintptr_t kRva_SetCategoryVolume_2 = 0x17E077E0u;
    static constexpr ::std::uintptr_t kRva_GetCategoryVolume = 0x17E07900u;
    static constexpr ::std::uintptr_t kRva_GetCategoryVolume_2 = 0x17E07A60u;
    static constexpr ::std::uintptr_t kRva_SetBusAnalyzer = 0x17E07B60u;
    static constexpr ::std::uintptr_t kRva_SetBusAnalyzer_2 = 0x17E07DD0u;
    static constexpr ::std::uintptr_t kRva_GetBusAnalyzerInfo = 0x17E08390u;
    static constexpr ::std::uintptr_t kRva_GetBusAnalyzerInfo_2 = 0x17E08600u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x17E08850u;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0x17E08B40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E08EF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E09420u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E09490u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E096A0u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E096B0u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_GetCueSheetInternal = 0x17E06940u;
    static constexpr ::std::uintptr_t kRva_AddCueSheetInternal = 0x17E06AB0u;
    static constexpr ::std::uintptr_t kRva_RemoveCueSheetInternal = 0x17E071F0u;
    static constexpr ::std::uintptr_t kRva_MargeCueSheet = 0x17E090E0u;
    static constexpr ::std::uintptr_t kRva_LoadAcbFile = 0x17E06C20u;
    static constexpr ::std::uintptr_t kRva_LoadAcbData = 0x17E06FB0u;
    static constexpr ::std::uintptr_t kRva_LoadAcbFileAsync = 0x17E06E00u;
    static constexpr ::std::uintptr_t kRva_LoadAcbFileCoroutine = 0x17E09CF0u;
    static constexpr ::std::uintptr_t kRva_LoadAcbDataAsync = 0x17E07130u;
    static constexpr ::std::uintptr_t kRva_LoadAcbDataCoroutine = 0x17E09D80u;
    static constexpr ::std::uintptr_t kRva_SequenceEventCallbackFromNative = 0x17E056A0u;
    static constexpr ::std::uintptr_t kRva_SequenceCallbackFromNative = 0x17E056D0u;
    static constexpr ::std::uintptr_t kRva_BeatSyncCallbackFromNative = 0x17E05700u;
    static constexpr ::std::uintptr_t kRva_CueLinkCallbackFromNative = 0x17E05730u;
    static constexpr ::std::uintptr_t kRva_SetEventCallback = 0x17E09E30u;
    static constexpr ::std::uintptr_t kRva_RegisterEventCallbackChain = 0x17E057D0u;
    static constexpr ::std::uintptr_t kRva_UnregisterEventCallbackChain = 0x17E05970u;
    static constexpr ::std::uintptr_t kRva_SetBeatSyncCallback = 0x17E09FB0u;
    static constexpr ::std::uintptr_t kRva_RegisterBeatSyncCallbackChain = 0x17E05C20u;
    static constexpr ::std::uintptr_t kRva_UnregisterBeatSyncCallbackChain = 0x17E05E10u;
    static constexpr ::std::uintptr_t kRva_RegisterCueLinkCallbackChain = 0x17E060F0u;
    static constexpr ::std::uintptr_t kRva_UnregisterCueLinkCallbackChain = 0x17E062E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtom_TypeDefinitionIndex = 41538u;
#pragma pack(push, 1)
class CriAtom : public ::CriWare::CriMonoBehaviour {
public:
    using NativeMethods = ::CriWare::CriAtom__NativeMethods;
    using SpeakerMapping = ::CriWare::CriAtom__SpeakerMapping;
    using HapticDeviceType_WASAPI = ::CriWare::CriAtom__HapticDeviceType_WASAPI;
    using u_u_c_u_DisplayClass69_0 = ::CriWare::CriAtom__u_u_c_u_DisplayClass69_0;
    using m_LoadAcbDataCoroutine_d_u_75 = ::CriWare::CriAtom__m_LoadAcbDataCoroutine_d_u_75;
    using m_LoadAcbFileCoroutine_d_u_73 = ::CriWare::CriAtom__m_LoadAcbFileCoroutine_d_u_73;
    ::System::String* acfFile; // 0x28
    ::System::Boolean acfIsLoading; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::CriWare::CriAtomCueSheet*>* cueSheets; // 0x38
    ::System::String* dspBusSetting; // 0x40
    ::System::Boolean dontDestroyOnLoad; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Runtime::InteropServices::GCHandle acfRegisterGCHandle; // 0x4C
    ::System::Boolean dontRemoveExistsCueSheet; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriAtom** StaticGet__instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::CriWare::CriAtom**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtom_TypeDefinitionIndex, 0x25180u));
    }
    [[nodiscard]] static ::CriWare::CriAtomExBeatSync__CbFunc** StaticGet_obsoleteBeatSyncFunc() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExBeatSync__CbFunc**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtom_TypeDefinitionIndex, 0x25188u));
    }
    [[nodiscard]] static ::CriWare::CriAtomEx__CueLinkCbFunc** StaticGet_cueLinkUserCbFunc() noexcept {
        return reinterpret_cast<::CriWare::CriAtomEx__CueLinkCbFunc**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtom_TypeDefinitionIndex, 0x25190u));
    }
    [[nodiscard]] static ::CriWare::CriAtomExBeatSync__CbFunc** StaticGet_beatsyncUserCbFunc() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExBeatSync__CbFunc**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtom_TypeDefinitionIndex, 0x25198u));
    }
    [[nodiscard]] static ::CriWare::CriAtomExSequencer__EventCbFunc** StaticGet_eventUserCbFunc() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExSequencer__EventCbFunc**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtom_TypeDefinitionIndex, 0x251A0u));
    }
    [[nodiscard]] static ::CriWare::CriAtomExSequencer__EventCallback** StaticGet_eventUserCallback() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExSequencer__EventCallback**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtom_TypeDefinitionIndex, 0x251A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetThreadPriorityANDROID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetThreadPriorityANDROID { static constexpr ::std::uintptr_t rva = 0x17E05760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThreadPriorityANDROID"; using Fn = Fn_GetThreadPriorityANDROID; };
    static ::System::Int32 GetThreadPriorityANDROID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETTHREADPRIORITYANDROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETTHREADPRIORITYANDROID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetThreadPriorityANDROID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetThreadPriorityANDROID { static constexpr ::std::uintptr_t rva = 0x17E05780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetThreadPriorityANDROID"; using Fn = Fn_SetThreadPriorityANDROID; };
    static ::System::Void SetThreadPriorityANDROID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETTHREADPRIORITYANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETTHREADPRIORITYANDROID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HasUserCallback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasUserCallback { static constexpr ::std::uintptr_t rva = 0x17E057A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUserCallback"; using Fn = Fn_get_HasUserCallback; };
    static ::System::Boolean get_HasUserCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GET_HASUSERCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GET_HASUSERCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_OnEventSequencerCallback = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*);
    struct Hook_add_OnEventSequencerCallback { static constexpr ::std::uintptr_t rva = 0x17E057C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEventSequencerCallback"; using Fn = Fn_add_OnEventSequencerCallback; };
    static ::System::Void add_OnEventSequencerCallback(::CriWare::CriAtomExSequencer__EventCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADD_ONEVENTSEQUENCERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADD_ONEVENTSEQUENCERCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnEventSequencerCallback = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*);
    struct Hook_remove_OnEventSequencerCallback { static constexpr ::std::uintptr_t rva = 0x17E05960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEventSequencerCallback"; using Fn = Fn_remove_OnEventSequencerCallback; };
    static ::System::Void remove_OnEventSequencerCallback(::CriWare::CriAtomExSequencer__EventCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVE_ONEVENTSEQUENCERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVE_ONEVENTSEQUENCERCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_beatsyncUserCbFunc = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_add_beatsyncUserCbFunc { static constexpr ::std::uintptr_t rva = 0x17E05A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_beatsyncUserCbFunc"; using Fn = Fn_add_beatsyncUserCbFunc; };
    static ::System::Void add_beatsyncUserCbFunc(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADD_BEATSYNCUSERCBFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADD_BEATSYNCUSERCBFUNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_beatsyncUserCbFunc = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_remove_beatsyncUserCbFunc { static constexpr ::std::uintptr_t rva = 0x17E05B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_beatsyncUserCbFunc"; using Fn = Fn_remove_beatsyncUserCbFunc; };
    static ::System::Void remove_beatsyncUserCbFunc(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVE_BEATSYNCUSERCBFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVE_BEATSYNCUSERCBFUNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HasBeatSyncCallback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasBeatSyncCallback { static constexpr ::std::uintptr_t rva = 0x17E05BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBeatSyncCallback"; using Fn = Fn_get_HasBeatSyncCallback; };
    static ::System::Boolean get_HasBeatSyncCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GET_HASBEATSYNCCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GET_HASBEATSYNCCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_OnBeatSyncCallback = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_add_OnBeatSyncCallback { static constexpr ::std::uintptr_t rva = 0x17E05C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeatSyncCallback"; using Fn = Fn_add_OnBeatSyncCallback; };
    static ::System::Void add_OnBeatSyncCallback(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADD_ONBEATSYNCCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADD_ONBEATSYNCCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnBeatSyncCallback = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_remove_OnBeatSyncCallback { static constexpr ::std::uintptr_t rva = 0x17E05E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeatSyncCallback"; using Fn = Fn_remove_OnBeatSyncCallback; };
    static ::System::Void remove_OnBeatSyncCallback(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVE_ONBEATSYNCCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVE_ONBEATSYNCCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_cueLinkUserCbFunc = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_add_cueLinkUserCbFunc { static constexpr ::std::uintptr_t rva = 0x17E05F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_cueLinkUserCbFunc"; using Fn = Fn_add_cueLinkUserCbFunc; };
    static ::System::Void add_cueLinkUserCbFunc(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADD_CUELINKUSERCBFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADD_CUELINKUSERCBFUNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_cueLinkUserCbFunc = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_remove_cueLinkUserCbFunc { static constexpr ::std::uintptr_t rva = 0x17E06010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_cueLinkUserCbFunc"; using Fn = Fn_remove_cueLinkUserCbFunc; };
    static ::System::Void remove_cueLinkUserCbFunc(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVE_CUELINKUSERCBFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVE_CUELINKUSERCBFUNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HasCueLinkCallback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasCueLinkCallback { static constexpr ::std::uintptr_t rva = 0x17E060C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCueLinkCallback"; using Fn = Fn_get_HasCueLinkCallback; };
    static ::System::Boolean get_HasCueLinkCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GET_HASCUELINKCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GET_HASCUELINKCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_OnCueLinkCallback = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_add_OnCueLinkCallback { static constexpr ::std::uintptr_t rva = 0x17E060E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCueLinkCallback"; using Fn = Fn_add_OnCueLinkCallback; };
    static ::System::Void add_OnCueLinkCallback(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADD_ONCUELINKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADD_ONCUELINKCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCueLinkCallback = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_remove_OnCueLinkCallback { static constexpr ::std::uintptr_t rva = 0x17E062D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCueLinkCallback"; using Fn = Fn_remove_OnCueLinkCallback; };
    static ::System::Void remove_OnCueLinkCallback(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVE_ONCUELINKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVE_ONCUELINKCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_instance = ::CriWare::CriAtom* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x17E06430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::CriWare::CriAtom* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtom* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_instance = ::System::Void (*)(::CriWare::CriAtom*, const ::MethodInfo*);
    struct Hook_set_instance { static constexpr ::std::uintptr_t rva = 0x17E06440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_instance"; using Fn = Fn_set_instance; };
    static ::System::Void set_instance(::CriWare::CriAtom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AttachDspBusSetting = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AttachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E06450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDspBusSetting"; using Fn = Fn_AttachDspBusSetting; };
    static ::System::Void AttachDspBusSetting(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ATTACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ATTACHDSPBUSSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetachDspBusSetting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DetachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E06760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDspBusSetting"; using Fn = Fn_DetachDspBusSetting; };
    static ::System::Void DetachDspBusSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_DETACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_DETACHDSPBUSSETTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCueSheet = ::CriWare::CriAtomCueSheet* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCueSheet { static constexpr ::std::uintptr_t rva = 0x17E06840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCueSheet"; using Fn = Fn_GetCueSheet; };
    static ::CriWare::CriAtomCueSheet* GetCueSheet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETCUESHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETCUESHEET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddCueSheet = ::CriWare::CriAtomCueSheet* (*)(::System::String*, ::System::String*, ::System::String*, ::CriWare::CriFsBinder*, const ::MethodInfo*);
    struct Hook_AddCueSheet { static constexpr ::std::uintptr_t rva = 0x17E06A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCueSheet"; using Fn = Fn_AddCueSheet; };
    static ::CriWare::CriAtomCueSheet* AddCueSheet(::System::String* a1, ::System::String* a2, ::System::String* a3, ::CriWare::CriFsBinder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADDCUESHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(::System::String*, ::System::String*, ::System::String*, ::CriWare::CriFsBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADDCUESHEET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddCueSheetAsync = ::CriWare::CriAtomCueSheet* (*)(::System::String*, ::System::String*, ::System::String*, ::CriWare::CriFsBinder*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCueSheetAsync { static constexpr ::std::uintptr_t rva = 0x17E06D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCueSheetAsync"; using Fn = Fn_AddCueSheetAsync; };
    static ::CriWare::CriAtomCueSheet* AddCueSheetAsync(::System::String* a1, ::System::String* a2, ::System::String* a3, ::CriWare::CriFsBinder* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADDCUESHEETASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(::System::String*, ::System::String*, ::System::String*, ::CriWare::CriFsBinder*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADDCUESHEETASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddCueSheet_2 = ::CriWare::CriAtomCueSheet* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::CriWare::CriFsBinder*, const ::MethodInfo*);
    struct Hook_AddCueSheet_2 { static constexpr ::std::uintptr_t rva = 0x17E06EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCueSheet"; using Fn = Fn_AddCueSheet_2; };
    static ::CriWare::CriAtomCueSheet* AddCueSheet_2(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, ::CriWare::CriFsBinder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADDCUESHEET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::CriWare::CriFsBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADDCUESHEET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddCueSheetAsync_2 = ::CriWare::CriAtomCueSheet* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::CriWare::CriFsBinder*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCueSheetAsync_2 { static constexpr ::std::uintptr_t rva = 0x17E07050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCueSheetAsync"; using Fn = Fn_AddCueSheetAsync_2; };
    static ::CriWare::CriAtomCueSheet* AddCueSheetAsync_2(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, ::CriWare::CriFsBinder* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADDCUESHEETASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::CriWare::CriFsBinder*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADDCUESHEETASYNC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RemoveCueSheet = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveCueSheet { static constexpr ::std::uintptr_t rva = 0x17E071C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCueSheet"; using Fn = Fn_RemoveCueSheet; };
    static ::System::Void RemoveCueSheet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVECUESHEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVECUESHEET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CueSheetsAreLoading = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CueSheetsAreLoading { static constexpr ::std::uintptr_t rva = 0x17E07430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CueSheetsAreLoading"; using Fn = Fn_get_CueSheetsAreLoading; };
    static ::System::Boolean get_CueSheetsAreLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GET_CUESHEETSARELOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GET_CUESHEETSARELOADING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAcb = ::CriWare::CriAtomExAcb* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAcb { static constexpr ::std::uintptr_t rva = 0x17E074C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAcb"; using Fn = Fn_GetAcb; };
    static ::CriWare::CriAtomExAcb* GetAcb(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETACB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETACB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCategoryVolume = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCategoryVolume { static constexpr ::std::uintptr_t rva = 0x17E07680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCategoryVolume"; using Fn = Fn_SetCategoryVolume; };
    static ::System::Void SetCategoryVolume(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETCATEGORYVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETCATEGORYVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCategoryVolume_2 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCategoryVolume_2 { static constexpr ::std::uintptr_t rva = 0x17E077E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCategoryVolume"; using Fn = Fn_SetCategoryVolume_2; };
    static ::System::Void SetCategoryVolume_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETCATEGORYVOLUME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETCATEGORYVOLUME_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCategoryVolume = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCategoryVolume { static constexpr ::std::uintptr_t rva = 0x17E07900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryVolume"; using Fn = Fn_GetCategoryVolume; };
    static ::System::Single GetCategoryVolume(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETCATEGORYVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETCATEGORYVOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCategoryVolume_2 = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCategoryVolume_2 { static constexpr ::std::uintptr_t rva = 0x17E07A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryVolume"; using Fn = Fn_GetCategoryVolume_2; };
    static ::System::Single GetCategoryVolume_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETCATEGORYVOLUME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETCATEGORYVOLUME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBusAnalyzer = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBusAnalyzer { static constexpr ::std::uintptr_t rva = 0x17E07B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusAnalyzer"; using Fn = Fn_SetBusAnalyzer; };
    static ::System::Void SetBusAnalyzer(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETBUSANALYZER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETBUSANALYZER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBusAnalyzer_2 = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBusAnalyzer_2 { static constexpr ::std::uintptr_t rva = 0x17E07DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusAnalyzer"; using Fn = Fn_SetBusAnalyzer_2; };
    static ::System::Void SetBusAnalyzer_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETBUSANALYZER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETBUSANALYZER_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBusAnalyzerInfo = ::CriWare::CriAtomExAsr__BusAnalyzerInfo (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetBusAnalyzerInfo { static constexpr ::std::uintptr_t rva = 0x17E08390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBusAnalyzerInfo"; using Fn = Fn_GetBusAnalyzerInfo; };
    static ::CriWare::CriAtomExAsr__BusAnalyzerInfo GetBusAnalyzerInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETBUSANALYZERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsr__BusAnalyzerInfo (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETBUSANALYZERINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBusAnalyzerInfo_2 = ::CriWare::CriAtomExAsr__BusAnalyzerInfo (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBusAnalyzerInfo_2 { static constexpr ::std::uintptr_t rva = 0x17E08600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBusAnalyzerInfo"; using Fn = Fn_GetBusAnalyzerInfo_2; };
    static ::CriWare::CriAtomExAsr__BusAnalyzerInfo GetBusAnalyzerInfo_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETBUSANALYZERINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsr__BusAnalyzerInfo (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETBUSANALYZERINFO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x17E08850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Shutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0x17E08B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    ::System::Void Shutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E08EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E09420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E09490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E096A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E096B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetCueSheetInternal = ::CriWare::CriAtomCueSheet* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCueSheetInternal { static constexpr ::std::uintptr_t rva = 0x17E06940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCueSheetInternal"; using Fn = Fn_GetCueSheetInternal; };
    ::CriWare::CriAtomCueSheet* GetCueSheetInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_GETCUESHEETINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_GETCUESHEETINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCueSheetInternal = ::CriWare::CriAtomCueSheet* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::CriWare::CriFsBinder*, const ::MethodInfo*);
    struct Hook_AddCueSheetInternal { static constexpr ::std::uintptr_t rva = 0x17E06AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCueSheetInternal"; using Fn = Fn_AddCueSheetInternal; };
    ::CriWare::CriAtomCueSheet* AddCueSheetInternal(::System::String* a1, ::System::String* a2, ::System::String* a3, ::CriWare::CriFsBinder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_ADDCUESHEETINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomCueSheet* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::CriWare::CriFsBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_ADDCUESHEETINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveCueSheetInternal = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveCueSheetInternal { static constexpr ::std::uintptr_t rva = 0x17E071F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCueSheetInternal"; using Fn = Fn_RemoveCueSheetInternal; };
    ::System::Void RemoveCueSheetInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REMOVECUESHEETINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REMOVECUESHEETINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MargeCueSheet = ::System::Void (*)(void*, ::Il2CppArray<::CriWare::CriAtomCueSheet*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MargeCueSheet { static constexpr ::std::uintptr_t rva = 0x17E090E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MargeCueSheet"; using Fn = Fn_MargeCueSheet; };
    ::System::Void MargeCueSheet(::Il2CppArray<::CriWare::CriAtomCueSheet*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_MARGECUESHEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::CriWare::CriAtomCueSheet*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_MARGECUESHEET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAcbFile = ::CriWare::CriAtomExAcb* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAcbFile { static constexpr ::std::uintptr_t rva = 0x17E06C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbFile"; using Fn = Fn_LoadAcbFile; };
    ::CriWare::CriAtomExAcb* LoadAcbFile(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_LOADACBFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_LOADACBFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAcbData = ::CriWare::CriAtomExAcb* (*)(void*, ::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAcbData { static constexpr ::std::uintptr_t rva = 0x17E06FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbData"; using Fn = Fn_LoadAcbData; };
    ::CriWare::CriAtomExAcb* LoadAcbData(::Il2CppArray<::System::Byte>* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_LOADACBDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(void*, ::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_LOADACBDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAcbFileAsync = ::System::Void (*)(void*, ::CriWare::CriAtomCueSheet*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbFileAsync { static constexpr ::std::uintptr_t rva = 0x17E06E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbFileAsync"; using Fn = Fn_LoadAcbFileAsync; };
    ::System::Void LoadAcbFileAsync(::CriWare::CriAtomCueSheet* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_LOADACBFILEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomCueSheet*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_LOADACBFILEASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadAcbFileCoroutine = ::System::Collections::IEnumerator* (*)(void*, ::CriWare::CriAtomCueSheet*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbFileCoroutine { static constexpr ::std::uintptr_t rva = 0x17E09CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbFileCoroutine"; using Fn = Fn_LoadAcbFileCoroutine; };
    ::System::Collections::IEnumerator* LoadAcbFileCoroutine(::CriWare::CriAtomCueSheet* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_LOADACBFILECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::CriWare::CriAtomCueSheet*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_LOADACBFILECOROUTINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadAcbDataAsync = ::System::Void (*)(void*, ::CriWare::CriAtomCueSheet*, ::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbDataAsync { static constexpr ::std::uintptr_t rva = 0x17E07130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbDataAsync"; using Fn = Fn_LoadAcbDataAsync; };
    ::System::Void LoadAcbDataAsync(::CriWare::CriAtomCueSheet* a1, ::Il2CppArray<::System::Byte>* a2, ::CriWare::CriFsBinder* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_LOADACBDATAASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomCueSheet*, ::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_LOADACBDATAASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadAcbDataCoroutine = ::System::Collections::IEnumerator* (*)(void*, ::CriWare::CriAtomCueSheet*, ::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbDataCoroutine { static constexpr ::std::uintptr_t rva = 0x17E09D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbDataCoroutine"; using Fn = Fn_LoadAcbDataCoroutine; };
    ::System::Collections::IEnumerator* LoadAcbDataCoroutine(::CriWare::CriAtomCueSheet* a1, ::Il2CppArray<::System::Byte>* a2, ::CriWare::CriFsBinder* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_LOADACBDATACOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::CriWare::CriAtomCueSheet*, ::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_LOADACBDATACOROUTINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SequenceEventCallbackFromNative = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SequenceEventCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E056A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SequenceEventCallbackFromNative"; using Fn = Fn_SequenceEventCallbackFromNative; };
    static ::System::Void SequenceEventCallbackFromNative(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SEQUENCEEVENTCALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SEQUENCEEVENTCALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SequenceCallbackFromNative = ::System::Void (*)(::CriWare::CriAtomExSequencer__CriAtomExSequenceEventInfo*, const ::MethodInfo*);
    struct Hook_SequenceCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E056D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SequenceCallbackFromNative"; using Fn = Fn_SequenceCallbackFromNative; };
    static ::System::Void SequenceCallbackFromNative(::CriWare::CriAtomExSequencer__CriAtomExSequenceEventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SEQUENCECALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__CriAtomExSequenceEventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SEQUENCECALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeatSyncCallbackFromNative = ::System::Void (*)(::CriWare::CriAtomExBeatSync__Info*, const ::MethodInfo*);
    struct Hook_BeatSyncCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E05700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeatSyncCallbackFromNative"; using Fn = Fn_BeatSyncCallbackFromNative; };
    static ::System::Void BeatSyncCallbackFromNative(::CriWare::CriAtomExBeatSync__Info* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_BEATSYNCCALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__Info*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_BEATSYNCCALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CueLinkCallbackFromNative = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkInfo*, const ::MethodInfo*);
    struct Hook_CueLinkCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E05730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CueLinkCallbackFromNative"; using Fn = Fn_CueLinkCallbackFromNative; };
    static ::System::Void CueLinkCallbackFromNative(::CriWare::CriAtomEx__CueLinkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_CUELINKCALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_CUELINKCALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEventCallback = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCbFunc*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEventCallback { static constexpr ::std::uintptr_t rva = 0x17E09E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventCallback"; using Fn = Fn_SetEventCallback; };
    static ::System::Void SetEventCallback(::CriWare::CriAtomExSequencer__EventCbFunc* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCbFunc*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETEVENTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterEventCallbackChain = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*);
    struct Hook_RegisterEventCallbackChain { static constexpr ::std::uintptr_t rva = 0x17E057D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEventCallbackChain"; using Fn = Fn_RegisterEventCallbackChain; };
    static ::System::Void RegisterEventCallbackChain(::CriWare::CriAtomExSequencer__EventCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REGISTEREVENTCALLBACKCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REGISTEREVENTCALLBACKCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterEventCallbackChain = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*);
    struct Hook_UnregisterEventCallbackChain { static constexpr ::std::uintptr_t rva = 0x17E05970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterEventCallbackChain"; using Fn = Fn_UnregisterEventCallbackChain; };
    static ::System::Void UnregisterEventCallbackChain(::CriWare::CriAtomExSequencer__EventCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_UNREGISTEREVENTCALLBACKCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_UNREGISTEREVENTCALLBACKCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBeatSyncCallback = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_SetBeatSyncCallback { static constexpr ::std::uintptr_t rva = 0x17E09FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBeatSyncCallback"; using Fn = Fn_SetBeatSyncCallback; };
    static ::System::Void SetBeatSyncCallback(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_SETBEATSYNCCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_SETBEATSYNCCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBeatSyncCallbackChain = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_RegisterBeatSyncCallbackChain { static constexpr ::std::uintptr_t rva = 0x17E05C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBeatSyncCallbackChain"; using Fn = Fn_RegisterBeatSyncCallbackChain; };
    static ::System::Void RegisterBeatSyncCallbackChain(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REGISTERBEATSYNCCALLBACKCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REGISTERBEATSYNCCALLBACKCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterBeatSyncCallbackChain = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_UnregisterBeatSyncCallbackChain { static constexpr ::std::uintptr_t rva = 0x17E05E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterBeatSyncCallbackChain"; using Fn = Fn_UnregisterBeatSyncCallbackChain; };
    static ::System::Void UnregisterBeatSyncCallbackChain(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_UNREGISTERBEATSYNCCALLBACKCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_UNREGISTERBEATSYNCCALLBACKCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterCueLinkCallbackChain = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_RegisterCueLinkCallbackChain { static constexpr ::std::uintptr_t rva = 0x17E060F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCueLinkCallbackChain"; using Fn = Fn_RegisterCueLinkCallbackChain; };
    static ::System::Void RegisterCueLinkCallbackChain(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_REGISTERCUELINKCALLBACKCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_REGISTERCUELINKCALLBACKCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterCueLinkCallbackChain = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_UnregisterCueLinkCallbackChain { static constexpr ::std::uintptr_t rva = 0x17E062E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCueLinkCallbackChain"; using Fn = Fn_UnregisterCueLinkCallbackChain; };
    static ::System::Void UnregisterCueLinkCallbackChain(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_UNREGISTERCUELINKCALLBACKCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_UNREGISTERCUELINKCALLBACKCHAIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtom) == 0x58, "CriAtom size mismatch");
static_assert(offsetof(CriAtom, acfFile) == 0x28, "CriAtom.acfFile offset mismatch");
static_assert(offsetof(CriAtom, acfIsLoading) == 0x30, "CriAtom.acfIsLoading offset mismatch");
static_assert(offsetof(CriAtom, cueSheets) == 0x38, "CriAtom.cueSheets offset mismatch");
static_assert(offsetof(CriAtom, dspBusSetting) == 0x40, "CriAtom.dspBusSetting offset mismatch");
static_assert(offsetof(CriAtom, dontDestroyOnLoad) == 0x48, "CriAtom.dontDestroyOnLoad offset mismatch");
static_assert(offsetof(CriAtom, acfRegisterGCHandle) == 0x4C, "CriAtom.acfRegisterGCHandle offset mismatch");
static_assert(offsetof(CriAtom, dontRemoveExistsCueSheet) == 0x50, "CriAtom.dontRemoveExistsCueSheet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
