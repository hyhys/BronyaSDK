#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE452B0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_STARTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDE452E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDE452F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_HASDEVICEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDE45300)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0xDE45310)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_DEVICEICONPATH_OFFSET UNITYSDK_OFFSET(0xDE45320)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xDE45330)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertProgressUpDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78367u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeviceIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DeviceName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsLongTail_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasDeviceUnlock_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE452B0u;
    static constexpr ::std::uintptr_t kRva_get_StartProgress = 0xDE452E0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xDE452F0u;
    static constexpr ::std::uintptr_t kRva_get_HasDeviceUnlock = 0xDE45300u;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0xDE45310u;
    static constexpr ::std::uintptr_t kRva_get_DeviceIconPath = 0xDE45320u;
    static constexpr ::std::uintptr_t kRva_get_IsLongTail = 0xDE45330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertProgressUpDialogViewModel_TypeDefinitionIndex = 78367u;
#pragma pack(push, 1)
class ComicDessertProgressUpDialogViewModel : public ::Il2CppObject {
public:
    ::System::String* m_DeviceIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_StartProgress_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_DeviceName_k_u_BackingField; // 0x20
    ::System::Boolean m_IsLongTail_k_u_BackingField; // 0x30
    ::System::Boolean m_HasDeviceUnlock_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE452B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::RPG::Client::TextID a4, ::System::String* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_StartProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartProgress { static constexpr ::std::uintptr_t rva = 0xDE452E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartProgress"; using Fn = Fn_get_StartProgress; };
    ::System::UInt32 get_StartProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_STARTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_STARTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xDE452F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDeviceUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDeviceUnlock { static constexpr ::std::uintptr_t rva = 0xDE45300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDeviceUnlock"; using Fn = Fn_get_HasDeviceUnlock; };
    ::System::Boolean get_HasDeviceUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_HASDEVICEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_HASDEVICEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0xDE45310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::RPG::Client::TextID get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_DEVICENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceIconPath { static constexpr ::std::uintptr_t rva = 0xDE45320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceIconPath"; using Fn = Fn_get_DeviceIconPath; };
    ::System::String* get_DeviceIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_DEVICEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_DEVICEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLongTail { static constexpr ::std::uintptr_t rva = 0xDE45330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLongTail"; using Fn = Fn_get_IsLongTail; };
    ::System::Boolean get_IsLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_ISLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPROGRESSUPDIALOGVIEWMODEL_GET_ISLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertProgressUpDialogViewModel) == 0x38, "ComicDessertProgressUpDialogViewModel size mismatch");
static_assert(offsetof(ComicDessertProgressUpDialogViewModel, m_DeviceIconPath_k_u_BackingField) == 0x10, "ComicDessertProgressUpDialogViewModel.m_DeviceIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertProgressUpDialogViewModel, m_StartProgress_k_u_BackingField) == 0x18, "ComicDessertProgressUpDialogViewModel.m_StartProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertProgressUpDialogViewModel, m_DeviceName_k_u_BackingField) == 0x20, "ComicDessertProgressUpDialogViewModel.m_DeviceName_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertProgressUpDialogViewModel, m_IsLongTail_k_u_BackingField) == 0x30, "ComicDessertProgressUpDialogViewModel.m_IsLongTail_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertProgressUpDialogViewModel, m_HasDeviceUnlock_k_u_BackingField) == 0x31, "ComicDessertProgressUpDialogViewModel.m_HasDeviceUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertProgressUpDialogViewModel, m_Progress_k_u_BackingField) == 0x34, "ComicDessertProgressUpDialogViewModel.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
