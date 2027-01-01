#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDB0F0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBDCB70)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x1DBDAF90)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETPSPRODUCTFROMCACHE_OFFSET UNITYSDK_OFFSET(0x1DBDB190)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DBDB280)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCTASYNC_OFFSET UNITYSDK_OFFSET(0x1DBDB300)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CHECKCACHEEXPIRED_OFFSET UNITYSDK_OFFSET(0x1DBDB3A0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_FORCEUPDATEPSPRODUCTSCACHE_OFFSET UNITYSDK_OFFSET(0x1DBDB550)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETPSPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DBDB690)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_REFRESHPSPRODUCTSCACHE_OFFSET UNITYSDK_OFFSET(0x1DBDC5A0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_REQUESTPSPRODUCTSFROMSTORE_OFFSET UNITYSDK_OFFSET(0x1DBDC400)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCT_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DBDCBA0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCTASYNC_B_10_0_OFFSET UNITYSDK_OFFSET(0x1DBDD500)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct PSProductManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8963u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cache = 0x10u;
    static constexpr ::std::size_t kField__lastRefreshTime = 0x18u;
    static constexpr ::std::uint32_t kStatic__manager = 0x3BFA0u;
    static constexpr ::std::uint32_t kStatic__stopwatch = 0x3BFA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDB0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBDCB70u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1DBDAF90u;
    static constexpr ::std::uintptr_t kRva_GetPSProductFromCache = 0x1DBDB190u;
    static constexpr ::std::uintptr_t kRva_GetAllPossiblePSProduct = 0x1DBDB280u;
    static constexpr ::std::uintptr_t kRva_GetAllPossiblePSProductAsync = 0x1DBDB300u;
    static constexpr ::std::uintptr_t kRva_CheckCacheExpired = 0x1DBDB3A0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdatePSProductsCache = 0x1DBDB550u;
    static constexpr ::std::uintptr_t kRva_GetPSProducts = 0x1DBDB690u;
    static constexpr ::std::uintptr_t kRva_RefreshPSProductsCache = 0x1DBDC5A0u;
    static constexpr ::std::uintptr_t kRva_RequestPSProductsFromStore = 0x1DBDC400u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPossiblePSProduct_b_u_9_0 = 0x1DBDCBA0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPossiblePSProductAsync_b_u_10_0 = 0x1DBDD500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSProductManager_TypeDefinitionIndex = 8963u;
#pragma pack(push, 1)
class PSProductManager : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager__u_u_c_u_DisplayClass15_0;
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::Console::ConsoleProduct>* _cache; // 0x10
    ::System::Int64 _lastRefreshTime; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager** StaticGet__manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager**>(::Il2CppClass::GetStaticFieldFromIndex(PSProductManager_TypeDefinitionIndex, 0x3BFA0u));
    }
    [[nodiscard]] static ::System::Diagnostics::Stopwatch** StaticGet__stopwatch() noexcept {
        return reinterpret_cast<::System::Diagnostics::Stopwatch**>(::Il2CppClass::GetStaticFieldFromIndex(PSProductManager_TypeDefinitionIndex, 0x3BFA8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBDCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1DBDAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPSProductFromCache = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPSProductFromCache { static constexpr ::std::uintptr_t rva = 0x1DBDB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSProductFromCache"; using Fn = Fn_GetPSProductFromCache; };
    ::Il2CppObject* GetPSProductFromCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETPSPRODUCTFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETPSPRODUCTFROMCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllPossiblePSProduct = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPossiblePSProduct { static constexpr ::std::uintptr_t rva = 0x1DBDB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPossiblePSProduct"; using Fn = Fn_GetAllPossiblePSProduct; };
    ::System::Void GetAllPossiblePSProduct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPossiblePSProductAsync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPossiblePSProductAsync { static constexpr ::std::uintptr_t rva = 0x1DBDB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPossiblePSProductAsync"; using Fn = Fn_GetAllPossiblePSProductAsync; };
    ::System::Void GetAllPossiblePSProductAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCTASYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCacheExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCacheExpired { static constexpr ::std::uintptr_t rva = 0x1DBDB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCacheExpired"; using Fn = Fn_CheckCacheExpired; };
    ::System::Boolean CheckCacheExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CHECKCACHEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_CHECKCACHEEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdatePSProductsCache = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ForceUpdatePSProductsCache { static constexpr ::std::uintptr_t rva = 0x1DBDB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdatePSProductsCache"; using Fn = Fn_ForceUpdatePSProductsCache; };
    ::System::Void ForceUpdatePSProductsCache(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_FORCEUPDATEPSPRODUCTSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_FORCEUPDATEPSPRODUCTSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPSProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPSProducts { static constexpr ::std::uintptr_t rva = 0x1DBDB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSProducts"; using Fn = Fn_GetPSProducts; };
    ::System::Void GetPSProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETPSPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETPSPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshPSProductsCache = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, const ::MethodInfo*);
    struct Hook_RefreshPSProductsCache { static constexpr ::std::uintptr_t rva = 0x1DBDC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPSProductsCache"; using Fn = Fn_RefreshPSProductsCache; };
    ::System::Void RefreshPSProductsCache(::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_REFRESHPSPRODUCTSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_REFRESHPSPRODUCTSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPSProductsFromStore = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestPSProductsFromStore { static constexpr ::std::uintptr_t rva = 0x1DBDC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPSProductsFromStore"; using Fn = Fn_RequestPSProductsFromStore; };
    ::System::Void RequestPSProductsFromStore(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_REQUESTPSPRODUCTSFROMSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_REQUESTPSPRODUCTSFROMSTORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllPossiblePSProduct_b_u_9_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_m_GetAllPossiblePSProduct_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DBDCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllPossiblePSProduct>b__9_0"; using Fn = Fn_m_GetAllPossiblePSProduct_b_u_9_0; };
    ::System::Void m_GetAllPossiblePSProduct_b_u_9_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONArray* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCT_B_9_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetAllPossiblePSProductAsync_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAllPossiblePSProductAsync_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1DBDD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllPossiblePSProductAsync>b__10_0"; using Fn = Fn_m_GetAllPossiblePSProductAsync_b_u_10_0; };
    ::System::Void m_GetAllPossiblePSProductAsync_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCTASYNC_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_GETALLPOSSIBLEPSPRODUCTASYNC_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSProductManager) == 0x20, "PSProductManager size mismatch");
static_assert(offsetof(PSProductManager, _cache) == 0x10, "PSProductManager._cache offset mismatch");
static_assert(offsetof(PSProductManager, _lastRefreshTime) == 0x18, "PSProductManager._lastRefreshTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
