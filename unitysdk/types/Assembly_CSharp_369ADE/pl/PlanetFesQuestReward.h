#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESQUESTREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0160A0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesQuestReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Items = 0x10u;
    static constexpr ::std::size_t kField_QuestID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0160A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesQuestReward_TypeDefinitionIndex = 69751u;
#pragma pack(push, 1)
class PlanetFesQuestReward : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* Items; // 0x10
    ::System::UInt32 QuestID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0160A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTREWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesQuestReward) == 0x20, "PlanetFesQuestReward size mismatch");
static_assert(offsetof(PlanetFesQuestReward, Items) == 0x10, "PlanetFesQuestReward.Items offset mismatch");
static_assert(offsetof(PlanetFesQuestReward, QuestID) == 0x18, "PlanetFesQuestReward.QuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
