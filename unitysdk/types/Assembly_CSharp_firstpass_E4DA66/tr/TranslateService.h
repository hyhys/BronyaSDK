#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA04F80)
#define MIHOYO_SDK_TRANSLATESERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA04FE0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET UNITYSDK_OFFSET(0xB9FFC00)
#define MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET UNITYSDK_OFFSET(0xB9FFC80)
#define MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET UNITYSDK_OFFSET(0xB9FFD00)
#define MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET UNITYSDK_OFFSET(0xB9FFD80)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xB9FFED0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xBA00020)
#define MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET UNITYSDK_OFFSET(0xBA00170)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET UNITYSDK_OFFSET(0xBA00300)
#define MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xB9F5050)
#define MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xB9F5EC0)
#define MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9F6550)
#define MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0xB9F78F0)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET UNITYSDK_OFFSET(0xB9F8150)
#define MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET UNITYSDK_OFFSET(0xB9F8FC0)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xB9F9EE0)
#define MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET UNITYSDK_OFFSET(0xBA00430)
#define MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0xBA02300)
#define MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0xBA010D0)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET UNITYSDK_OFFSET(0xBA02FD0)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET UNITYSDK_OFFSET(0xBA04B10)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET UNITYSDK_OFFSET(0xBA01B80)
#define MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET UNITYSDK_OFFSET(0xBA02040)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET UNITYSDK_OFFSET(0xBA01680)
#define MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xBA01000)
#define MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xBA003D0)
#define MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0xBA02F60)
#define MIHOYO_SDK_TRANSLATESERVICE_INIT_B_55_0_OFFSET UNITYSDK_OFFSET(0xBA05070)
#define MIHOYO_SDK_TRANSLATESERVICE_INIT_B_55_1_OFFSET UNITYSDK_OFFSET(0xBA05130)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48445u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__config = 0x10u;
    static constexpr ::std::size_t kField__client = 0x18u;
    static constexpr ::std::size_t kField__cache = 0x20u;
    static constexpr ::std::size_t kField__cacheUid = 0x28u;
    static constexpr ::std::size_t kField__initialized = 0x30u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xC780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA04F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA04FE0u;
    static constexpr ::std::uintptr_t kRva_GetGameBiz = 0xB9FFC00u;
    static constexpr ::std::uintptr_t kRva_GetRegion = 0xB9FFC80u;
    static constexpr ::std::uintptr_t kRva_GetUserId = 0xB9FFD00u;
    static constexpr ::std::uintptr_t kRva_GetConfigUrl = 0xB9FFD80u;
    static constexpr ::std::uintptr_t kRva_GetTranslateUrl = 0xB9FFED0u;
    static constexpr ::std::uintptr_t kRva_GetMachineTranslateUrl = 0xBA00020u;
    static constexpr ::std::uintptr_t kRva_IsLocalCacheEnabledByBox = 0xBA00170u;
    static constexpr ::std::uintptr_t kRva_GetTranslateBoxConfigString = 0xBA00300u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB9F5050u;
    static constexpr ::std::uintptr_t kRva_SetContext = 0xB9F5EC0u;
    static constexpr ::std::uintptr_t kRva_AddMessage = 0xB9F6550u;
    static constexpr ::std::uintptr_t kRva_Translate = 0xB9F78F0u;
    static constexpr ::std::uintptr_t kRva_ClearContext = 0xB9F8150u;
    static constexpr ::std::uintptr_t kRva_LiteTranslate = 0xB9F8FC0u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0xB9F9EE0u;
    static constexpr ::std::uintptr_t kRva_ParseChatMessage = 0xBA00430u;
    static constexpr ::std::uintptr_t kRva_CallbackTranslateResult = 0xBA02300u;
    static constexpr ::std::uintptr_t kRva_SendTranslateResult = 0xBA010D0u;
    static constexpr ::std::uintptr_t kRva_FillLiteSuccess = 0xBA02FD0u;
    static constexpr ::std::uintptr_t kRva_FillLiteFailure = 0xBA04B10u;
    static constexpr ::std::uintptr_t kRva_BuildLiteItem = 0xBA01B80u;
    static constexpr ::std::uintptr_t kRva_EmitLiteResults = 0xBA02040u;
    static constexpr ::std::uintptr_t kRva_BuildContextMessages = 0xBA01680u;
    static constexpr ::std::uintptr_t kRva_ValidateMessage = 0xBA01000u;
    static constexpr ::std::uintptr_t kRva_CheckInitialized = 0xBA003D0u;
    static constexpr ::std::uintptr_t kRva_ReportWarning = 0xBA02F60u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_55_0 = 0xBA05070u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_55_1 = 0xBA05130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateService_TypeDefinitionIndex = 48445u;
