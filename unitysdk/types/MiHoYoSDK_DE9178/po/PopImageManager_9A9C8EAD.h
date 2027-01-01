#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDDA0C0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDDA1C0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DDD7960)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DDD7970)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_INSTANCESHOW_OFFSET UNITYSDK_OFFSET(0x1DDD7980)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SHOW_OFFSET UNITYSDK_OFFSET(0x1DDD7A70)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCLICKIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD84C0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DDD85A0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SENDCLOSENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DDD8350)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CHECKPOPIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD7C70)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGEMODEL_OFFSET UNITYSDK_OFFSET(0x1DDD7D70)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CLEARLIST_OFFSET UNITYSDK_OFFSET(0x1DDD86D0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGELIST_OFFSET UNITYSDK_OFFSET(0x1DDD8860)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONGETPOPIMAGELIST_OFFSET UNITYSDK_OFFSET(0x1DDD9340)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ISIMAGENEEDSHOW_OFFSET UNITYSDK_OFFSET(0x1DDD9870)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SAVECACHESHOWIMAGELIST_OFFSET UNITYSDK_OFFSET(0x1DDD9B40)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETCACHESHOWIMAGELIST_OFFSET UNITYSDK_OFFSET(0x1DDD9130)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGESHOWDATECACHEKEY_OFFSET UNITYSDK_OFFSET(0x1DDD9BF0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CONSUMEPOPIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD7EF0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCONSUMEPOPIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD9F10)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SAVECONSUMEPOPIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD80E0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETQUERYMAP_OFFSET UNITYSDK_OFFSET(0x1DDD89D0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_DOWNLOAD_OFFSET UNITYSDK_OFFSET(0x1DDD99F0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x1DDD9F90)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_FILEEXISTS_OFFSET UNITYSDK_OFFSET(0x1DDD8640)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADTEXTURE_OFFSET UNITYSDK_OFFSET(0x1DDD9F30)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADLOCALTEXTURE_OFFSET UNITYSDK_OFFSET(0x1DDD9FC0)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADNETWORKTEXTURE_OFFSET UNITYSDK_OFFSET(0x1DDDA030)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDDA0A0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct PopImageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9103u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cacheShowImageList = 0x10u;
    static constexpr ::std::size_t kField_PSCacheMap = 0x18u;
    static constexpr ::std::size_t kField__country_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_popImageList = 0x28u;
    static constexpr ::std::size_t kField_isAnimation = 0x30u;
    static constexpr ::std::size_t kField_isShowing = 0x31u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xD3B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDDA0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDDA1C0u;
    static constexpr ::std::uintptr_t kRva_get_country = 0x1DDD7960u;
    static constexpr ::std::uintptr_t kRva_set_country = 0x1DDD7970u;
    static constexpr ::std::uintptr_t kRva_InstanceShow = 0x1DDD7980u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DDD7A70u;
    static constexpr ::std::uintptr_t kRva_OnClickImage = 0x1DDD84C0u;
    static constexpr ::std::uintptr_t kRva_OnClose = 0x1DDD85A0u;
    static constexpr ::std::uintptr_t kRva_SendCloseNotification = 0x1DDD8350u;
    static constexpr ::std::uintptr_t kRva_CheckPopImage = 0x1DDD7C70u;
    static constexpr ::std::uintptr_t kRva_GetPopImageModel = 0x1DDD7D70u;
    static constexpr ::std::uintptr_t kRva_ClearList = 0x1DDD86D0u;
    static constexpr ::std::uintptr_t kRva_GetPopImageList = 0x1DDD8860u;
    static constexpr ::std::uintptr_t kRva_OnGetPopImageList = 0x1DDD9340u;
    static constexpr ::std::uintptr_t kRva_IsImageNeedShow = 0x1DDD9870u;
    static constexpr ::std::uintptr_t kRva_SaveCacheShowImageList = 0x1DDD9B40u;
    static constexpr ::std::uintptr_t kRva_GetCacheShowImageList = 0x1DDD9130u;
    static constexpr ::std::uintptr_t kRva_GetPopImageShowDateCacheKey = 0x1DDD9BF0u;
    static constexpr ::std::uintptr_t kRva_ConsumePopImage = 0x1DDD7EF0u;
    static constexpr ::std::uintptr_t kRva_OnConsumePopImage = 0x1DDD9F10u;
    static constexpr ::std::uintptr_t kRva_SaveConsumePopImage = 0x1DDD80E0u;
    static constexpr ::std::uintptr_t kRva_GetQueryMap = 0x1DDD89D0u;
    static constexpr ::std::uintptr_t kRva_DownLoad = 0x1DDD99F0u;
    static constexpr ::std::uintptr_t kRva_GetFileName = 0x1DDD9F90u;
    static constexpr ::std::uintptr_t kRva_FileExists = 0x1DDD8640u;
    static constexpr ::std::uintptr_t kRva_LoadTexture = 0x1DDD9F30u;
    static constexpr ::std::uintptr_t kRva_LoadLocalTexture = 0x1DDD9FC0u;
    static constexpr ::std::uintptr_t kRva_LoadNetworkTexture = 0x1DDDA030u;
    static constexpr ::std::uintptr_t kRva_OnCallback = 0x1DDDA0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopImageManager_TypeDefinitionIndex = 9103u;
