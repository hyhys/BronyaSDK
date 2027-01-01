#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDIAALCMDNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAF3410)
#define HDIAALCMDNG_IEKMDPJDJJD_OFFSET UNITYSDK_OFFSET(0x1EAF2B40)
#define HDIAALCMDNG_LPEHGMGDCIO_OFFSET UNITYSDK_OFFSET(0x1EAF2C20)
#define HDIAALCMDNG_AJLOHJJNMKK_OFFSET UNITYSDK_OFFSET(0x1EAF2C80)
#define HDIAALCMDNG_KIAOJGOIFJK_OFFSET UNITYSDK_OFFSET(0x1EAF2CA0)
#define HDIAALCMDNG_AIEAKHKKAJA_OFFSET UNITYSDK_OFFSET(0x1EAF2DA0)
#define HDIAALCMDNG_FNDCNEAHGOP_OFFSET UNITYSDK_OFFSET(0x1EAF2E10)
#define HDIAALCMDNG_GETBILLBOARDMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF2E70)
#define HDIAALCMDNG_GETGENERICVIEWASSETMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF2F10)
#define HDIAALCMDNG_GETGENERICVIEWASSETLOADINGMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF2FB0)
#define HDIAALCMDNG_GETGENERICVIEWBRIDGEMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF3050)
#define HDIAALCMDNG_GETGENERICVIEWLOADCALLBACKMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF30F0)
#define HDIAALCMDNG_GETGENERICVIEWUNLOADCALLBACKMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF3190)
#define HDIAALCMDNG_GETTRANSFORMMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF3230)
#define HDIAALCMDNG_GETSTATETREEMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF32D0)
#define HDIAALCMDNG_GETENTITYCONFIGIDMATCHER_OFFSET UNITYSDK_OFFSET(0x1EAF3370)

