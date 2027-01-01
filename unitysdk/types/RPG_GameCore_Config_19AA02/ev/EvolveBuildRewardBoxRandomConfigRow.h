#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F726EA0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F726D60)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBoxRandomConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11852u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoxItemIDList = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F726EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F726D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBoxRandomConfigRow_TypeDefinitionIndex = 11852u;
#pragma pack(push, 1)
class EvolveBuildRewardBoxRandomConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BoxItemIDList; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F726EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRewardBoxRandomConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F726D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildRewardBoxRandomConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRewardBoxRandomConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXRANDOMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBoxRandomConfigRow) == 0x20, "EvolveBuildRewardBoxRandomConfigRow size mismatch");
static_assert(offsetof(EvolveBuildRewardBoxRandomConfigRow, BoxItemIDList) == 0x10, "EvolveBuildRewardBoxRandomConfigRow.BoxItemIDList offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxRandomConfigRow, GroupID) == 0x18, "EvolveBuildRewardBoxRandomConfigRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
