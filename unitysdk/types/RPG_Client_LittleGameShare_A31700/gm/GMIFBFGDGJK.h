#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMIFBFGDGJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60C7E0)
#define GMIFBFGDGJK_GETCORESTATETREEMATCHER_OFFSET UNITYSDK_OFFSET(0x1E60C740)

namespace offsets {
struct GMIFBFGDGJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38636u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60C7E0u;
    static constexpr ::std::uintptr_t kRva_GetCoreStateTreeMatcher = 0x1E60C740u;
    static constexpr int kSlot_GetCoreStateTreeMatcher = 32;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMIFBFGDGJK_TypeDefinitionIndex = 38636u;
#pragma pack(push, 1)
class GMIFBFGDGJK : public ::Il2CppObject {
public:
    using u_u_c = ::GMIFBFGDGJK__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMIFBFGDGJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMIFBFGDGJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCoreStateTreeMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoreStateTreeMatcher { static constexpr ::std::uintptr_t rva = 0x1E60C740u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetCoreStateTreeMatcher"; using Fn = Fn_GetCoreStateTreeMatcher; };
    ::Il2CppObject* GetCoreStateTreeMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMIFBFGDGJK_GETCORESTATETREEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMIFBFGDGJK_GETCORESTATETREEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCoreStateTreeMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
