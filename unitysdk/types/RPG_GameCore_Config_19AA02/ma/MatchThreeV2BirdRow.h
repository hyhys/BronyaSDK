#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATCHTHREEV2BIRDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F920AE0)
#define RPG_GAMECORE_MATCHTHREEV2BIRDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F920990)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2BirdRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockLevelList = 0x10u;
    static constexpr ::std::size_t kField_Order = 0x18u;
    static constexpr ::std::size_t kField_BirdID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F920AE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F920990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2BirdRow_TypeDefinitionIndex = 12366u;
#pragma pack(push, 1)
class MatchThreeV2BirdRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockLevelList; // 0x10
    ::System::UInt32 Order; // 0x18
    ::System::UInt32 BirdID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F920AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2BIRDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2BIRDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2BirdRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F920990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2BirdRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2BIRDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2BirdRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2BIRDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2BirdRow) == 0x20, "MatchThreeV2BirdRow size mismatch");
static_assert(offsetof(MatchThreeV2BirdRow, UnlockLevelList) == 0x10, "MatchThreeV2BirdRow.UnlockLevelList offset mismatch");
static_assert(offsetof(MatchThreeV2BirdRow, Order) == 0x18, "MatchThreeV2BirdRow.Order offset mismatch");
static_assert(offsetof(MatchThreeV2BirdRow, BirdID) == 0x1C, "MatchThreeV2BirdRow.BirdID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
