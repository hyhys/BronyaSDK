#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SHOWFRAMERATE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6B650)

namespace offsets {
struct ShowFrameRate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_text = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6B650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowFrameRate_TypeDefinitionIndex = 45783u;
#pragma pack(push, 1)
class ShowFrameRate : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* text; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHOWFRAMERATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHOWFRAMERATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowFrameRate) == 0x20, "ShowFrameRate size mismatch");
static_assert(offsetof(ShowFrameRate, text) == 0x18, "ShowFrameRate.text offset mismatch");
UNITYSDK_DIAG_POP