namespace offsets {
struct HDIAALCMDNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAF3410u;
    static constexpr ::std::uintptr_t kRva_IEKMDPJDJJD = 0x1EAF2B40u;
    static constexpr ::std::uintptr_t kRva_LPEHGMGDCIO = 0x1EAF2C20u;
    static constexpr ::std::uintptr_t kRva_AJLOHJJNMKK = 0x1EAF2C80u;
    static constexpr ::std::uintptr_t kRva_KIAOJGOIFJK = 0x1EAF2CA0u;
    static constexpr ::std::uintptr_t kRva_AIEAKHKKAJA = 0x1EAF2DA0u;
    static constexpr ::std::uintptr_t kRva_FNDCNEAHGOP = 0x1EAF2E10u;
    static constexpr ::std::uintptr_t kRva_GetBillBoardMatcher = 0x1EAF2E70u;
    static constexpr int kSlot_GetBillBoardMatcher = 32;
    static constexpr ::std::uintptr_t kRva_GetGenericViewAssetMatcher = 0x1EAF2F10u;
    static constexpr int kSlot_GetGenericViewAssetMatcher = 33;
    static constexpr ::std::uintptr_t kRva_GetGenericViewAssetLoadingMatcher = 0x1EAF2FB0u;
    static constexpr int kSlot_GetGenericViewAssetLoadingMatcher = 34;
    static constexpr ::std::uintptr_t kRva_GetGenericViewBridgeMatcher = 0x1EAF3050u;
    static constexpr int kSlot_GetGenericViewBridgeMatcher = 35;
    static constexpr ::std::uintptr_t kRva_GetGenericViewLoadCallbackMatcher = 0x1EAF30F0u;
    static constexpr int kSlot_GetGenericViewLoadCallbackMatcher = 36;
    static constexpr ::std::uintptr_t kRva_GetGenericViewUnloadCallbackMatcher = 0x1EAF3190u;
    static constexpr int kSlot_GetGenericViewUnloadCallbackMatcher = 37;
    static constexpr ::std::uintptr_t kRva_GetTransformMatcher = 0x1EAF3230u;
    static constexpr int kSlot_GetTransformMatcher = 38;
    static constexpr ::std::uintptr_t kRva_GetStateTreeMatcher = 0x1EAF32D0u;
    static constexpr int kSlot_GetStateTreeMatcher = 39;
    static constexpr ::std::uintptr_t kRva_GetEntityConfigIDMatcher = 0x1EAF3370u;
    static constexpr int kSlot_GetEntityConfigIDMatcher = 40;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDIAALCMDNG_TypeDefinitionIndex = 44194u;
#pragma pack(push, 1)
class HDIAALCMDNG : public ::Il2CppObject {
public:
    using u_u_c = ::HDIAALCMDNG__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAF3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEKMDPJDJJD = ::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_IEKMDPJDJJD { static constexpr ::std::uintptr_t rva = 0x1EAF2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKMDPJDJJD"; using Fn = Fn_IEKMDPJDJJD; };
    ::NGFHCJIAOLH* IEKMDPJDJJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_IEKMDPJDJJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_IEKMDPJDJJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPEHGMGDCIO = ::FAHDGLFOOAK* (*)(void*, const ::MethodInfo*);
    struct Hook_LPEHGMGDCIO { static constexpr ::std::uintptr_t rva = 0x1EAF2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEHGMGDCIO"; using Fn = Fn_LPEHGMGDCIO; };
    ::FAHDGLFOOAK* LPEHGMGDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_LPEHGMGDCIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAHDGLFOOAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_LPEHGMGDCIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJLOHJJNMKK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJLOHJJNMKK { static constexpr ::std::uintptr_t rva = 0x1EAF2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLOHJJNMKK"; using Fn = Fn_AJLOHJJNMKK; };
    ::System::Boolean AJLOHJJNMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_AJLOHJJNMKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_AJLOHJJNMKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIAOJGOIFJK = ::NGFHCJIAOLH* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KIAOJGOIFJK { static constexpr ::std::uintptr_t rva = 0x1EAF2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIAOJGOIFJK"; using Fn = Fn_KIAOJGOIFJK; };
    ::NGFHCJIAOLH* KIAOJGOIFJK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_KIAOJGOIFJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_KIAOJGOIFJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEAKHKKAJA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIEAKHKKAJA { static constexpr ::std::uintptr_t rva = 0x1EAF2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEAKHKKAJA"; using Fn = Fn_AIEAKHKKAJA; };
    ::System::Void AIEAKHKKAJA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_AIEAKHKKAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_AIEAKHKKAJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNDCNEAHGOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNDCNEAHGOP { static constexpr ::std::uintptr_t rva = 0x1EAF2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDCNEAHGOP"; using Fn = Fn_FNDCNEAHGOP; };
    ::System::Void FNDCNEAHGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_FNDCNEAHGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_FNDCNEAHGOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBillBoardMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBillBoardMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF2E70u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetBillBoardMatcher"; using Fn = Fn_GetBillBoardMatcher; };
    ::Il2CppObject* GetBillBoardMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETBILLBOARDMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETBILLBOARDMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetBillBoardMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetGenericViewAssetMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewAssetMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF2F10u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetGenericViewAssetMatcher"; using Fn = Fn_GetGenericViewAssetMatcher; };
    ::Il2CppObject* GetGenericViewAssetMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETGENERICVIEWASSETMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETGENERICVIEWASSETMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewAssetMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetGenericViewAssetLoadingMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewAssetLoadingMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF2FB0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetGenericViewAssetLoadingMatcher"; using Fn = Fn_GetGenericViewAssetLoadingMatcher; };
    ::Il2CppObject* GetGenericViewAssetLoadingMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETGENERICVIEWASSETLOADINGMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETGENERICVIEWASSETLOADINGMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewAssetLoadingMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetGenericViewBridgeMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewBridgeMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF3050u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetGenericViewBridgeMatcher"; using Fn = Fn_GetGenericViewBridgeMatcher; };
    ::Il2CppObject* GetGenericViewBridgeMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETGENERICVIEWBRIDGEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETGENERICVIEWBRIDGEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewBridgeMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetGenericViewLoadCallbackMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewLoadCallbackMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF30F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetGenericViewLoadCallbackMatcher"; using Fn = Fn_GetGenericViewLoadCallbackMatcher; };
    ::Il2CppObject* GetGenericViewLoadCallbackMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETGENERICVIEWLOADCALLBACKMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETGENERICVIEWLOADCALLBACKMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewLoadCallbackMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetGenericViewUnloadCallbackMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericViewUnloadCallbackMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF3190u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetGenericViewUnloadCallbackMatcher"; using Fn = Fn_GetGenericViewUnloadCallbackMatcher; };
    ::Il2CppObject* GetGenericViewUnloadCallbackMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETGENERICVIEWUNLOADCALLBACKMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETGENERICVIEWUNLOADCALLBACKMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetGenericViewUnloadCallbackMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_GetTransformMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF3230u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetTransformMatcher"; using Fn = Fn_GetTransformMatcher; };
    ::Il2CppObject* GetTransformMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETTRANSFORMMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETTRANSFORMMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTransformMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetStateTreeMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStateTreeMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF32D0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "GetStateTreeMatcher"; using Fn = Fn_GetStateTreeMatcher; };
    ::Il2CppObject* GetStateTreeMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETSTATETREEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETSTATETREEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetStateTreeMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_GetEntityConfigIDMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityConfigIDMatcher { static constexpr ::std::uintptr_t rva = 0x1EAF3370u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetEntityConfigIDMatcher"; using Fn = Fn_GetEntityConfigIDMatcher; };
    ::Il2CppObject* GetEntityConfigIDMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIAALCMDNG_GETENTITYCONFIGIDMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIAALCMDNG_GETENTITYCONFIGIDMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEntityConfigIDMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
