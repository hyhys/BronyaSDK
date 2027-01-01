#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_ACCWEIGHTEDTALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF39C0)

namespace RPG::Client {
namespace offsets {
struct ChimeraPeriodRandomTalkData__AccWeightedTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkData = 0x10u;
    static constexpr ::std::size_t kField_AccWeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF39C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPeriodRandomTalkData__AccWeightedTalkData_TypeDefinitionIndex = 66120u;
#pragma pack(push, 1)
class ChimeraPeriodRandomTalkData__AccWeightedTalkData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraTalkData* TalkData; // 0x10
    ::System::Single AccWeight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_ACCWEIGHTEDTALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_ACCWEIGHTEDTALKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPeriodRandomTalkData__AccWeightedTalkData) == 0x20, "ChimeraPeriodRandomTalkData__AccWeightedTalkData size mismatch");
static_assert(offsetof(ChimeraPeriodRandomTalkData__AccWeightedTalkData, TalkData) == 0x10, "ChimeraPeriodRandomTalkData__AccWeightedTalkData.TalkData offset mismatch");
static_assert(offsetof(ChimeraPeriodRandomTalkData__AccWeightedTalkData, AccWeight) == 0x18, "ChimeraPeriodRandomTalkData__AccWeightedTalkData.AccWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
