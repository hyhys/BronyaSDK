#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoBaseSDK.h"

#define MIHOYO_SDK_MIHOYOSDK_CTOR_OFFSET UNITYSDK_OFFSET(0xB9646F0)
#define MIHOYO_SDK_MIHOYOSDK_CCTOR_OFFSET UNITYSDK_OFFSET(0xB964710)
#define MIHOYO_SDK_MIHOYOSDK_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB960CB0)
#define MIHOYO_SDK_MIHOYOSDK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB9618B0)
#define MIHOYO_SDK_MIHOYOSDK_READCONFIGINI_OFFSET UNITYSDK_OFFSET(0xB9612B0)
#define MIHOYO_SDK_MIHOYOSDK_UPDATE_OFFSET UNITYSDK_OFFSET(0xB961910)
#define MIHOYO_SDK_MIHOYOSDK_AWAKE_OFFSET UNITYSDK_OFFSET(0xB961940)
#define MIHOYO_SDK_MIHOYOSDK_START_OFFSET UNITYSDK_OFFSET(0xB961950)
#define MIHOYO_SDK_MIHOYOSDK_ADD_MIHOYOSDKSHOWTEXTNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB961980)
#define MIHOYO_SDK_MIHOYOSDK_REMOVE_MIHOYOSDKSHOWTEXTNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB961A00)
#define MIHOYO_SDK_MIHOYOSDK_ONSHOWTEXTNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB961A80)
#define MIHOYO_SDK_MIHOYOSDK_ADD_MIHOYOSDKLOGNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB961AA0)
#define MIHOYO_SDK_MIHOYOSDK_REMOVE_MIHOYOSDKLOGNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB961B80)
#define MIHOYO_SDK_MIHOYOSDK_ONMIHOYOSDKLOGNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB961C60)
#define MIHOYO_SDK_MIHOYOSDK_ONGETASBPATH_OFFSET UNITYSDK_OFFSET(0xB961CF0)
#define MIHOYO_SDK_MIHOYOSDK_INIT_OFFSET UNITYSDK_OFFSET(0xB961D20)
#define MIHOYO_SDK_MIHOYOSDK_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0xB962310)
#define MIHOYO_SDK_MIHOYOSDK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB9633D0)
#define MIHOYO_SDK_MIHOYOSDK_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xB963CA0)
#define MIHOYO_SDK_MIHOYOSDK_REQUESTWATERMARK_OFFSET UNITYSDK_OFFSET(0xB963E60)
#define MIHOYO_SDK_MIHOYOSDK_REQUESTWATERMARKDATA_OFFSET UNITYSDK_OFFSET(0xB963F50)
#define MIHOYO_SDK_MIHOYOSDK_FETCHDIRECTWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0xB9640E0)
#define MIHOYO_SDK_MIHOYOSDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET UNITYSDK_OFFSET(0xB9641D0)
#define MIHOYO_SDK_MIHOYOSDK_GAMECONTROLSEND_OFFSET UNITYSDK_OFFSET(0xB964370)
#define MIHOYO_SDK_MIHOYOSDK_DESTROYALLUI_OFFSET UNITYSDK_OFFSET(0xB9643D0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48128u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiHoYoSDKShowTextNotification = 0x40u;
    static constexpr ::std::uint32_t kStatic_miHoYoDllType = 0x6B440u;
    static constexpr ::std::uint32_t kStatic_parameters1 = 0x6B448u;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKLogNotification = 0x6B450u;
    static constexpr ::std::uint32_t kStatic__instance = 0x6B458u;
    static constexpr ::std::uint32_t kStatic_parameters3 = 0x6B460u;
    static constexpr ::std::uint32_t kStatic_parameters2 = 0x6B468u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9646F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB964710u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB960CB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB9618B0u;
    static constexpr ::std::uintptr_t kRva_ReadConfigIni = 0xB9612B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB961910u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB961940u;
    static constexpr ::std::uintptr_t kRva_Start = 0xB961950u;
    static constexpr ::std::uintptr_t kRva_add_MiHoYoSDKShowTextNotification = 0xB961980u;
    static constexpr ::std::uintptr_t kRva_remove_MiHoYoSDKShowTextNotification = 0xB961A00u;
    static constexpr ::std::uintptr_t kRva_OnShowTextNotification = 0xB961A80u;
    static constexpr ::std::uintptr_t kRva_add_MiHoYoSDKLogNotification = 0xB961AA0u;
    static constexpr ::std::uintptr_t kRva_remove_MiHoYoSDKLogNotification = 0xB961B80u;
    static constexpr ::std::uintptr_t kRva_OnMiHoYoSDKLogNotification = 0xB961C60u;
    static constexpr ::std::uintptr_t kRva_OnGetAsbPath = 0xB961CF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB961D20u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_InvokeReturn = 0xB962310u;
    static constexpr int kSlot_InvokeReturn = 7;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xB9633D0u;
    static constexpr int kSlot_Invoke = 8;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xB963CA0u;
    static constexpr int kSlot_ReportAction = 10;
    static constexpr ::std::uintptr_t kRva_RequestWatermark = 0xB963E60u;
    static constexpr int kSlot_RequestWatermark = 11;
    static constexpr ::std::uintptr_t kRva_RequestWatermarkData = 0xB963F50u;
    static constexpr int kSlot_RequestWatermarkData = 12;
    static constexpr ::std::uintptr_t kRva_FetchDirectWatermarkImage = 0xB9640E0u;
    static constexpr int kSlot_FetchDirectWatermarkImage = 13;
    static constexpr ::std::uintptr_t kRva_FetchDirectWatermarkImageBytes = 0xB9641D0u;
    static constexpr int kSlot_FetchDirectWatermarkImageBytes = 14;
    static constexpr ::std::uintptr_t kRva_GameControlSend = 0xB964370u;
    static constexpr int kSlot_GameControlSend = 15;
    static constexpr ::std::uintptr_t kRva_DestroyAllUI = 0xB9643D0u;
    static constexpr int kSlot_DestroyAllUI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDK_TypeDefinitionIndex = 48128u;
