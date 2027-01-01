#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE5CC90)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE5CD20)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SETBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DE5AB20)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_GETLOCALDATA_OFFSET UNITYSDK_OFFSET(0x1DE5AE10)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SETLOCALDATA_OFFSET UNITYSDK_OFFSET(0x1DE5B180)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_GETCLIPBOARDDATA_OFFSET UNITYSDK_OFFSET(0x1DE5B210)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SAVEIMAGE_OFFSET UNITYSDK_OFFSET(0x1DE5B4D0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_ONTRANSMITCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE5BE20)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_TRANSMITPARTDATA_OFFSET UNITYSDK_OFFSET(0x1DE5BEF0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STOPSAVEIMAGECOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DE5C4D0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTSAVEIMAGECOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DE5BB30)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTLOADINGCOROUTINEIFNEED_OFFSET UNITYSDK_OFFSET(0x1DE5C6F0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STOPLOADINGCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DE5CBA0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTSAVEIMAGECOROUTINE_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DE5CDF0)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct CloudDataStorage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9260u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_saveImageList = 0x10u;
    static constexpr ::std::size_t kField_currentImageModel = 0x18u;
    static constexpr ::std::size_t kField_saveImageCoroutine = 0x20u;
    static constexpr ::std::size_t kField_loadingCoroutine = 0x28u;
    static constexpr ::std::size_t kField_SaveImageTimeOut = 0x30u;
    static constexpr ::std::size_t kField_PartSize = 0x34u;
    static constexpr ::std::size_t kField_ShareTextMaxLength = 0x38u;
    static constexpr ::std::size_t kField_ClipBoardTimeOut = 0x3Cu;
    static constexpr ::std::size_t kField_isTransmittingImage = 0x40u;
    static constexpr ::std::size_t kField_ShareLoadingTimeOut = 0x44u;
    static constexpr ::std::uint32_t kStatic_boxConfig = 0x4ABF0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4ABF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE5CC90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE5CD20u;
    static constexpr ::std::uintptr_t kRva_SetBoxConfig = 0x1DE5AB20u;
    static constexpr ::std::uintptr_t kRva_GetLocalData = 0x1DE5AE10u;
    static constexpr ::std::uintptr_t kRva_SetLocalData = 0x1DE5B180u;
    static constexpr ::std::uintptr_t kRva_GetClipBoardData = 0x1DE5B210u;
    static constexpr ::std::uintptr_t kRva_SaveImage = 0x1DE5B4D0u;
    static constexpr ::std::uintptr_t kRva_OnTransmitCallback = 0x1DE5BE20u;
    static constexpr ::std::uintptr_t kRva_TransmitPartData = 0x1DE5BEF0u;
    static constexpr ::std::uintptr_t kRva_StopSaveImageCoroutine = 0x1DE5C4D0u;
    static constexpr ::std::uintptr_t kRva_StartSaveImageCoroutine = 0x1DE5BB30u;
    static constexpr ::std::uintptr_t kRva_StartLoadingCoroutineIfNeed = 0x1DE5C6F0u;
    static constexpr ::std::uintptr_t kRva_StopLoadingCoroutine = 0x1DE5CBA0u;
    static constexpr ::std::uintptr_t kRva_m_StartSaveImageCoroutine_b_u_20_0 = 0x1DE5CDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudDataStorage_TypeDefinitionIndex = 9260u;
