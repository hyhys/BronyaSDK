#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCASSETCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EF5C0)

namespace RPG::Client {
namespace offsets {
struct UIContextAssetLoader__AsyncAssetCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76372u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserParam = 0x10u;
    static constexpr ::std::size_t kField_CacheObject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EF5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIContextAssetLoader__AsyncAssetCache_TypeDefinitionIndex = 76372u;
#pragma pack(push, 1)
class UIContextAssetLoader__AsyncAssetCache : public ::Il2CppObject {
public:
    ::Il2CppObject* UserParam; // 0x10
    ::RPG::Client::IAssetOperation* CacheObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCASSETCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCASSETCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIContextAssetLoader__AsyncAssetCache) == 0x20, "UIContextAssetLoader__AsyncAssetCache size mismatch");
static_assert(offsetof(UIContextAssetLoader__AsyncAssetCache, UserParam) == 0x10, "UIContextAssetLoader__AsyncAssetCache.UserParam offset mismatch");
static_assert(offsetof(UIContextAssetLoader__AsyncAssetCache, CacheObject) == 0x18, "UIContextAssetLoader__AsyncAssetCache.CacheObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