#pragma pack(push, 1)
class MiHoYoSDK : public ::MiHoYo::SDK::MiHoYoBaseSDK {
public:
    using u_u_c = ::MiHoYo::SDK::MiHoYoSDK__u_u_c;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::MiHoYoSDK__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::MiHoYoSDK__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::MiHoYoSDK__u_u_c_u_DisplayClass27_0;
    ::Il2CppObject* MiHoYoSDKShowTextNotification; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_miHoYoDllType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDK_TypeDefinitionIndex, 0x6B440u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters1() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDK_TypeDefinitionIndex, 0x6B448u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MiHoYoSDKLogNotification() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDK_TypeDefinitionIndex, 0x6B450u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDK** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDK**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDK_TypeDefinitionIndex, 0x6B458u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters3() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDK_TypeDefinitionIndex, 0x6B460u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters2() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDK_TypeDefinitionIndex, 0x6B468u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9646F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB964710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::MiHoYoSDK* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB960CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::MiHoYoSDK* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB9618B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadConfigIni = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReadConfigIni { static constexpr ::std::uintptr_t rva = 0xB9612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadConfigIni"; using Fn = Fn_ReadConfigIni; };
    static ::System::Void ReadConfigIni(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_READCONFIGINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_READCONFIGINI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB961910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB961940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB961950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_MiHoYoSDKShowTextNotification = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_MiHoYoSDKShowTextNotification { static constexpr ::std::uintptr_t rva = 0xB961980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_MiHoYoSDKShowTextNotification"; using Fn = Fn_add_MiHoYoSDKShowTextNotification; };
    ::System::Void add_MiHoYoSDKShowTextNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_ADD_MIHOYOSDKSHOWTEXTNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_ADD_MIHOYOSDKSHOWTEXTNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_MiHoYoSDKShowTextNotification = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_MiHoYoSDKShowTextNotification { static constexpr ::std::uintptr_t rva = 0xB961A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_MiHoYoSDKShowTextNotification"; using Fn = Fn_remove_MiHoYoSDKShowTextNotification; };
    ::System::Void remove_MiHoYoSDKShowTextNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_REMOVE_MIHOYOSDKSHOWTEXTNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_REMOVE_MIHOYOSDKSHOWTEXTNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnShowTextNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowTextNotification { static constexpr ::std::uintptr_t rva = 0xB961A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowTextNotification"; using Fn = Fn_OnShowTextNotification; };
    ::System::Void OnShowTextNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_ONSHOWTEXTNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_ONSHOWTEXTNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_MiHoYoSDKLogNotification = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_MiHoYoSDKLogNotification { static constexpr ::std::uintptr_t rva = 0xB961AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_MiHoYoSDKLogNotification"; using Fn = Fn_add_MiHoYoSDKLogNotification; };
    static ::System::Void add_MiHoYoSDKLogNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_ADD_MIHOYOSDKLOGNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_ADD_MIHOYOSDKLOGNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_MiHoYoSDKLogNotification = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_MiHoYoSDKLogNotification { static constexpr ::std::uintptr_t rva = 0xB961B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_MiHoYoSDKLogNotification"; using Fn = Fn_remove_MiHoYoSDKLogNotification; };
    static ::System::Void remove_MiHoYoSDKLogNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_REMOVE_MIHOYOSDKLOGNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_REMOVE_MIHOYOSDKLOGNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnMiHoYoSDKLogNotification = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnMiHoYoSDKLogNotification { static constexpr ::std::uintptr_t rva = 0xB961C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMiHoYoSDKLogNotification"; using Fn = Fn_OnMiHoYoSDKLogNotification; };
    static ::System::Void OnMiHoYoSDKLogNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_ONMIHOYOSDKLOGNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_ONMIHOYOSDKLOGNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGetAsbPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_OnGetAsbPath { static constexpr ::std::uintptr_t rva = 0xB961CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetAsbPath"; using Fn = Fn_OnGetAsbPath; };
    static ::System::String* OnGetAsbPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_ONGETASBPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_ONGETASBPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB961D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_InvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReturn { static constexpr ::std::uintptr_t rva = 0xB962310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "InvokeReturn"; using Fn = Fn_InvokeReturn; };
    ::System::String* InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_INVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_INVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_InvokeReturn(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xB9633D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xB963CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_RequestWatermark = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestWatermark { static constexpr ::std::uintptr_t rva = 0xB963E60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RequestWatermark"; using Fn = Fn_RequestWatermark; };
    ::System::Void RequestWatermark(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_REQUESTWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_REQUESTWATERMARK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestWatermark(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_RequestWatermarkData = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestWatermarkData { static constexpr ::std::uintptr_t rva = 0xB963F50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RequestWatermarkData"; using Fn = Fn_RequestWatermarkData; };
    ::System::Void RequestWatermarkData(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_REQUESTWATERMARKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_REQUESTWATERMARKDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestWatermarkData(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
    using Fn_FetchDirectWatermarkImage = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDirectWatermarkImage { static constexpr ::std::uintptr_t rva = 0xB9640E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FetchDirectWatermarkImage"; using Fn = Fn_FetchDirectWatermarkImage; };
    ::System::Void FetchDirectWatermarkImage(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_FETCHDIRECTWATERMARKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_FETCHDIRECTWATERMARKIMAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FetchDirectWatermarkImage(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_FetchDirectWatermarkImageBytes = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDirectWatermarkImageBytes { static constexpr ::std::uintptr_t rva = 0xB9641D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FetchDirectWatermarkImageBytes"; using Fn = Fn_FetchDirectWatermarkImageBytes; };
    ::System::Void FetchDirectWatermarkImageBytes(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FetchDirectWatermarkImageBytes(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_GameControlSend = ::System::Int64 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GameControlSend { static constexpr ::std::uintptr_t rva = 0xB964370u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GameControlSend"; using Fn = Fn_GameControlSend; };
    ::System::Int64 GameControlSend(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_GAMECONTROLSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_GAMECONTROLSEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GameControlSend(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_DestroyAllUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyAllUI { static constexpr ::std::uintptr_t rva = 0xB9643D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DestroyAllUI"; using Fn = Fn_DestroyAllUI; };
    ::System::Void DestroyAllUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_DESTROYALLUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_DESTROYALLUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyAllUI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDK) == 0x48, "MiHoYoSDK size mismatch");
static_assert(offsetof(MiHoYoSDK, MiHoYoSDKShowTextNotification) == 0x40, "MiHoYoSDK.MiHoYoSDKShowTextNotification offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
