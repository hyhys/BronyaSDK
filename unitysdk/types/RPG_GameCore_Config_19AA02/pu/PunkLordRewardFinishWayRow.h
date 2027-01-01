#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PunkLordMonsterRare.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PUNKLORDREWARDFINISHWAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4DBC0)
#define RPG_GAMECORE_PUNKLORDREWARDFINISHWAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4D9B0)

namespace RPG::GameCore {
namespace offsets {
struct PunkLordRewardFinishWayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12719u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishName = 0x10u;
    static constexpr ::std::size_t kField_FinishID = 0x20u;
    static constexpr ::std::size_t kField_FinishPoint = 0x24u;
    static constexpr ::std::size_t kField_FinishRare = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4DBC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4D9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordRewardFinishWayRow_TypeDefinitionIndex = 12719u;
#pragma pack(push, 1)
class PunkLordRewardFinishWayRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID FinishName; // 0x10
    ::System::UInt32 FinishID; // 0x20
    ::System::UInt32 FinishPoint; // 0x24
    ::RPG::GameCore::PunkLordMonsterRare FinishRare; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUNKLORDREWARDFINISHWAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUNKLORDREWARDFINISHWAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PunkLordRewardFinishWayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PunkLordRewardFinishWayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUNKLORDREWARDFINISHWAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PunkLordRewardFinishWayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUNKLORDREWARDFINISHWAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordRewardFinishWayRow) == 0x30, "PunkLordRewardFinishWayRow size mismatch");
static_assert(offsetof(PunkLordRewardFinishWayRow, FinishName) == 0x10, "PunkLordRewardFinishWayRow.FinishName offset mismatch");
static_assert(offsetof(PunkLordRewardFinishWayRow, FinishID) == 0x20, "PunkLordRewardFinishWayRow.FinishID offset mismatch");
static_assert(offsetof(PunkLordRewardFinishWayRow, FinishPoint) == 0x24, "PunkLordRewardFinishWayRow.FinishPoint offset mismatch");
static_assert(offsetof(PunkLordRewardFinishWayRow, FinishRare) == 0x28, "PunkLordRewardFinishWayRow.FinishRare offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
