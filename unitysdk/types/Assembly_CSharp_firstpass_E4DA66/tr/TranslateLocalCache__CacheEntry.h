#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATELOCALCACHE_CACHEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xB9FF100)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateLocalCache__CacheEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48443u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Line = 0x10u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9FF100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateLocalCache__CacheEntry_TypeDefinitionIndex = 48443u;
#pragma pack(push, 1)
class TranslateLocalCache__CacheEntry : public ::Il2CppObject {
public:
    ::System::String* Line; // 0x10
    ::System::String* Key; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9FF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_CACHEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_CACHEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateLocalCache__CacheEntry) == 0x20, "TranslateLocalCache__CacheEntry size mismatch");
static_assert(offsetof(TranslateLocalCache__CacheEntry, Line) == 0x10, "TranslateLocalCache__CacheEntry.Line offset mismatch");
static_assert(offsetof(TranslateLocalCache__CacheEntry, Key) == 0x18, "TranslateLocalCache__CacheEntry.Key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
