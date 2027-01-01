#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLAHJHCFJFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60B3A0)
#define GLAHJHCFJFE_GETLITTLEGAMECONFIGMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60AFE0)
#define GLAHJHCFJFE_GETPREDICATEMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60B080)
#define GLAHJHCFJFE_GETREPLICATEDMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60B120)
#define GLAHJHCFJFE_GETCLIENTPROXYMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60B1C0)
#define GLAHJHCFJFE_GETCORESTATETREEMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60B260)
#define GLAHJHCFJFE_GETTRANSFORMMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60B300)

namespace offsets {
struct GLAHJHCFJFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60B3A0u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameConfigMatcher = 0x1E60AFE0u;
    static constexpr int kSlot_GetLittleGameConfigMatcher = 32;
    static constexpr ::std::uintptr_t kRva_GetPredicateMatcher = 0x1E60B080u;
    static constexpr int kSlot_GetPredicateMatcher = 33;
    static constexpr ::std::uintptr_t kRva_GetReplicatedMatcher = 0x1E60B120u;
    static constexpr int kSlot_GetReplicatedMatcher = 34;
    static constexpr ::std::uintptr_t kRva_GetClientProxyMatcher = 0x1E60B1C0u;
    static constexpr int kSlot_GetClientProxyMatcher = 35;
    static constexpr ::std::uintptr_t kRva_GetCoreStateTreeMatcher = 0x1E60B260u;
    static constexpr int kSlot_GetCoreStateTreeMatcher = 36;
    static constexpr ::std::uintptr_t kRva_GetTransformMatcher = 0x1E60B300u;
    static constexpr int kSlot_GetTransformMatcher = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLAHJHCFJFE_TypeDefinitionIndex = 38622u;
#pragma pack(push, 1)
class GLAHJHCFJFE : public ::Il2CppObject {
public:
    using u_u_c = ::GLAHJHCFJFE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLittleGameConfigMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLittleGameConfigMatcher { static constexpr ::std::uintptr_t rva = 0x1E60AFE0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetLittleGameConfigMatcher"; using Fn = Fn_GetLittleGameConfigMatcher; };
    ::Il2CppObject* GetLittleGameConfigMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_GETLITTLEGAMECONFIGMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_GETLITTLEGAMECONFIGMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetLittleGameConfigMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetPredicateMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPredicateMatcher { static constexpr ::std::uintptr_t rva = 0x1E60B080u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetPredicateMatcher"; using Fn = Fn_GetPredicateMatcher; };
    ::Il2CppObject* GetPredicateMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_GETPREDICATEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_GETPREDICATEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetPredicateMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetReplicatedMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReplicatedMatcher { static constexpr ::std::uintptr_t rva = 0x1E60B120u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetReplicatedMatcher"; using Fn = Fn_GetReplicatedMatcher; };
    ::Il2CppObject* GetReplicatedMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_GETREPLICATEDMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_GETREPLICATEDMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetReplicatedMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetClientProxyMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClientProxyMatcher { static constexpr ::std::uintptr_t rva = 0x1E60B1C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetClientProxyMatcher"; using Fn = Fn_GetClientProxyMatcher; };
    ::Il2CppObject* GetClientProxyMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_GETCLIENTPROXYMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_GETCLIENTPROXYMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetClientProxyMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetCoreStateTreeMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoreStateTreeMatcher { static constexpr ::std::uintptr_t rva = 0x1E60B260u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetCoreStateTreeMatcher"; using Fn = Fn_GetCoreStateTreeMatcher; };
    ::Il2CppObject* GetCoreStateTreeMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_GETCORESTATETREEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_GETCORESTATETREEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCoreStateTreeMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetTransformMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformMatcher { static constexpr ::std::uintptr_t rva = 0x1E60B300u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetTransformMatcher"; using Fn = Fn_GetTransformMatcher; };
    ::Il2CppObject* GetTransformMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAHJHCFJFE_GETTRANSFORMMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAHJHCFJFE_GETTRANSFORMMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTransformMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
