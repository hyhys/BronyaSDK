#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIMNKMEFBKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E54FD70)
#define AIMNKMEFBKE_GETCLIENTPROXYMATCHER_OFFSET UNITYSDK_OFFSET(0x1E54FCD0)

namespace offsets {
struct AIMNKMEFBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E54FD70u;
    static constexpr ::std::uintptr_t kRva_GetClientProxyMatcher = 0x1E54FCD0u;
    static constexpr int kSlot_GetClientProxyMatcher = 32;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIMNKMEFBKE_TypeDefinitionIndex = 38633u;
#pragma pack(push, 1)
class AIMNKMEFBKE : public ::Il2CppObject {
public:
    using u_u_c = ::AIMNKMEFBKE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E54FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNKMEFBKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNKMEFBKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClientProxyMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClientProxyMatcher { static constexpr ::std::uintptr_t rva = 0x1E54FCD0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetClientProxyMatcher"; using Fn = Fn_GetClientProxyMatcher; };
    ::Il2CppObject* GetClientProxyMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNKMEFBKE_GETCLIENTPROXYMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNKMEFBKE_GETCLIENTPROXYMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetClientProxyMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