#pragma pack(push, 1)
class PopImageManager : public ::Il2CppObject {
public:
    using PopImageDateModel = ::MiHoYo::SDK::Console::PopImageManager__PopImageDateModel;
    using m_LoadTexture_d_u_32 = ::MiHoYo::SDK::Console::PopImageManager__m_LoadTexture_d_u_32;
    using m_LoadLocalTexture_d_u_33 = ::MiHoYo::SDK::Console::PopImageManager__m_LoadLocalTexture_d_u_33;
    using m_LoadNetworkTexture_d_u_34 = ::MiHoYo::SDK::Console::PopImageManager__m_LoadNetworkTexture_d_u_34;
    ::Il2CppList<::MiHoYo::SDK::Console::PopImageManager__PopImageDateModel*>* cacheShowImageList; // 0x10
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Texture2D*>* PSCacheMap; // 0x18
    ::System::String* _country_k_u_BackingField; // 0x20
    ::Il2CppList<::MiHoYo::SDK::PopImageModel*>* popImageList; // 0x28
    ::System::Boolean isAnimation; // 0x30
    ::System::Boolean isShowing; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::PopImageManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::PopImageManager**>(::Il2CppClass::GetStaticFieldFromIndex(PopImageManager_TypeDefinitionIndex, 0xD3B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDDA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDDA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_country = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_country { static constexpr ::std::uintptr_t rva = 0x1DDD7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_country"; using Fn = Fn_get_country; };
    ::System::String* get_country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GET_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GET_COUNTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_country = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_country { static constexpr ::std::uintptr_t rva = 0x1DDD7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_country"; using Fn = Fn_set_country; };
    ::System::Void set_country(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SET_COUNTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SET_COUNTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InstanceShow = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstanceShow { static constexpr ::std::uintptr_t rva = 0x1DDD7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstanceShow"; using Fn = Fn_InstanceShow; };
    ::System::Boolean InstanceShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_INSTANCESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_INSTANCESHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DDD7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Boolean Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClickImage = ::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*);
    struct Hook_OnClickImage { static constexpr ::std::uintptr_t rva = 0x1DDD84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickImage"; using Fn = Fn_OnClickImage; };
    ::System::Void OnClickImage(::MiHoYo::SDK::PopImageModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCLICKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCLICKIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClose = ::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0x1DDD85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(::MiHoYo::SDK::PopImageModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendCloseNotification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendCloseNotification { static constexpr ::std::uintptr_t rva = 0x1DDD8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCloseNotification"; using Fn = Fn_SendCloseNotification; };
    ::System::Void SendCloseNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SENDCLOSENOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SENDCLOSENOTIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPopImage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPopImage { static constexpr ::std::uintptr_t rva = 0x1DDD7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPopImage"; using Fn = Fn_CheckPopImage; };
    ::System::Boolean CheckPopImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CHECKPOPIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CHECKPOPIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPopImageModel = ::MiHoYo::SDK::PopImageModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPopImageModel { static constexpr ::std::uintptr_t rva = 0x1DDD7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPopImageModel"; using Fn = Fn_GetPopImageModel; };
    ::MiHoYo::SDK::PopImageModel* GetPopImageModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PopImageModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGEMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearList { static constexpr ::std::uintptr_t rva = 0x1DDD86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearList"; using Fn = Fn_ClearList; };
    ::System::Void ClearList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CLEARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CLEARLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPopImageList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetPopImageList { static constexpr ::std::uintptr_t rva = 0x1DDD8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPopImageList"; using Fn = Fn_GetPopImageList; };
    ::System::Void GetPopImageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPopImageList = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPopImageList { static constexpr ::std::uintptr_t rva = 0x1DDD9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPopImageList"; using Fn = Fn_OnGetPopImageList; };
    ::System::Void OnGetPopImageList(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONGETPOPIMAGELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONGETPOPIMAGELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsImageNeedShow = ::System::Boolean (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*);
    struct Hook_IsImageNeedShow { static constexpr ::std::uintptr_t rva = 0x1DDD9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImageNeedShow"; using Fn = Fn_IsImageNeedShow; };
    ::System::Boolean IsImageNeedShow(::MiHoYo::SDK::PopImageModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ISIMAGENEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ISIMAGENEEDSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveCacheShowImageList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveCacheShowImageList { static constexpr ::std::uintptr_t rva = 0x1DDD9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveCacheShowImageList"; using Fn = Fn_SaveCacheShowImageList; };
    ::System::Void SaveCacheShowImageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SAVECACHESHOWIMAGELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SAVECACHESHOWIMAGELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCacheShowImageList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetCacheShowImageList { static constexpr ::std::uintptr_t rva = 0x1DDD9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCacheShowImageList"; using Fn = Fn_GetCacheShowImageList; };
    ::System::Void GetCacheShowImageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETCACHESHOWIMAGELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETCACHESHOWIMAGELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPopImageShowDateCacheKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPopImageShowDateCacheKey { static constexpr ::std::uintptr_t rva = 0x1DDD9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPopImageShowDateCacheKey"; using Fn = Fn_GetPopImageShowDateCacheKey; };
    ::System::String* GetPopImageShowDateCacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGESHOWDATECACHEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETPOPIMAGESHOWDATECACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumePopImage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConsumePopImage { static constexpr ::std::uintptr_t rva = 0x1DDD7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumePopImage"; using Fn = Fn_ConsumePopImage; };
    ::System::Void ConsumePopImage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CONSUMEPOPIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_CONSUMEPOPIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnConsumePopImage = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnConsumePopImage { static constexpr ::std::uintptr_t rva = 0x1DDD9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConsumePopImage"; using Fn = Fn_OnConsumePopImage; };
    ::System::Void OnConsumePopImage(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCONSUMEPOPIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCONSUMEPOPIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveConsumePopImage = ::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*);
    struct Hook_SaveConsumePopImage { static constexpr ::std::uintptr_t rva = 0x1DDD80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveConsumePopImage"; using Fn = Fn_SaveConsumePopImage; };
    ::System::Void SaveConsumePopImage(::MiHoYo::SDK::PopImageModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SAVECONSUMEPOPIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_SAVECONSUMEPOPIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQueryMap = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQueryMap { static constexpr ::std::uintptr_t rva = 0x1DDD89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryMap"; using Fn = Fn_GetQueryMap; };
    ::MiHoYo::SDK::JSONObject* GetQueryMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETQUERYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETQUERYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DownLoad = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DownLoad { static constexpr ::std::uintptr_t rva = 0x1DDD99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownLoad"; using Fn = Fn_DownLoad; };
    ::System::Void DownLoad(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_DOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_DOWNLOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFileName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFileName { static constexpr ::std::uintptr_t rva = 0x1DDD9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileName"; using Fn = Fn_GetFileName; };
    ::System::String* GetFileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_GETFILENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FileExists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FileExists { static constexpr ::std::uintptr_t rva = 0x1DDD8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FileExists"; using Fn = Fn_FileExists; };
    ::System::Boolean FileExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_FILEEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_FILEEXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadTexture = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadTexture { static constexpr ::std::uintptr_t rva = 0x1DDD9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTexture"; using Fn = Fn_LoadTexture; };
    ::System::Collections::IEnumerator* LoadTexture(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadLocalTexture = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadLocalTexture { static constexpr ::std::uintptr_t rva = 0x1DDD9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalTexture"; using Fn = Fn_LoadLocalTexture; };
    ::System::Collections::IEnumerator* LoadLocalTexture(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADLOCALTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADLOCALTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadNetworkTexture = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadNetworkTexture { static constexpr ::std::uintptr_t rva = 0x1DDDA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadNetworkTexture"; using Fn = Fn_LoadNetworkTexture; };
    ::System::Collections::IEnumerator* LoadNetworkTexture(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADNETWORKTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_LOADNETWORKTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_OnCallback { static constexpr ::std::uintptr_t rva = 0x1DDDA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCallback"; using Fn = Fn_OnCallback; };
    ::System::Void OnCallback(::Il2CppObject* a1, ::UnityEngine::Texture2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_ONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopImageManager) == 0x38, "PopImageManager size mismatch");
static_assert(offsetof(PopImageManager, cacheShowImageList) == 0x10, "PopImageManager.cacheShowImageList offset mismatch");
static_assert(offsetof(PopImageManager, PSCacheMap) == 0x18, "PopImageManager.PSCacheMap offset mismatch");
static_assert(offsetof(PopImageManager, _country_k_u_BackingField) == 0x20, "PopImageManager._country_k_u_BackingField offset mismatch");
static_assert(offsetof(PopImageManager, popImageList) == 0x28, "PopImageManager.popImageList offset mismatch");
static_assert(offsetof(PopImageManager, isAnimation) == 0x30, "PopImageManager.isAnimation offset mismatch");
static_assert(offsetof(PopImageManager, isShowing) == 0x31, "PopImageManager.isShowing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