#pragma pack(push, 1)
class TranslateService : public ::Il2CppObject {
public:
    using TranslateStatus = ::MiHoYo::SDK::TranslateService__TranslateStatus;
    using TranslateBoxConfig = ::MiHoYo::SDK::TranslateService__TranslateBoxConfig;
    using u_u_c_u_DisplayClass58_0 = ::MiHoYo::SDK::TranslateService__u_u_c_u_DisplayClass58_0;
    using u_u_c_u_DisplayClass60_0 = ::MiHoYo::SDK::TranslateService__u_u_c_u_DisplayClass60_0;
    ::MiHoYo::SDK::BabelfishConfig* _config; // 0x10
    ::MiHoYo::SDK::BabelfishClient* _client; // 0x18
    ::MiHoYo::SDK::TranslateLocalCache* _cache; // 0x20
    ::System::String* _cacheUid; // 0x28
    ::System::Boolean _initialized; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::TranslateService** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TranslateService**>(::Il2CppClass::GetStaticFieldFromIndex(TranslateService_TypeDefinitionIndex, 0xC780u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA04F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA04FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetGameBiz = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameBiz { static constexpr ::std::uintptr_t rva = 0xB9FFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameBiz"; using Fn = Fn_GetGameBiz; };
    ::System::String* GetGameBiz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRegion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegion { static constexpr ::std::uintptr_t rva = 0xB9FFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegion"; using Fn = Fn_GetRegion; };
    ::System::String* GetRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserId { static constexpr ::std::uintptr_t rva = 0xB9FFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserId"; using Fn = Fn_GetUserId; };
    ::System::String* GetUserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConfigUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfigUrl { static constexpr ::std::uintptr_t rva = 0xB9FFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigUrl"; using Fn = Fn_GetConfigUrl; };
    ::System::String* GetConfigUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTranslateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTranslateUrl { static constexpr ::std::uintptr_t rva = 0xB9FFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTranslateUrl"; using Fn = Fn_GetTranslateUrl; };
    ::System::String* GetTranslateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMachineTranslateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMachineTranslateUrl { static constexpr ::std::uintptr_t rva = 0xBA00020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMachineTranslateUrl"; using Fn = Fn_GetMachineTranslateUrl; };
    ::System::String* GetMachineTranslateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLocalCacheEnabledByBox = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLocalCacheEnabledByBox { static constexpr ::std::uintptr_t rva = 0xBA00170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalCacheEnabledByBox"; using Fn = Fn_IsLocalCacheEnabledByBox; };
    ::System::Boolean IsLocalCacheEnabledByBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTranslateBoxConfigString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTranslateBoxConfigString { static constexpr ::std::uintptr_t rva = 0xBA00300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTranslateBoxConfigString"; using Fn = Fn_GetTranslateBoxConfigString; };
    ::System::String* GetTranslateBoxConfigString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB9F5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetContext = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetContext { static constexpr ::std::uintptr_t rva = 0xB9F5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContext"; using Fn = Fn_SetContext; };
    ::System::Void SetContext(::System::String* a1, ::MiHoYo::SDK::JSONArray* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddMessage = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddMessage { static constexpr ::std::uintptr_t rva = 0xB9F6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessage"; using Fn = Fn_AddMessage; };
    ::System::Void AddMessage(::System::String* a1, ::MiHoYo::SDK::JSONObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Translate = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Translate { static constexpr ::std::uintptr_t rva = 0xB9F78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate; };
    ::System::Void Translate(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::Int32 a8, ::System::Boolean a9, ::System::Boolean a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_ClearContext = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClearContext { static constexpr ::std::uintptr_t rva = 0xB9F8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearContext"; using Fn = Fn_ClearContext; };
    ::System::Void ClearContext(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LiteTranslate = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LiteTranslate { static constexpr ::std::uintptr_t rva = 0xB9F8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LiteTranslate"; using Fn = Fn_LiteTranslate; };
    ::System::Void LiteTranslate(::MiHoYo::SDK::JSONArray* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0xB9F9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    ::System::Void ClearCache(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseChatMessage = ::MiHoYo::SDK::ChatMessage* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ParseChatMessage { static constexpr ::std::uintptr_t rva = 0xBA00430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseChatMessage"; using Fn = Fn_ParseChatMessage; };
    ::MiHoYo::SDK::ChatMessage* ParseChatMessage(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ChatMessage* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CallbackTranslateResult = ::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CallbackTranslateResult { static constexpr ::std::uintptr_t rva = 0xBA02300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallbackTranslateResult"; using Fn = Fn_CallbackTranslateResult; };
    ::System::Void CallbackTranslateResult(::Il2CppObject* a1, ::MiHoYo::SDK::JSONNode* a2, ::MiHoYo::SDK::ChatMessage* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendTranslateResult = ::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SendTranslateResult { static constexpr ::std::uintptr_t rva = 0xBA010D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTranslateResult"; using Fn = Fn_SendTranslateResult; };
    ::System::Void SendTranslateResult(::Il2CppObject* a1, ::MiHoYo::SDK::ChatMessage* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Boolean a6, ::System::Int32 a7, ::System::Int32 a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_FillLiteSuccess = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::Il2CppList<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillLiteSuccess { static constexpr ::std::uintptr_t rva = 0xBA02FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillLiteSuccess"; using Fn = Fn_FillLiteSuccess; };
    ::System::Void FillLiteSuccess(::MiHoYo::SDK::JSONNode* a1, ::Il2CppList<::System::Int32>* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* a5, ::System::String* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::Il2CppList<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FillLiteFailure = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FillLiteFailure { static constexpr ::std::uintptr_t rva = 0xBA04B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillLiteFailure"; using Fn = Fn_FillLiteFailure; };
    ::System::Void FillLiteFailure(::Il2CppList<::System::Int32>* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* a4, ::System::String* a5, ::System::Int32 a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BuildLiteItem = ::MiHoYo::SDK::JSONObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32, ::MiHoYo::SDK::TranslateService__TranslateStatus, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildLiteItem { static constexpr ::std::uintptr_t rva = 0xBA01B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildLiteItem"; using Fn = Fn_BuildLiteItem; };
    ::MiHoYo::SDK::JSONObject* BuildLiteItem(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::System::String* a6, ::System::Boolean a7, ::System::Int32 a8, ::MiHoYo::SDK::TranslateService__TranslateStatus a9, ::System::String* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32, ::MiHoYo::SDK::TranslateService__TranslateStatus, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_EmitLiteResults = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, const ::MethodInfo*);
    struct Hook_EmitLiteResults { static constexpr ::std::uintptr_t rva = 0xBA02040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLiteResults"; using Fn = Fn_EmitLiteResults; };
    ::System::Void EmitLiteResults(::Il2CppObject* a1, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildContextMessages = ::MiHoYo::SDK::JSONArray* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildContextMessages { static constexpr ::std::uintptr_t rva = 0xBA01680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildContextMessages"; using Fn = Fn_BuildContextMessages; };
    ::MiHoYo::SDK::JSONArray* BuildContextMessages(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONArray* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateMessage = ::System::String* (*)(void*, ::MiHoYo::SDK::ChatMessage*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ValidateMessage { static constexpr ::std::uintptr_t rva = 0xBA01000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateMessage"; using Fn = Fn_ValidateMessage; };
    ::System::String* ValidateMessage(::MiHoYo::SDK::ChatMessage* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::ChatMessage*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckInitialized = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckInitialized { static constexpr ::std::uintptr_t rva = 0xBA003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInitialized"; using Fn = Fn_CheckInitialized; };
    ::System::Boolean CheckInitialized(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportWarning = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportWarning { static constexpr ::std::uintptr_t rva = 0xBA02F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportWarning"; using Fn = Fn_ReportWarning; };
    static ::System::Void ReportWarning(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_55_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::BabelfishConfig*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xBA05070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__55_0"; using Fn = Fn_m_Init_b_u_55_0; };
    ::System::Void m_Init_b_u_55_0(::MiHoYo::SDK::BabelfishConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_INIT_B_55_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::BabelfishConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_INIT_B_55_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_55_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_55_1 { static constexpr ::std::uintptr_t rva = 0xBA05130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__55_1"; using Fn = Fn_m_Init_b_u_55_1; };
    ::System::Void m_Init_b_u_55_1(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_INIT_B_55_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_INIT_B_55_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateService) == 0x38, "TranslateService size mismatch");
static_assert(offsetof(TranslateService, _config) == 0x10, "TranslateService._config offset mismatch");
static_assert(offsetof(TranslateService, _client) == 0x18, "TranslateService._client offset mismatch");
static_assert(offsetof(TranslateService, _cache) == 0x20, "TranslateService._cache offset mismatch");
static_assert(offsetof(TranslateService, _cacheUid) == 0x28, "TranslateService._cacheUid offset mismatch");
static_assert(offsetof(TranslateService, _initialized) == 0x30, "TranslateService._initialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
