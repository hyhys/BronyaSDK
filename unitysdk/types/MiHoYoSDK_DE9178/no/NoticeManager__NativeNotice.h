#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/na/NativeTask.h"

#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4BB30)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD4C760)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DD43740)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DD4BDA0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYCHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD437F0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYREQUESTREDPOINTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD446A0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYSHOWNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD456E0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYSHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD45730)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYMANUALLYCLOSE_OFFSET UNITYSDK_OFFSET(0x1DD45800)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYONSETSERVERID_OFFSET UNITYSDK_OFFSET(0x1DD49310)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_ONSYNCDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x1DD4BDE0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCGAMEROLETONATIVE_OFFSET UNITYSDK_OFFSET(0x1DD4BF20)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCCURENVCONFIGTONATIVE_OFFSET UNITYSDK_OFFSET(0x1DD4BEB0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCNOTICELANGTONATIVE_OFFSET UNITYSDK_OFFSET(0x1DD4BF70)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCNOTICEURLTONATIVE_OFFSET UNITYSDK_OFFSET(0x1DD4C1E0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCCOMBOLOGINDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x1DD4C490)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_ISNATIVETASKSWITCHENABLE_OFFSET UNITYSDK_OFFSET(0x1DD4C6A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct NoticeManager__NativeNotice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x233E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4BB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD4C760u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DD43740u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DD4BDA0u;
    static constexpr ::std::uintptr_t kRva_TryCheckPopNotice = 0x1DD437F0u;
    static constexpr ::std::uintptr_t kRva_TryRequestRedPointText = 0x1DD446A0u;
    static constexpr ::std::uintptr_t kRva_TryShowNotice = 0x1DD456E0u;
    static constexpr ::std::uintptr_t kRva_TryShowPopNotice = 0x1DD45730u;
    static constexpr ::std::uintptr_t kRva_TryManuallyClose = 0x1DD45800u;
    static constexpr ::std::uintptr_t kRva_TryOnSetServerID = 0x1DD49310u;
    static constexpr ::std::uintptr_t kRva_OnSyncDataToNative = 0x1DD4BDE0u;
    static constexpr int kSlot_OnSyncDataToNative = 5;
    static constexpr ::std::uintptr_t kRva_SyncGameRoleToNative = 0x1DD4BF20u;
    static constexpr ::std::uintptr_t kRva_SyncCurEnvConfigToNative = 0x1DD4BEB0u;
    static constexpr ::std::uintptr_t kRva_SyncNoticeLangToNative = 0x1DD4BF70u;
    static constexpr ::std::uintptr_t kRva_SyncNoticeUrlToNative = 0x1DD4C1E0u;
    static constexpr ::std::uintptr_t kRva_SyncComboLoginDataToNative = 0x1DD4C490u;
    static constexpr ::std::uintptr_t kRva_IsNativeTaskSwitchEnable = 0x1DD4C6A0u;
    static constexpr int kSlot_IsNativeTaskSwitchEnable = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager__NativeNotice_TypeDefinitionIndex = 9515u;
