#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Promises_34DD71/TimeData.h"

#define RPG_CLIENT_PROMISES_PREDICATEWAIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEC770)

namespace RPG::Client::Promises {
namespace offsets {
struct PredicateWait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10038u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_predicate = 0x10u;
    static constexpr ::std::size_t kField_pendingPromise = 0x18u;
    static constexpr ::std::size_t kField_timeData = 0x20u;
    static constexpr ::std::size_t kField_frameStarted = 0x2Cu;
    static constexpr ::std::size_t kField_timeStarted = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEC770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PredicateWait_TypeDefinitionIndex = 10038u;
#pragma pack(push, 1)
class PredicateWait : public ::Il2CppObject {
public:
    ::Il2CppObject* predicate; // 0x10
    ::RPG::Client::Promises::IPendingPromise* pendingPromise; // 0x18
    ::RPG::Client::Promises::TimeData timeData; // 0x20
    ::System::Int32 frameStarted; // 0x2C
    ::System::Single timeStarted; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PREDICATEWAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PREDICATEWAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PredicateWait) == 0x38, "PredicateWait size mismatch");
static_assert(offsetof(PredicateWait, predicate) == 0x10, "PredicateWait.predicate offset mismatch");
static_assert(offsetof(PredicateWait, pendingPromise) == 0x18, "PredicateWait.pendingPromise offset mismatch");
static_assert(offsetof(PredicateWait, timeData) == 0x20, "PredicateWait.timeData offset mismatch");
static_assert(offsetof(PredicateWait, frameStarted) == 0x2C, "PredicateWait.frameStarted offset mismatch");
static_assert(offsetof(PredicateWait, timeStarted) == 0x30, "PredicateWait.timeStarted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
