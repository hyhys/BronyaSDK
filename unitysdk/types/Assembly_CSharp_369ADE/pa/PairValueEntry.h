#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAIRVALUEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xEE78D10)

namespace RPG::Client {
namespace offsets {
struct PairValueEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74203u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotId = 0x10u;
    static constexpr ::std::size_t kField_DemodId = 0x18u;
    static constexpr ::std::size_t kField_StateA = 0x20u;
    static constexpr ::std::size_t kField_StateB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE78D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PairValueEntry_TypeDefinitionIndex = 74203u;
#pragma pack(push, 1)
class PairValueEntry : public ::Il2CppObject {
public:
    ::System::String* SlotId; // 0x10
    ::System::String* DemodId; // 0x18
    ::System::String* StateA; // 0x20
    ::System::String* StateB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE78D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAIRVALUEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAIRVALUEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PairValueEntry) == 0x30, "PairValueEntry size mismatch");
static_assert(offsetof(PairValueEntry, SlotId) == 0x10, "PairValueEntry.SlotId offset mismatch");
static_assert(offsetof(PairValueEntry, DemodId) == 0x18, "PairValueEntry.DemodId offset mismatch");
static_assert(offsetof(PairValueEntry, StateA) == 0x20, "PairValueEntry.StateA offset mismatch");
static_assert(offsetof(PairValueEntry, StateB) == 0x28, "PairValueEntry.StateB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