#pragma pack(push, 1)
class NoticeManager__NativeNotice : public ::MiHoYo::SDK::NativeTask {
public:
    using u_u_c = ::MiHoYo::SDK::Win::NoticeManager__NativeNotice__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::NoticeManager__NativeNotice** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::NoticeManager__NativeNotice**>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager__NativeNotice_TypeDefinitionIndex, 0x233E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD4C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Win::NoticeManager__NativeNotice* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DD43740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Win::NoticeManager__NativeNotice* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::NoticeManager__NativeNotice* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::Win::NoticeManager__NativeNotice*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DD4BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::Win::NoticeManager__NativeNotice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Win::NoticeManager__NativeNotice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCheckPopNotice = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryCheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD437F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCheckPopNotice"; using Fn = Fn_TryCheckPopNotice; };
    ::System::Boolean TryCheckPopNotice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYCHECKPOPNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYCHECKPOPNOTICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRequestRedPointText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryRequestRedPointText { static constexpr ::std::uintptr_t rva = 0x1DD446A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRequestRedPointText"; using Fn = Fn_TryRequestRedPointText; };
    ::System::Boolean TryRequestRedPointText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYREQUESTREDPOINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYREQUESTREDPOINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowNotice = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryShowNotice { static constexpr ::std::uintptr_t rva = 0x1DD456E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowNotice"; using Fn = Fn_TryShowNotice; };
    ::System::Boolean TryShowNotice(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYSHOWNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYSHOWNOTICE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryShowPopNotice = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryShowPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD45730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowPopNotice"; using Fn = Fn_TryShowPopNotice; };
    ::System::Boolean TryShowPopNotice(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYSHOWPOPNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYSHOWPOPNOTICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryManuallyClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryManuallyClose { static constexpr ::std::uintptr_t rva = 0x1DD45800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryManuallyClose"; using Fn = Fn_TryManuallyClose; };
    ::System::Boolean TryManuallyClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYMANUALLYCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYMANUALLYCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryOnSetServerID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryOnSetServerID { static constexpr ::std::uintptr_t rva = 0x1DD49310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOnSetServerID"; using Fn = Fn_TryOnSetServerID; };
    ::System::Boolean TryOnSetServerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYONSETSERVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_TRYONSETSERVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSyncDataToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSyncDataToNative { static constexpr ::std::uintptr_t rva = 0x1DD4BDE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnSyncDataToNative"; using Fn = Fn_OnSyncDataToNative; };
    ::System::Void OnSyncDataToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_ONSYNCDATATONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_ONSYNCDATATONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSyncDataToNative() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SyncGameRoleToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncGameRoleToNative { static constexpr ::std::uintptr_t rva = 0x1DD4BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGameRoleToNative"; using Fn = Fn_SyncGameRoleToNative; };
    ::System::Void SyncGameRoleToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCGAMEROLETONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCGAMEROLETONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCurEnvConfigToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncCurEnvConfigToNative { static constexpr ::std::uintptr_t rva = 0x1DD4BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurEnvConfigToNative"; using Fn = Fn_SyncCurEnvConfigToNative; };
    ::System::Void SyncCurEnvConfigToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCCURENVCONFIGTONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCCURENVCONFIGTONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncNoticeLangToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncNoticeLangToNative { static constexpr ::std::uintptr_t rva = 0x1DD4BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNoticeLangToNative"; using Fn = Fn_SyncNoticeLangToNative; };
    ::System::Void SyncNoticeLangToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCNOTICELANGTONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCNOTICELANGTONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncNoticeUrlToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncNoticeUrlToNative { static constexpr ::std::uintptr_t rva = 0x1DD4C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNoticeUrlToNative"; using Fn = Fn_SyncNoticeUrlToNative; };
    ::System::Void SyncNoticeUrlToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCNOTICEURLTONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCNOTICEURLTONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncComboLoginDataToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncComboLoginDataToNative { static constexpr ::std::uintptr_t rva = 0x1DD4C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncComboLoginDataToNative"; using Fn = Fn_SyncComboLoginDataToNative; };
    ::System::Void SyncComboLoginDataToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCCOMBOLOGINDATATONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_SYNCCOMBOLOGINDATATONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNativeTaskSwitchEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNativeTaskSwitchEnable { static constexpr ::std::uintptr_t rva = 0x1DD4C6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNativeTaskSwitchEnable"; using Fn = Fn_IsNativeTaskSwitchEnable; };
    ::System::Boolean IsNativeTaskSwitchEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_ISNATIVETASKSWITCHENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NATIVENOTICE_ISNATIVETASKSWITCHENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNativeTaskSwitchEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager__NativeNotice) == 0x20, "NoticeManager__NativeNotice size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
