#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define LOOPLISTITEM2EXTRA_CTOR_OFFSET UNITYSDK_OFFSET(0xC855390)
#define LOOPLISTITEM2EXTRA_AWAKE_OFFSET UNITYSDK_OFFSET(0xC8552D0)

namespace offsets {
struct LoopListItem2Extra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mContentRootObj = 0x18u;
    static constexpr ::std::size_t kField_canvasGroup = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC855390u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xC8552D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListItem2Extra_TypeDefinitionIndex = 49502u;
#pragma pack(push, 1)
class LoopListItem2Extra : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* mContentRootObj; // 0x18
    ::UnityEngine::CanvasGroup* canvasGroup; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC855390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOOPLISTITEM2EXTRA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOOPLISTITEM2EXTRA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xC8552D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOOPLISTITEM2EXTRA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOOPLISTITEM2EXTRA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListItem2Extra) == 0x28, "LoopListItem2Extra size mismatch");
static_assert(offsetof(LoopListItem2Extra, mContentRootObj) == 0x18, "LoopListItem2Extra.mContentRootObj offset mismatch");
static_assert(offsetof(LoopListItem2Extra, canvasGroup) == 0x20, "LoopListItem2Extra.canvasGroup offset mismatch");
UNITYSDK_DIAG_POP
