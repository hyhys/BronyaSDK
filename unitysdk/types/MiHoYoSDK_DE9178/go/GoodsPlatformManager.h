#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/go/GoodsPlatformManager__WorkMode.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD9DA0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBD9E20)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_SET_LISTGOODSWORKMODE_OFFSET UNITYSDK_OFFSET(0x1DBD9270)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_GET_LISTGOODSWORKMODE_OFFSET UNITYSDK_OFFSET(0x1DBD9280)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_RETRIEVEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DBD9290)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_REQUESTLISTGOODSAPIWITHCDNFALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBD9980)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_NORMALIZEGOODSLISTDATA_OFFSET UNITYSDK_OFFSET(0x1DBD9A40)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CACHEGOODSLISTEXTRA_OFFSET UNITYSDK_OFFSET(0x1DBD9C50)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_HASVALIDGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DBD9D10)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_ERRORCODEMAPPING_OFFSET UNITYSDK_OFFSET(0x1DBD9D80)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct GoodsPlatformManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stopwatch = 0x10u;
    static constexpr ::std::size_t kField_m_ListGoodsWorkMode_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD9DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBD9E20u;
    static constexpr ::std::uintptr_t kRva_set_ListGoodsWorkMode = 0x1DBD9270u;
    static constexpr ::std::uintptr_t kRva_get_ListGoodsWorkMode = 0x1DBD9280u;
    static constexpr ::std::uintptr_t kRva_RetrieveGoodsList = 0x1DBD9290u;
    static constexpr ::std::uintptr_t kRva_RequestListGoodsAPIWithCDNFallback = 0x1DBD9980u;
    static constexpr ::std::uintptr_t kRva_NormalizeGoodsListData = 0x1DBD9A40u;
    static constexpr ::std::uintptr_t kRva_CacheGoodsListExtra = 0x1DBD9C50u;
    static constexpr ::std::uintptr_t kRva_HasValidGoodsList = 0x1DBD9D10u;
    static constexpr ::std::uintptr_t kRva_ErrorCodeMapping = 0x1DBD9D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformManager_TypeDefinitionIndex = 8958u;
#pragma pack(push, 1)
class GoodsPlatformManager : public ::Il2CppObject {
public:
    using WorkMode = ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__u_u_c_u_DisplayClass9_1;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__u_u_c_u_DisplayClass10_0;
    ::System::Diagnostics::Stopwatch* _stopwatch; // 0x10
    ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode m_ListGoodsWorkMode_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager**>(::Il2CppClass::GetStaticFieldFromIndex(GoodsPlatformManager_TypeDefinitionIndex, 0x1F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBD9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_ListGoodsWorkMode = ::System::Void (*)(void*, ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode, const ::MethodInfo*);
    struct Hook_set_ListGoodsWorkMode { static constexpr ::std::uintptr_t rva = 0x1DBD9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ListGoodsWorkMode"; using Fn = Fn_set_ListGoodsWorkMode; };
    ::System::Void set_ListGoodsWorkMode(::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_SET_LISTGOODSWORKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_SET_LISTGOODSWORKMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListGoodsWorkMode = ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListGoodsWorkMode { static constexpr ::std::uintptr_t rva = 0x1DBD9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListGoodsWorkMode"; using Fn = Fn_get_ListGoodsWorkMode; };
    ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode get_ListGoodsWorkMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_GET_LISTGOODSWORKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__WorkMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_GET_LISTGOODSWORKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RetrieveGoodsList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveGoodsList { static constexpr ::std::uintptr_t rva = 0x1DBD9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveGoodsList"; using Fn = Fn_RetrieveGoodsList; };
    ::System::Void RetrieveGoodsList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_RETRIEVEGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_RETRIEVEGOODSLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestListGoodsAPIWithCDNFallback = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestListGoodsAPIWithCDNFallback { static constexpr ::std::uintptr_t rva = 0x1DBD9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestListGoodsAPIWithCDNFallback"; using Fn = Fn_RequestListGoodsAPIWithCDNFallback; };
    ::System::Void RequestListGoodsAPIWithCDNFallback(::MiHoYo::SDK::JSONObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_REQUESTLISTGOODSAPIWITHCDNFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_REQUESTLISTGOODSAPIWITHCDNFALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NormalizeGoodsListData = ::MiHoYo::SDK::JSONObject* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_NormalizeGoodsListData { static constexpr ::std::uintptr_t rva = 0x1DBD9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeGoodsListData"; using Fn = Fn_NormalizeGoodsListData; };
    ::MiHoYo::SDK::JSONObject* NormalizeGoodsListData(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_NORMALIZEGOODSLISTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_NORMALIZEGOODSLISTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheGoodsListExtra = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_CacheGoodsListExtra { static constexpr ::std::uintptr_t rva = 0x1DBD9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheGoodsListExtra"; using Fn = Fn_CacheGoodsListExtra; };
    ::System::Void CacheGoodsListExtra(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CACHEGOODSLISTEXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_CACHEGOODSLISTEXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasValidGoodsList = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_HasValidGoodsList { static constexpr ::std::uintptr_t rva = 0x1DBD9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasValidGoodsList"; using Fn = Fn_HasValidGoodsList; };
    ::System::Boolean HasValidGoodsList(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_HASVALIDGOODSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_HASVALIDGOODSLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ErrorCodeMapping = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ErrorCodeMapping { static constexpr ::std::uintptr_t rva = 0x1DBD9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ErrorCodeMapping"; using Fn = Fn_ErrorCodeMapping; };
    ::System::Int32 ErrorCodeMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_ERRORCODEMAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_ERRORCODEMAPPING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformManager) == 0x20, "GoodsPlatformManager size mismatch");
static_assert(offsetof(GoodsPlatformManager, _stopwatch) == 0x10, "GoodsPlatformManager._stopwatch offset mismatch");
static_assert(offsetof(GoodsPlatformManager, m_ListGoodsWorkMode_k_u_BackingField) == 0x18, "GoodsPlatformManager.m_ListGoodsWorkMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
