#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGHPKEAODPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90AE00)
#define LGHPKEAODPH_JMEJFBACGEB_OFFSET UNITYSDK_OFFSET(0x1E90A880)
#define LGHPKEAODPH_MJLOIEOCAGP_OFFSET UNITYSDK_OFFSET(0x1E90A960)
#define LGHPKEAODPH_BPDEOCKNLNI_OFFSET UNITYSDK_OFFSET(0x1E90A980)
#define LGHPKEAODPH_GETGENERICVIEWASSETMATCHER_OFFSET UNITYSDK_OFFSET(0x1E90AA40)
#define LGHPKEAODPH_GETGENERICVIEWASSETLOADINGMATCHER_OFFSET UNITYSDK_OFFSET(0x1E90AAE0)
#define LGHPKEAODPH_GETGENERICVIEWBRIDGEMATCHER_OFFSET UNITYSDK_OFFSET(0x1E90AB80)
#define LGHPKEAODPH_GETGENERICVIEWLOADCALLBACKMATCHER_OFFSET UNITYSDK_OFFSET(0x1E90AC20)
#define LGHPKEAODPH_GETGENERICVIEWUNLOADCALLBACKMATCHER_OFFSET UNITYSDK_OFFSET(0x1E90ACC0)
#define LGHPKEAODPH_GETTRANSFORMMATCHER_OFFSET UNITYSDK_OFFSET(0x1E90AD60)

namespace offsets {
struct LGHPKEAODPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90AE00u;
    static constexpr ::std::uintptr_t kRva_JMEJFBACGEB = 0x1E90A880u;
    static constexpr ::std::uintptr_t kRva_MJLOIEOCAGP = 0x1E90A960u;
    static constexpr ::std::uintptr_t kRva_BPDEOCKNLNI = 0x1E90A980u;
    static constexpr ::std::uintptr_t kRva_GetGenericViewAssetMatcher = 0x1E90AA40u;
    static constexpr int kSlot_GetGenericViewAssetMatcher = 32;
    static constexpr ::std::uintptr_t kRva_GetGenericViewAssetLoadingMatcher = 0x1E90AAE0u;
    static constexpr int kSlot_GetGenericViewAssetLoadingMatcher = 33;
    static constexpr ::std::uintptr_t kRva_GetGenericViewBridgeMatcher = 0x1E90AB80u;
    static constexpr int kSlot_GetGenericViewBridgeMatcher = 34;
    static constexpr ::std::uintptr_t kRva_GetGenericViewLoadCallbackMatcher = 0x1E90AC20u;
    static constexpr int kSlot_GetGenericViewLoadCallbackMatcher = 35;
    static constexpr ::std::uintptr_t kRva_GetGenericViewUnloadCallbackMatcher = 0x1E90ACC0u;
    static constexpr int kSlot_GetGenericViewUnloadCallbackMatcher = 36;
    static constexpr ::std::uintptr_t kRva_GetTransformMatcher = 0x1E90AD60u;
    static constexpr int kSlot_GetTransformMatcher = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGHPKEAODPH_TypeDefinitionIndex = 44186u;
#pragma pack(push, 1)
class LGHPKEAODPH : public ::Il2CppObject {
public:
    using u_u_c = ::LGHPKEAODPH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMEJFBACGEB = ::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*);
    struct Hook_JMEJFBACGEB { static constexpr ::std::uintptr_t rva = 0x1E90A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEJFBACGEB"; using Fn = Fn_JMEJFBACGEB; };
    ::AGCPAMNLCGN* JMEJFBACGEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_JMEJFBACGEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_JMEJFBACGEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJLOIEOCAGP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJLOIEOCAGP { static constexpr ::std::uintptr_t rva = 0x1E90A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLOIEOCAGP"; using Fn = Fn_MJLOIEOCAGP; };
    ::System::Boolean MJLOIEOCAGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_MJLOIEOCAGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_MJLOIEOCAGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDEOCKNLNI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPDEOCKNLNI { static constexpr ::std::uintptr_t rva = 0x1E90A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDEOCKNLNI"; using Fn = Fn_BPDEOCKNLNI; };
    ::System::Void BPDEOCKNLNI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_BPDEOCKNLNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_BPDEOCKNLNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGenericViewAssetMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewAssetMatcher { static constexpr ::std::uintptr_t rva = 0x1E90AA40u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetGenericViewAssetMatcher"; using Fn = Fn_GetGenericViewAssetMatcher; };
    ::Il2CppObject* GetGenericViewAssetMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_GETGENERICVIEWASSETMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_GETGENERICVIEWASSETMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewAssetMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetGenericViewAssetLoadingMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewAssetLoadingMatcher { static constexpr ::std::uintptr_t rva = 0x1E90AAE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetGenericViewAssetLoadingMatcher"; using Fn = Fn_GetGenericViewAssetLoadingMatcher; };
    ::Il2CppObject* GetGenericViewAssetLoadingMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_GETGENERICVIEWASSETLOADINGMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_GETGENERICVIEWASSETLOADINGMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewAssetLoadingMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetGenericViewBridgeMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewBridgeMatcher { static constexpr ::std::uintptr_t rva = 0x1E90AB80u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetGenericViewBridgeMatcher"; using Fn = Fn_GetGenericViewBridgeMatcher; };
    ::Il2CppObject* GetGenericViewBridgeMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_GETGENERICVIEWBRIDGEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_GETGENERICVIEWBRIDGEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewBridgeMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetGenericViewLoadCallbackMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewLoadCallbackMatcher { static constexpr ::std::uintptr_t rva = 0x1E90AC20u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetGenericViewLoadCallbackMatcher"; using Fn = Fn_GetGenericViewLoadCallbackMatcher; };
    ::Il2CppObject* GetGenericViewLoadCallbackMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_GETGENERICVIEWLOADCALLBACKMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_GETGENERICVIEWLOADCALLBACKMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewLoadCallbackMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetGenericViewUnloadCallbackMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewUnloadCallbackMatcher { static constexpr ::std::uintptr_t rva = 0x1E90ACC0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetGenericViewUnloadCallbackMatcher"; using Fn = Fn_GetGenericViewUnloadCallbackMatcher; };
    ::Il2CppObject* GetGenericViewUnloadCallbackMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_GETGENERICVIEWUNLOADCALLBACKMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_GETGENERICVIEWUNLOADCALLBACKMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewUnloadCallbackMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetTransformMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformMatcher { static constexpr ::std::uintptr_t rva = 0x1E90AD60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetTransformMatcher"; using Fn = Fn_GetTransformMatcher; };
    ::Il2CppObject* GetTransformMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPKEAODPH_GETTRANSFORMMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPKEAODPH_GETTRANSFORMMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTransformMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
