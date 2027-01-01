#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_MMTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE66640)
#define MIHOYO_SDK_MMTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE66650)
#define MIHOYO_SDK_MMTMANAGER_SHOWMMTWEB_OFFSET UNITYSDK_OFFSET(0x1DE64D70)
#define MIHOYO_SDK_MMTMANAGER_GETMMTRESULT_OFFSET UNITYSDK_OFFSET(0x1DE65100)
#define MIHOYO_SDK_MMTMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DE65190)
#define MIHOYO_SDK_MMTMANAGER_ONPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DE653D0)
#define MIHOYO_SDK_MMTMANAGER_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DE65460)
#define MIHOYO_SDK_MMTMANAGER_GETMMTHEADER_OFFSET UNITYSDK_OFFSET(0x1DE65740)
#define MIHOYO_SDK_MMTMANAGER_CREATEMMT_OFFSET UNITYSDK_OFFSET(0x1DE65DC0)
#define MIHOYO_SDK_MMTMANAGER_ONMMTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE663D0)
#define MIHOYO_SDK_MMTMANAGER_REQUESTCHECK_OFFSET UNITYSDK_OFFSET(0x1DE65ED0)

namespace MiHoYo::SDK {
namespace offsets {
struct MmtManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8086u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnGetMmtResult = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xE960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE66640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE66650u;
    static constexpr ::std::uintptr_t kRva_ShowMmtWeb = 0x1DE64D70u;
    static constexpr ::std::uintptr_t kRva_GetMmtResult = 0x1DE65100u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DE65190u;
    static constexpr ::std::uintptr_t kRva_OnPageClose = 0x1DE653D0u;
    static constexpr ::std::uintptr_t kRva_OnPageError = 0x1DE65460u;
    static constexpr ::std::uintptr_t kRva_GetMmtHeader = 0x1DE65740u;
    static constexpr ::std::uintptr_t kRva_CreateMmt = 0x1DE65DC0u;
    static constexpr ::std::uintptr_t kRva_OnMmtCallback = 0x1DE663D0u;
    static constexpr ::std::uintptr_t kRva_RequestCheck = 0x1DE65ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MmtManager_TypeDefinitionIndex = 8086u;
#pragma pack(push, 1)
class MmtManager : public ::Il2CppObject {
public:
    using CheckResultModel = ::MiHoYo::SDK::MmtManager__CheckResultModel;
    using GeetestModel = ::MiHoYo::SDK::MmtManager__GeetestModel;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::MmtManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass13_1 = ::MiHoYo::SDK::MmtManager__u_u_c_u_DisplayClass13_1;
    using u_u_c_u_DisplayClass13_2 = ::MiHoYo::SDK::MmtManager__u_u_c_u_DisplayClass13_2;
    ::Il2CppObject* OnGetMmtResult; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MmtManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MmtManager**>(::Il2CppClass::GetStaticFieldFromIndex(MmtManager_TypeDefinitionIndex, 0xE960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE66640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE66650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowMmtWeb = ::System::Void (*)(void*, ::MiHoYo::SDK::MmtManager__GeetestModel*, const ::MethodInfo*);
    struct Hook_ShowMmtWeb { static constexpr ::std::uintptr_t rva = 0x1DE64D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMmtWeb"; using Fn = Fn_ShowMmtWeb; };
    ::System::Void ShowMmtWeb(::MiHoYo::SDK::MmtManager__GeetestModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_SHOWMMTWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MmtManager__GeetestModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_SHOWMMTWEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMmtResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMmtResult { static constexpr ::std::uintptr_t rva = 0x1DE65100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMmtResult"; using Fn = Fn_GetMmtResult; };
    ::System::Void GetMmtResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_GETMMTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_GETMMTRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DE65190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::UniWebViewMessage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPageClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPageClose { static constexpr ::std::uintptr_t rva = 0x1DE653D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageClose"; using Fn = Fn_OnPageClose; };
    ::System::Void OnPageClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_ONPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_ONPAGECLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPageError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPageError { static constexpr ::std::uintptr_t rva = 0x1DE65460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageError"; using Fn = Fn_OnPageError; };
    ::System::Void OnPageError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_ONPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_ONPAGEERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMmtHeader = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMmtHeader { static constexpr ::std::uintptr_t rva = 0x1DE65740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMmtHeader"; using Fn = Fn_GetMmtHeader; };
    ::System::String* GetMmtHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_GETMMTHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_GETMMTHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateMmt = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateMmt { static constexpr ::std::uintptr_t rva = 0x1DE65DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMmt"; using Fn = Fn_CreateMmt; };
    ::System::Void CreateMmt(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_CREATEMMT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_CREATEMMT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OnMmtCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnMmtCallback { static constexpr ::std::uintptr_t rva = 0x1DE663D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMmtCallback"; using Fn = Fn_OnMmtCallback; };
    ::System::Void OnMmtCallback(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_ONMMTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_ONMMTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestCheck = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestCheck { static constexpr ::std::uintptr_t rva = 0x1DE65ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCheck"; using Fn = Fn_RequestCheck; };
    ::System::Void RequestCheck(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_REQUESTCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_REQUESTCHECK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MmtManager) == 0x18, "MmtManager size mismatch");
static_assert(offsetof(MmtManager, OnGetMmtResult) == 0x10, "MmtManager.OnGetMmtResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
