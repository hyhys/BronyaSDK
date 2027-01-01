#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVECHESTRANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F866770)
#define RPG_GAMECORE_IDLELIVECHESTRANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8665F0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveChestRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12168u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RarityList = 0x10u;
    static constexpr ::std::size_t kField_RequiredLevel = 0x18u;
    static constexpr ::std::size_t kField_Rank = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F866770u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8665F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChestRankRow_TypeDefinitionIndex = 12168u;
#pragma pack(push, 1)
class IdleLiveChestRankRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RarityList; // 0x10
    ::System::UInt32 RequiredLevel; // 0x18
    ::System::UInt32 Rank; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F866770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHESTRANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHESTRANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChestRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8665F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveChestRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHESTRANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChestRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHESTRANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChestRankRow) == 0x20, "IdleLiveChestRankRow size mismatch");
static_assert(offsetof(IdleLiveChestRankRow, RarityList) == 0x10, "IdleLiveChestRankRow.RarityList offset mismatch");
static_assert(offsetof(IdleLiveChestRankRow, RequiredLevel) == 0x18, "IdleLiveChestRankRow.RequiredLevel offset mismatch");
static_assert(offsetof(IdleLiveChestRankRow, Rank) == 0x1C, "IdleLiveChestRankRow.Rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
