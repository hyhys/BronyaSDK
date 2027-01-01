#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CURSORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x217EFC20)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserCursor__CursorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hotspot = 0x10u;
    static constexpr ::std::size_t kField_atlasOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EFC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserCursor__CursorInfo_TypeDefinitionIndex = 40955u;
#pragma pack(push, 1)
class BrowserCursor__CursorInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 hotspot; // 0x10
    ::System::Int32 atlasOffset; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CURSORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CURSORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserCursor__CursorInfo) == 0x20, "BrowserCursor__CursorInfo size mismatch");
static_assert(offsetof(BrowserCursor__CursorInfo, hotspot) == 0x10, "BrowserCursor__CursorInfo.hotspot offset mismatch");
static_assert(offsetof(BrowserCursor__CursorInfo, atlasOffset) == 0x18, "BrowserCursor__CursorInfo.atlasOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
