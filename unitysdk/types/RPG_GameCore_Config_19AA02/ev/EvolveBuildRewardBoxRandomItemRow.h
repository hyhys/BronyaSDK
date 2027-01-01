#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F726FF0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F726EB0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBoxRandomItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11854u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemIDList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F726FF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F726EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBoxRandomItemRow_TypeDefinitionIndex = 11854u;
#pragma pack(push, 1)
class EvolveBuildRewardBoxRandomItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ItemIDList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F726FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRewardBoxRandomItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F726EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildRewardBoxRandomItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRewardBoxRandomItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBoxRandomItemRow) == 0x20, "EvolveBuildRewardBoxRandomItemRow size mismatch");
static_assert(offsetof(EvolveBuildRewardBoxRandomItemRow, ItemIDList) == 0x10, "EvolveBuildRewardBoxRandomItemRow.ItemIDList offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxRandomItemRow, ID) == 0x18, "EvolveBuildRewardBoxRandomItemRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
