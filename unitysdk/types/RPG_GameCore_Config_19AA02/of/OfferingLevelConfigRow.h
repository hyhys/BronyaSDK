#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/of/OfferingRewardType.h"

#define RPG_GAMECORE_OFFERINGLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A1ED0)
#define RPG_GAMECORE_OFFERINGLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A1CC0)

namespace RPG::GameCore {
namespace offsets {
struct OfferingLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14816u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_TypeID = 0x14u;
    static constexpr ::std::size_t kField_RewardID = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::size_t kField_ItemCost = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A1ED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A1CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfferingLevelConfigRow_TypeDefinitionIndex = 14816u;
#pragma pack(push, 1)
class OfferingLevelConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::OfferingRewardType Type; // 0x10
    ::System::UInt32 TypeID; // 0x14
    ::System::UInt32 RewardID; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
    ::System::UInt32 ItemCost; // 0x20
    ::System::UInt32 Level; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFERINGLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFERINGLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfferingLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OfferingLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFERINGLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfferingLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFERINGLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfferingLevelConfigRow) == 0x28, "OfferingLevelConfigRow size mismatch");
static_assert(offsetof(OfferingLevelConfigRow, Type) == 0x10, "OfferingLevelConfigRow.Type offset mismatch");
static_assert(offsetof(OfferingLevelConfigRow, TypeID) == 0x14, "OfferingLevelConfigRow.TypeID offset mismatch");
static_assert(offsetof(OfferingLevelConfigRow, RewardID) == 0x18, "OfferingLevelConfigRow.RewardID offset mismatch");
static_assert(offsetof(OfferingLevelConfigRow, UnlockID) == 0x1C, "OfferingLevelConfigRow.UnlockID offset mismatch");
static_assert(offsetof(OfferingLevelConfigRow, ItemCost) == 0x20, "OfferingLevelConfigRow.ItemCost offset mismatch");
static_assert(offsetof(OfferingLevelConfigRow, Level) == 0x24, "OfferingLevelConfigRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
