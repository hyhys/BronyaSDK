#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define CRIWARE_CRIATOMEXACB_CTOR_OFFSET UNITYSDK_OFFSET(0x17E16520)
#define CRIWARE_CRIATOMEXACB_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E16410)
#define CRIWARE_CRIATOMEXACB_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E16420)
#define CRIWARE_CRIATOMEXACB_LOADACBFILE_OFFSET UNITYSDK_OFFSET(0x17E09700)
#define CRIWARE_CRIATOMEXACB_LOADACBDATA_OFFSET UNITYSDK_OFFSET(0x17E09990)
#define CRIWARE_CRIATOMEXACB_LOADACBDATA_OFFSET_2 UNITYSDK_OFFSET(0x17E16680)
#define CRIWARE_CRIATOMEXACB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E08E40)
#define CRIWARE_CRIATOMEXACB_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E168F0)
#define CRIWARE_CRIATOMEXACB_EXISTS_OFFSET UNITYSDK_OFFSET(0x17E16A70)
#define CRIWARE_CRIATOMEXACB_EXISTS_OFFSET_2 UNITYSDK_OFFSET(0x17E16BC0)
#define CRIWARE_CRIATOMEXACB_GETCUEINFO_OFFSET UNITYSDK_OFFSET(0x17E16CE0)
#define CRIWARE_CRIATOMEXACB_GETCUEINFO_OFFSET_2 UNITYSDK_OFFSET(0x17E17010)
#define CRIWARE_CRIATOMEXACB_GETCUEINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E17310)
#define CRIWARE_CRIATOMEXACB_GETCUEINFOLIST_OFFSET UNITYSDK_OFFSET(0x17E17610)
#define CRIWARE_CRIATOMEXACB_GETWAVEFORMINFO_OFFSET UNITYSDK_OFFSET(0x17E177C0)
#define CRIWARE_CRIATOMEXACB_GETWAVEFORMINFO_OFFSET_2 UNITYSDK_OFFSET(0x17E17AE0)
#define CRIWARE_CRIATOMEXACB_GETNUMCUEPLAYING_OFFSET UNITYSDK_OFFSET(0x17E17DD0)
#define CRIWARE_CRIATOMEXACB_GETNUMCUEPLAYING_OFFSET_2 UNITYSDK_OFFSET(0x17E17F10)
#define CRIWARE_CRIATOMEXACB_GETBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x17E18030)
#define CRIWARE_CRIATOMEXACB_GETBLOCKINDEX_OFFSET_2 UNITYSDK_OFFSET(0x17E181B0)
#define CRIWARE_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLS_OFFSET UNITYSDK_OFFSET(0x17E18310)
#define CRIWARE_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLS_OFFSET_2 UNITYSDK_OFFSET(0x17E18450)
#define CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROL_OFFSET UNITYSDK_OFFSET(0x17E18570)
#define CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x17E18880)
#define CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROLLIST_OFFSET UNITYSDK_OFFSET(0x17E18B60)
#define CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROLLIST_OFFSET_2 UNITYSDK_OFFSET(0x17E18CB0)
#define CRIWARE_CRIATOMEXACB_RESETCUETYPESTATE_OFFSET UNITYSDK_OFFSET(0x17E18DE0)
#define CRIWARE_CRIATOMEXACB_RESETCUETYPESTATE_OFFSET_2 UNITYSDK_OFFSET(0x17E18F20)
#define CRIWARE_CRIATOMEXACB_ATTACHAWBFILE_OFFSET UNITYSDK_OFFSET(0x17E19020)
#define CRIWARE_CRIATOMEXACB_DETACHAWBFILE_OFFSET UNITYSDK_OFFSET(0x17E19210)
#define CRIWARE_CRIATOMEXACB_ISREADYTORELEASE_OFFSET UNITYSDK_OFFSET(0x17E19360)
#define CRIWARE_CRIATOMEXACB_ISATTACHEDAWBFILE_OFFSET UNITYSDK_OFFSET(0x17E19470)
#define CRIWARE_CRIATOMEXACB_GETLOADPROGRESS_OFFSET UNITYSDK_OFFSET(0x17E195C0)
#define CRIWARE_CRIATOMEXACB_DECRYPT_OFFSET UNITYSDK_OFFSET(0x17E195D0)
#define CRIWARE_CRIATOMEXACB_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E19620)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_LOADACBFILE_OFFSET UNITYSDK_OFFSET(0x17E16430)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_LOADACBDATA_OFFSET UNITYSDK_OFFSET(0x17E165B0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RELEASE_OFFSET UNITYSDK_OFFSET(0x17E169F0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUES_OFFSET UNITYSDK_OFFSET(0x17E17740)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_EXISTSID_OFFSET UNITYSDK_OFFSET(0x17E16C50)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_EXISTSNAME_OFFSET UNITYSDK_OFFSET(0x17E16B20)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLSBYID_OFFSET UNITYSDK_OFFSET(0x17E184E0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLSBYNAME_OFFSET UNITYSDK_OFFSET(0x17E183B0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETUSABLEAISACCONTROLBYID_OFFSET UNITYSDK_OFFSET(0x17E18AC0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETUSABLEAISACCONTROLBYNAME_OFFSET UNITYSDK_OFFSET(0x17E187C0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETWAVEFORMINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E17D40)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETWAVEFORMINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E17A30)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E16F60)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E17280)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E17580)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUEPLAYINGCOUNTBYNAME_OFFSET UNITYSDK_OFFSET(0x17E17E70)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUEPLAYINGCOUNTBYID_OFFSET UNITYSDK_OFFSET(0x17E17FA0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETBLOCKINDEXBYID_OFFSET UNITYSDK_OFFSET(0x17E18260)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETBLOCKINDEXBYNAME_OFFSET UNITYSDK_OFFSET(0x17E180F0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RESETCUETYPESTATEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E18E80)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RESETCUETYPESTATEBYID_OFFSET UNITYSDK_OFFSET(0x17E18FA0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ATTACHAWBFILE_OFFSET UNITYSDK_OFFSET(0x17E19120)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_DETACHAWBFILE_OFFSET UNITYSDK_OFFSET(0x17E192C0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ISREADYTORELEASE_OFFSET UNITYSDK_OFFSET(0x17E193F0)
#define CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ISATTACHEDAWBFILE_OFFSET UNITYSDK_OFFSET(0x17E19520)

