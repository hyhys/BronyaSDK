#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESTASKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EF2A0)
#define RPG_GAMECORE_PLANETFESTASKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EF0A0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesTaskRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12647u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TaskTips = 0x10u;
    static constexpr ::std::size_t kField_QuestID = 0x20u;
    static constexpr ::std::size_t kField_RandomGroupID = 0x24u;
    static constexpr ::std::size_t kField_TaskID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EF2A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EF0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTaskRow_TypeDefinitionIndex = 12647u;
#pragma pack(push, 1)
class PlanetFesTaskRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TaskTips; // 0x10
    ::System::UInt32 QuestID; // 0x20
    ::System::UInt32 RandomGroupID; // 0x24
    ::System::UInt32 TaskID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESTASKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESTASKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesTaskRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesTaskRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESTASKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesTaskRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESTASKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTaskRow) == 0x30, "PlanetFesTaskRow size mismatch");
static_assert(offsetof(PlanetFesTaskRow, TaskTips) == 0x10, "PlanetFesTaskRow.TaskTips offset mismatch");
static_assert(offsetof(PlanetFesTaskRow, QuestID) == 0x20, "PlanetFesTaskRow.QuestID offset mismatch");
static_assert(offsetof(PlanetFesTaskRow, RandomGroupID) == 0x24, "PlanetFesTaskRow.RandomGroupID offset mismatch");
static_assert(offsetof(PlanetFesTaskRow, TaskID) == 0x28, "PlanetFesTaskRow.TaskID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