#pragma pack(push, 1)
class CloudDataStorage : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::MiHoYoCloud::CloudDataStorage__u_u_c_u_DisplayClass11_0;
    using u_u_c = ::MiHoYo::SDK::MiHoYoCloud::CloudDataStorage__u_u_c;
    ::Il2CppList<::MiHoYo::SDK::CloudSaveImageModel*>* saveImageList; // 0x10
    ::MiHoYo::SDK::CloudSaveImageModel* currentImageModel; // 0x18
    ::UnityEngine::Coroutine* saveImageCoroutine; // 0x20
    ::UnityEngine::Coroutine* loadingCoroutine; // 0x28
    ::System::Single SaveImageTimeOut; // 0x30
    ::System::Int32 PartSize; // 0x34
    ::System::Int32 ShareTextMaxLength; // 0x38
    ::System::Single ClipBoardTimeOut; // 0x3C
    ::System::Boolean isTransmittingImage; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single ShareLoadingTimeOut; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::BoxConfigModel** StaticGet_boxConfig() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BoxConfigModel**>(::Il2CppClass::GetStaticFieldFromIndex(CloudDataStorage_TypeDefinitionIndex, 0x4ABF0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoCloud::CloudDataStorage** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoCloud::CloudDataStorage**>(::Il2CppClass::GetStaticFieldFromIndex(CloudDataStorage_TypeDefinitionIndex, 0x4ABF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE5CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE5CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetBoxConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DE5AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoxConfig"; using Fn = Fn_SetBoxConfig; };
    ::System::Void SetBoxConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SETBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SETBOXCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalData = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLocalData { static constexpr ::std::uintptr_t rva = 0x1DE5AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalData"; using Fn = Fn_GetLocalData; };
    ::System::Void GetLocalData(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_GETLOCALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_GETLOCALDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalData = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLocalData { static constexpr ::std::uintptr_t rva = 0x1DE5B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalData"; using Fn = Fn_SetLocalData; };
    ::System::Void SetLocalData(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SETLOCALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SETLOCALDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetClipBoardData = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetClipBoardData { static constexpr ::std::uintptr_t rva = 0x1DE5B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipBoardData"; using Fn = Fn_GetClipBoardData; };
    ::System::Void GetClipBoardData(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_GETCLIPBOARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_GETCLIPBOARDDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveImage = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SaveImage { static constexpr ::std::uintptr_t rva = 0x1DE5B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveImage"; using Fn = Fn_SaveImage; };
    ::System::Void SaveImage(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SAVEIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_SAVEIMAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTransmitCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnTransmitCallback { static constexpr ::std::uintptr_t rva = 0x1DE5BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransmitCallback"; using Fn = Fn_OnTransmitCallback; };
    ::System::Void OnTransmitCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_ONTRANSMITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_ONTRANSMITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransmitPartData = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TransmitPartData { static constexpr ::std::uintptr_t rva = 0x1DE5BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransmitPartData"; using Fn = Fn_TransmitPartData; };
    ::System::Void TransmitPartData(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_TRANSMITPARTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_TRANSMITPARTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopSaveImageCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopSaveImageCoroutine { static constexpr ::std::uintptr_t rva = 0x1DE5C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopSaveImageCoroutine"; using Fn = Fn_StopSaveImageCoroutine; };
    ::System::Void StopSaveImageCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STOPSAVEIMAGECOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STOPSAVEIMAGECOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartSaveImageCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartSaveImageCoroutine { static constexpr ::std::uintptr_t rva = 0x1DE5BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSaveImageCoroutine"; using Fn = Fn_StartSaveImageCoroutine; };
    ::System::Void StartSaveImageCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTSAVEIMAGECOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTSAVEIMAGECOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLoadingCoroutineIfNeed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartLoadingCoroutineIfNeed { static constexpr ::std::uintptr_t rva = 0x1DE5C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLoadingCoroutineIfNeed"; using Fn = Fn_StartLoadingCoroutineIfNeed; };
    ::System::Void StartLoadingCoroutineIfNeed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTLOADINGCOROUTINEIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTLOADINGCOROUTINEIFNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopLoadingCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopLoadingCoroutine { static constexpr ::std::uintptr_t rva = 0x1DE5CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopLoadingCoroutine"; using Fn = Fn_StopLoadingCoroutine; };
    ::System::Void StopLoadingCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STOPLOADINGCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STOPLOADINGCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartSaveImageCoroutine_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartSaveImageCoroutine_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DE5CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartSaveImageCoroutine>b__20_0"; using Fn = Fn_m_StartSaveImageCoroutine_b_u_20_0; };
    ::System::Void m_StartSaveImageCoroutine_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTSAVEIMAGECOROUTINE_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_STARTSAVEIMAGECOROUTINE_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudDataStorage) == 0x48, "CloudDataStorage size mismatch");
static_assert(offsetof(CloudDataStorage, saveImageList) == 0x10, "CloudDataStorage.saveImageList offset mismatch");
static_assert(offsetof(CloudDataStorage, currentImageModel) == 0x18, "CloudDataStorage.currentImageModel offset mismatch");
static_assert(offsetof(CloudDataStorage, saveImageCoroutine) == 0x20, "CloudDataStorage.saveImageCoroutine offset mismatch");
static_assert(offsetof(CloudDataStorage, loadingCoroutine) == 0x28, "CloudDataStorage.loadingCoroutine offset mismatch");
static_assert(offsetof(CloudDataStorage, SaveImageTimeOut) == 0x30, "CloudDataStorage.SaveImageTimeOut offset mismatch");
static_assert(offsetof(CloudDataStorage, PartSize) == 0x34, "CloudDataStorage.PartSize offset mismatch");
static_assert(offsetof(CloudDataStorage, ShareTextMaxLength) == 0x38, "CloudDataStorage.ShareTextMaxLength offset mismatch");
static_assert(offsetof(CloudDataStorage, ClipBoardTimeOut) == 0x3C, "CloudDataStorage.ClipBoardTimeOut offset mismatch");
static_assert(offsetof(CloudDataStorage, isTransmittingImage) == 0x40, "CloudDataStorage.isTransmittingImage offset mismatch");
static_assert(offsetof(CloudDataStorage, ShareLoadingTimeOut) == 0x44, "CloudDataStorage.ShareLoadingTimeOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