namespace CriWare {
namespace offsets {
struct CriAtomExAcb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41652u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataHandle = 0x20u;
    static constexpr ::std::size_t kField_handle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E16520u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E16410u;
    static constexpr ::std::uintptr_t kRva_get_isAvailable = 0x17E16420u;
    static constexpr ::std::uintptr_t kRva_LoadAcbFile = 0x17E09700u;
    static constexpr ::std::uintptr_t kRva_LoadAcbData = 0x17E09990u;
    static constexpr ::std::uintptr_t kRva_LoadAcbData_2 = 0x17E16680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E08E40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E168F0u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x17E16A70u;
    static constexpr ::std::uintptr_t kRva_Exists_2 = 0x17E16BC0u;
    static constexpr ::std::uintptr_t kRva_GetCueInfo = 0x17E16CE0u;
    static constexpr ::std::uintptr_t kRva_GetCueInfo_2 = 0x17E17010u;
    static constexpr ::std::uintptr_t kRva_GetCueInfoByIndex = 0x17E17310u;
    static constexpr ::std::uintptr_t kRva_GetCueInfoList = 0x17E17610u;
    static constexpr ::std::uintptr_t kRva_GetWaveFormInfo = 0x17E177C0u;
    static constexpr ::std::uintptr_t kRva_GetWaveFormInfo_2 = 0x17E17AE0u;
    static constexpr ::std::uintptr_t kRva_GetNumCuePlaying = 0x17E17DD0u;
    static constexpr ::std::uintptr_t kRva_GetNumCuePlaying_2 = 0x17E17F10u;
    static constexpr ::std::uintptr_t kRva_GetBlockIndex = 0x17E18030u;
    static constexpr ::std::uintptr_t kRva_GetBlockIndex_2 = 0x17E181B0u;
    static constexpr ::std::uintptr_t kRva_GetNumUsableAisacControls = 0x17E18310u;
    static constexpr ::std::uintptr_t kRva_GetNumUsableAisacControls_2 = 0x17E18450u;
    static constexpr ::std::uintptr_t kRva_GetUsableAisacControl = 0x17E18570u;
    static constexpr ::std::uintptr_t kRva_GetUsableAisacControl_2 = 0x17E18880u;
    static constexpr ::std::uintptr_t kRva_GetUsableAisacControlList = 0x17E18B60u;
    static constexpr ::std::uintptr_t kRva_GetUsableAisacControlList_2 = 0x17E18CB0u;
    static constexpr ::std::uintptr_t kRva_ResetCueTypeState = 0x17E18DE0u;
    static constexpr ::std::uintptr_t kRva_ResetCueTypeState_2 = 0x17E18F20u;
    static constexpr ::std::uintptr_t kRva_AttachAwbFile = 0x17E19020u;
    static constexpr ::std::uintptr_t kRva_DetachAwbFile = 0x17E19210u;
    static constexpr ::std::uintptr_t kRva_IsReadyToRelease = 0x17E19360u;
    static constexpr ::std::uintptr_t kRva_IsAttachedAwbFile = 0x17E19470u;
    static constexpr ::std::uintptr_t kRva_GetLoadProgress = 0x17E195C0u;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0x17E195D0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E19620u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_LoadAcbFile = 0x17E16430u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_LoadAcbData = 0x17E165B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_Release = 0x17E169F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetNumCues = 0x17E17740u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_ExistsId = 0x17E16C50u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_ExistsName = 0x17E16B20u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetNumUsableAisacControlsById = 0x17E184E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetNumUsableAisacControlsByName = 0x17E183B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetUsableAisacControlById = 0x17E18AC0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetUsableAisacControlByName = 0x17E187C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetWaveformInfoById = 0x17E17D40u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetWaveformInfoByName = 0x17E17A30u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetCueInfoByName = 0x17E16F60u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetCueInfoById = 0x17E17280u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetCueInfoByIndex = 0x17E17580u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetNumCuePlayingCountByName = 0x17E17E70u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetNumCuePlayingCountById = 0x17E17FA0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetBlockIndexById = 0x17E18260u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetBlockIndexByName = 0x17E180F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_ResetCueTypeStateByName = 0x17E18E80u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_ResetCueTypeStateById = 0x17E18FA0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_AttachAwbFile = 0x17E19120u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_DetachAwbFile = 0x17E192C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_IsReadyToRelease = 0x17E193F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_IsAttachedAwbFile = 0x17E19520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcb_TypeDefinitionIndex = 41652u;
#pragma pack(push, 1)
class CriAtomExAcb : public ::CriWare::CriDisposable {
public:
    ::System::Runtime::InteropServices::GCHandle dataHandle; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::IntPtr handle; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E16520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E16410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAvailable { static constexpr ::std::uintptr_t rva = 0x17E16420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAvailable"; using Fn = Fn_get_isAvailable; };
    ::System::Boolean get_isAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAcbFile = ::CriWare::CriAtomExAcb* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAcbFile { static constexpr ::std::uintptr_t rva = 0x17E09700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbFile"; using Fn = Fn_LoadAcbFile; };
    static ::CriWare::CriAtomExAcb* LoadAcbFile(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_LOADACBFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_LOADACBFILE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAcbData = ::CriWare::CriAtomExAcb* (*)(::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAcbData { static constexpr ::std::uintptr_t rva = 0x17E09990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbData"; using Fn = Fn_LoadAcbData; };
    static ::CriWare::CriAtomExAcb* LoadAcbData(::Il2CppArray<::System::Byte>* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_LOADACBDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_LOADACBDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAcbData_2 = ::CriWare::CriAtomExAcb* (*)(::System::IntPtr, ::System::Int32, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAcbData_2 { static constexpr ::std::uintptr_t rva = 0x17E16680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbData"; using Fn = Fn_LoadAcbData_2; };
    static ::CriWare::CriAtomExAcb* LoadAcbData_2(::System::IntPtr a1, ::System::Int32 a2, ::CriWare::CriFsBinder* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_LOADACBDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(::System::IntPtr, ::System::Int32, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_LOADACBDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E08E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E168F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x17E16A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    ::System::Boolean Exists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_EXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exists_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Exists_2 { static constexpr ::std::uintptr_t rva = 0x17E16BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists_2; };
    ::System::Boolean Exists_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_EXISTS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_EXISTS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCueInfo = ::System::Boolean (*)(void*, ::System::String*, ::CriWare::CriAtomEx__CueInfo*, const ::MethodInfo*);
    struct Hook_GetCueInfo { static constexpr ::std::uintptr_t rva = 0x17E16CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCueInfo"; using Fn = Fn_GetCueInfo; };
    ::System::Boolean GetCueInfo(::System::String* a1, ::CriWare::CriAtomEx__CueInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETCUEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::CriWare::CriAtomEx__CueInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETCUEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCueInfo_2 = ::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriAtomEx__CueInfo*, const ::MethodInfo*);
    struct Hook_GetCueInfo_2 { static constexpr ::std::uintptr_t rva = 0x17E17010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCueInfo"; using Fn = Fn_GetCueInfo_2; };
    ::System::Boolean GetCueInfo_2(::System::Int32 a1, ::CriWare::CriAtomEx__CueInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETCUEINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriAtomEx__CueInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETCUEINFO_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCueInfoByIndex = ::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriAtomEx__CueInfo*, const ::MethodInfo*);
    struct Hook_GetCueInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E17310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCueInfoByIndex"; using Fn = Fn_GetCueInfoByIndex; };
    ::System::Boolean GetCueInfoByIndex(::System::Int32 a1, ::CriWare::CriAtomEx__CueInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETCUEINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriAtomEx__CueInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETCUEINFOBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCueInfoList = ::Il2CppArray<::CriWare::CriAtomEx__CueInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCueInfoList { static constexpr ::std::uintptr_t rva = 0x17E17610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCueInfoList"; using Fn = Fn_GetCueInfoList; };
    ::Il2CppArray<::CriWare::CriAtomEx__CueInfo>* GetCueInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETCUEINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::CriWare::CriAtomEx__CueInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETCUEINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWaveFormInfo = ::System::Boolean (*)(void*, ::System::String*, ::CriWare::CriAtomEx__WaveformInfo*, const ::MethodInfo*);
    struct Hook_GetWaveFormInfo { static constexpr ::std::uintptr_t rva = 0x17E177C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaveFormInfo"; using Fn = Fn_GetWaveFormInfo; };
    ::System::Boolean GetWaveFormInfo(::System::String* a1, ::CriWare::CriAtomEx__WaveformInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETWAVEFORMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::CriWare::CriAtomEx__WaveformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETWAVEFORMINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWaveFormInfo_2 = ::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriAtomEx__WaveformInfo*, const ::MethodInfo*);
    struct Hook_GetWaveFormInfo_2 { static constexpr ::std::uintptr_t rva = 0x17E17AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaveFormInfo"; using Fn = Fn_GetWaveFormInfo_2; };
    ::System::Boolean GetWaveFormInfo_2(::System::Int32 a1, ::CriWare::CriAtomEx__WaveformInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETWAVEFORMINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriAtomEx__WaveformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETWAVEFORMINFO_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNumCuePlaying = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNumCuePlaying { static constexpr ::std::uintptr_t rva = 0x17E17DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumCuePlaying"; using Fn = Fn_GetNumCuePlaying; };
    ::System::Int32 GetNumCuePlaying(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETNUMCUEPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETNUMCUEPLAYING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumCuePlaying_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumCuePlaying_2 { static constexpr ::std::uintptr_t rva = 0x17E17F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumCuePlaying"; using Fn = Fn_GetNumCuePlaying_2; };
    ::System::Int32 GetNumCuePlaying_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETNUMCUEPLAYING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETNUMCUEPLAYING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlockIndex = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBlockIndex { static constexpr ::std::uintptr_t rva = 0x17E18030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockIndex"; using Fn = Fn_GetBlockIndex; };
    ::System::Int32 GetBlockIndex(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETBLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETBLOCKINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBlockIndex_2 = ::System::Int32 (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBlockIndex_2 { static constexpr ::std::uintptr_t rva = 0x17E181B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockIndex"; using Fn = Fn_GetBlockIndex_2; };
    ::System::Int32 GetBlockIndex_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETBLOCKINDEX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETBLOCKINDEX_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNumUsableAisacControls = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNumUsableAisacControls { static constexpr ::std::uintptr_t rva = 0x17E18310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsableAisacControls"; using Fn = Fn_GetNumUsableAisacControls; };
    ::System::Int32 GetNumUsableAisacControls(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumUsableAisacControls_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumUsableAisacControls_2 { static constexpr ::std::uintptr_t rva = 0x17E18450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsableAisacControls"; using Fn = Fn_GetNumUsableAisacControls_2; };
    ::System::Int32 GetNumUsableAisacControls_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUsableAisacControl = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::CriWare::CriAtomEx__AisacControlInfo*, const ::MethodInfo*);
    struct Hook_GetUsableAisacControl { static constexpr ::std::uintptr_t rva = 0x17E18570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsableAisacControl"; using Fn = Fn_GetUsableAisacControl; };
    ::System::Boolean GetUsableAisacControl(::System::String* a1, ::System::Int32 a2, ::CriWare::CriAtomEx__AisacControlInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::CriWare::CriAtomEx__AisacControlInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUsableAisacControl_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::CriWare::CriAtomEx__AisacControlInfo*, const ::MethodInfo*);
    struct Hook_GetUsableAisacControl_2 { static constexpr ::std::uintptr_t rva = 0x17E18880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsableAisacControl"; using Fn = Fn_GetUsableAisacControl_2; };
    ::System::Boolean GetUsableAisacControl_2(::System::Int32 a1, ::System::Int32 a2, ::CriWare::CriAtomEx__AisacControlInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::CriWare::CriAtomEx__AisacControlInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUsableAisacControlList = ::Il2CppArray<::CriWare::CriAtomEx__AisacControlInfo>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetUsableAisacControlList { static constexpr ::std::uintptr_t rva = 0x17E18B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsableAisacControlList"; using Fn = Fn_GetUsableAisacControlList; };
    ::Il2CppArray<::CriWare::CriAtomEx__AisacControlInfo>* GetUsableAisacControlList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::CriWare::CriAtomEx__AisacControlInfo>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROLLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUsableAisacControlList_2 = ::Il2CppArray<::CriWare::CriAtomEx__AisacControlInfo>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUsableAisacControlList_2 { static constexpr ::std::uintptr_t rva = 0x17E18CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsableAisacControlList"; using Fn = Fn_GetUsableAisacControlList_2; };
    ::Il2CppArray<::CriWare::CriAtomEx__AisacControlInfo>* GetUsableAisacControlList_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROLLIST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::CriWare::CriAtomEx__AisacControlInfo>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETUSABLEAISACCONTROLLIST_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCueTypeState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResetCueTypeState { static constexpr ::std::uintptr_t rva = 0x17E18DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCueTypeState"; using Fn = Fn_ResetCueTypeState; };
    ::System::Void ResetCueTypeState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_RESETCUETYPESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_RESETCUETYPESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCueTypeState_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResetCueTypeState_2 { static constexpr ::std::uintptr_t rva = 0x17E18F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCueTypeState"; using Fn = Fn_ResetCueTypeState_2; };
    ::System::Void ResetCueTypeState_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_RESETCUETYPESTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_RESETCUETYPESTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachAwbFile = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachAwbFile { static constexpr ::std::uintptr_t rva = 0x17E19020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAwbFile"; using Fn = Fn_AttachAwbFile; };
    ::System::Void AttachAwbFile(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_ATTACHAWBFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_ATTACHAWBFILE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachAwbFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DetachAwbFile { static constexpr ::std::uintptr_t rva = 0x17E19210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAwbFile"; using Fn = Fn_DetachAwbFile; };
    ::System::Void DetachAwbFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_DETACHAWBFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_DETACHAWBFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReadyToRelease = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReadyToRelease { static constexpr ::std::uintptr_t rva = 0x17E19360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadyToRelease"; using Fn = Fn_IsReadyToRelease; };
    ::System::Boolean IsReadyToRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_ISREADYTORELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_ISREADYTORELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAttachedAwbFile = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAttachedAwbFile { static constexpr ::std::uintptr_t rva = 0x17E19470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttachedAwbFile"; using Fn = Fn_IsAttachedAwbFile; };
    ::System::Boolean IsAttachedAwbFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_ISATTACHEDAWBFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_ISATTACHEDAWBFILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLoadProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadProgress { static constexpr ::std::uintptr_t rva = 0x17E195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadProgress"; using Fn = Fn_GetLoadProgress; };
    ::System::Single GetLoadProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_GETLOADPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_GETLOADPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Decrypt = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0x17E195D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::System::Void Decrypt(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_DECRYPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_DECRYPT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E19620u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criAtomExAcb_LoadAcbFile = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_LoadAcbFile { static constexpr ::std::uintptr_t rva = 0x17E16430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_LoadAcbFile"; using Fn = Fn_criAtomExAcb_LoadAcbFile; };
    static ::System::IntPtr criAtomExAcb_LoadAcbFile(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::System::String* a4, ::System::IntPtr a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_LOADACBFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_LOADACBFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criAtomExAcb_LoadAcbData = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_LoadAcbData { static constexpr ::std::uintptr_t rva = 0x17E165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_LoadAcbData"; using Fn = Fn_criAtomExAcb_LoadAcbData; };
    static ::System::IntPtr criAtomExAcb_LoadAcbData(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::String* a4, ::System::IntPtr a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_LOADACBDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_LOADACBDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criAtomExAcb_Release = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_Release { static constexpr ::std::uintptr_t rva = 0x17E169F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_Release"; using Fn = Fn_criAtomExAcb_Release; };
    static ::System::Void criAtomExAcb_Release(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetNumCues = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetNumCues { static constexpr ::std::uintptr_t rva = 0x17E17740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetNumCues"; using Fn = Fn_criAtomExAcb_GetNumCues; };
    static ::System::Int32 criAtomExAcb_GetNumCues(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcb_ExistsId = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_ExistsId { static constexpr ::std::uintptr_t rva = 0x17E16C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_ExistsId"; using Fn = Fn_criAtomExAcb_ExistsId; };
    static ::System::Boolean criAtomExAcb_ExistsId(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_EXISTSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_EXISTSID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_ExistsName = ::System::Boolean (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_ExistsName { static constexpr ::std::uintptr_t rva = 0x17E16B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_ExistsName"; using Fn = Fn_criAtomExAcb_ExistsName; };
    static ::System::Boolean criAtomExAcb_ExistsName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_EXISTSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_EXISTSNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetNumUsableAisacControlsById = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetNumUsableAisacControlsById { static constexpr ::std::uintptr_t rva = 0x17E184E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetNumUsableAisacControlsById"; using Fn = Fn_criAtomExAcb_GetNumUsableAisacControlsById; };
    static ::System::Int32 criAtomExAcb_GetNumUsableAisacControlsById(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLSBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLSBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetNumUsableAisacControlsByName = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetNumUsableAisacControlsByName { static constexpr ::std::uintptr_t rva = 0x17E183B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetNumUsableAisacControlsByName"; using Fn = Fn_criAtomExAcb_GetNumUsableAisacControlsByName; };
    static ::System::Int32 criAtomExAcb_GetNumUsableAisacControlsByName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLSBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMUSABLEAISACCONTROLSBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetUsableAisacControlById = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::UInt16, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetUsableAisacControlById { static constexpr ::std::uintptr_t rva = 0x17E18AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetUsableAisacControlById"; using Fn = Fn_criAtomExAcb_GetUsableAisacControlById; };
    static ::System::Boolean criAtomExAcb_GetUsableAisacControlById(::System::IntPtr a1, ::System::Int32 a2, ::System::UInt16 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETUSABLEAISACCONTROLBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::UInt16, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETUSABLEAISACCONTROLBYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetUsableAisacControlByName = ::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::UInt16, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetUsableAisacControlByName { static constexpr ::std::uintptr_t rva = 0x17E187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetUsableAisacControlByName"; using Fn = Fn_criAtomExAcb_GetUsableAisacControlByName; };
    static ::System::Boolean criAtomExAcb_GetUsableAisacControlByName(::System::IntPtr a1, ::System::String* a2, ::System::UInt16 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETUSABLEAISACCONTROLBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::UInt16, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETUSABLEAISACCONTROLBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetWaveformInfoById = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetWaveformInfoById { static constexpr ::std::uintptr_t rva = 0x17E17D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetWaveformInfoById"; using Fn = Fn_criAtomExAcb_GetWaveformInfoById; };
    static ::System::Boolean criAtomExAcb_GetWaveformInfoById(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETWAVEFORMINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETWAVEFORMINFOBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetWaveformInfoByName = ::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetWaveformInfoByName { static constexpr ::std::uintptr_t rva = 0x17E17A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetWaveformInfoByName"; using Fn = Fn_criAtomExAcb_GetWaveformInfoByName; };
    static ::System::Boolean criAtomExAcb_GetWaveformInfoByName(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETWAVEFORMINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETWAVEFORMINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetCueInfoByName = ::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetCueInfoByName { static constexpr ::std::uintptr_t rva = 0x17E16F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetCueInfoByName"; using Fn = Fn_criAtomExAcb_GetCueInfoByName; };
    static ::System::Boolean criAtomExAcb_GetCueInfoByName(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetCueInfoById = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetCueInfoById { static constexpr ::std::uintptr_t rva = 0x17E17280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetCueInfoById"; using Fn = Fn_criAtomExAcb_GetCueInfoById; };
    static ::System::Boolean criAtomExAcb_GetCueInfoById(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetCueInfoByIndex = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetCueInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E17580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetCueInfoByIndex"; using Fn = Fn_criAtomExAcb_GetCueInfoByIndex; };
    static ::System::Boolean criAtomExAcb_GetCueInfoByIndex(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETCUEINFOBYINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetNumCuePlayingCountByName = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetNumCuePlayingCountByName { static constexpr ::std::uintptr_t rva = 0x17E17E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetNumCuePlayingCountByName"; using Fn = Fn_criAtomExAcb_GetNumCuePlayingCountByName; };
    static ::System::Int32 criAtomExAcb_GetNumCuePlayingCountByName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUEPLAYINGCOUNTBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUEPLAYINGCOUNTBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetNumCuePlayingCountById = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetNumCuePlayingCountById { static constexpr ::std::uintptr_t rva = 0x17E17FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetNumCuePlayingCountById"; using Fn = Fn_criAtomExAcb_GetNumCuePlayingCountById; };
    static ::System::Int32 criAtomExAcb_GetNumCuePlayingCountById(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUEPLAYINGCOUNTBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETNUMCUEPLAYINGCOUNTBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetBlockIndexById = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetBlockIndexById { static constexpr ::std::uintptr_t rva = 0x17E18260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetBlockIndexById"; using Fn = Fn_criAtomExAcb_GetBlockIndexById; };
    static ::System::Int32 criAtomExAcb_GetBlockIndexById(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETBLOCKINDEXBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETBLOCKINDEXBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetBlockIndexByName = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetBlockIndexByName { static constexpr ::std::uintptr_t rva = 0x17E180F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetBlockIndexByName"; using Fn = Fn_criAtomExAcb_GetBlockIndexByName; };
    static ::System::Int32 criAtomExAcb_GetBlockIndexByName(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETBLOCKINDEXBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_GETBLOCKINDEXBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcb_ResetCueTypeStateByName = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_ResetCueTypeStateByName { static constexpr ::std::uintptr_t rva = 0x17E18E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_ResetCueTypeStateByName"; using Fn = Fn_criAtomExAcb_ResetCueTypeStateByName; };
    static ::System::Void criAtomExAcb_ResetCueTypeStateByName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RESETCUETYPESTATEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RESETCUETYPESTATEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_ResetCueTypeStateById = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_ResetCueTypeStateById { static constexpr ::std::uintptr_t rva = 0x17E18FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_ResetCueTypeStateById"; using Fn = Fn_criAtomExAcb_ResetCueTypeStateById; };
    static ::System::Void criAtomExAcb_ResetCueTypeStateById(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RESETCUETYPESTATEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_RESETCUETYPESTATEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_AttachAwbFile = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAcb_AttachAwbFile { static constexpr ::std::uintptr_t rva = 0x17E19120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_AttachAwbFile"; using Fn = Fn_criAtomExAcb_AttachAwbFile; };
    static ::System::Void criAtomExAcb_AttachAwbFile(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::String* a4, ::System::IntPtr a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ATTACHAWBFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ATTACHAWBFILE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criAtomExAcb_DetachAwbFile = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_DetachAwbFile { static constexpr ::std::uintptr_t rva = 0x17E192C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_DetachAwbFile"; using Fn = Fn_criAtomExAcb_DetachAwbFile; };
    static ::System::Void criAtomExAcb_DetachAwbFile(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_DETACHAWBFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_DETACHAWBFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_IsReadyToRelease = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcb_IsReadyToRelease { static constexpr ::std::uintptr_t rva = 0x17E193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_IsReadyToRelease"; using Fn = Fn_criAtomExAcb_IsReadyToRelease; };
    static ::System::Boolean criAtomExAcb_IsReadyToRelease(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ISREADYTORELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ISREADYTORELEASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcb_IsAttachedAwbFile = ::System::Boolean (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_IsAttachedAwbFile { static constexpr ::std::uintptr_t rva = 0x17E19520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_IsAttachedAwbFile"; using Fn = Fn_criAtomExAcb_IsAttachedAwbFile; };
    static ::System::Boolean criAtomExAcb_IsAttachedAwbFile(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ISATTACHEDAWBFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACB_CRIATOMEXACB_ISATTACHEDAWBFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcb) == 0x30, "CriAtomExAcb size mismatch");
static_assert(offsetof(CriAtomExAcb, dataHandle) == 0x20, "CriAtomExAcb.dataHandle offset mismatch");
static_assert(offsetof(CriAtomExAcb, handle) == 0x28, "CriAtomExAcb.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
