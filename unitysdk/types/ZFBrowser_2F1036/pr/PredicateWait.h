#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/ti/TimeData.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PREDICATEWAIT_CTOR_OFFSET UNITYSDK_OFFSET(0x21810BC0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PredicateWait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41122u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pendingPromise = 0x10u;
    static constexpr ::std::size_t kField_predicate = 0x18u;
    static constexpr ::std::size_t kField_timeStarted = 0x20u;
    static constexpr ::std::size_t kField_timeData = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21810BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PredicateWait_TypeDefinitionIndex = 41122u;
#pragma pack(push, 1)
class PredicateWait : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::IPendingPromise* pendingPromise; // 0x10
    ::Il2CppObject* predicate; // 0x18
    ::System::Single timeStarted; // 0x20
    ::ZenFulcrum::EmbeddedBrowser::TimeData timeData; // 0x24
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21810BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PREDICATEWAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PREDICATEWAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PredicateWait) == 0x30, "PredicateWait size mismatch");
static_assert(offsetof(PredicateWait, pendingPromise) == 0x10, "PredicateWait.pendingPromise offset mismatch");
static_assert(offsetof(PredicateWait, predicate) == 0x18, "PredicateWait.predicate offset mismatch");
static_assert(offsetof(PredicateWait, timeStarted) == 0x20, "PredicateWait.timeStarted offset mismatch");
static_assert(offsetof(PredicateWait, timeData) == 0x24, "PredicateWait.timeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
