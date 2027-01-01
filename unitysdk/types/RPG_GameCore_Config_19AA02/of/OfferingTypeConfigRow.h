#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_OFFERINGTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A22E0)
#define RPG_GAMECORE_OFFERINGTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A2070)

namespace RPG::GameCore {
namespace offsets {
struct OfferingTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14814u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LongTailLimit = 0x10u;
    static constexpr ::std::size_t kField_MaxLevel = 0x14u;
    static constexpr ::std::size_t kField_IsAutoOffer = 0x18u;
    static constexpr ::std::size_t kField_ItemID = 0x1Cu;
    static constexpr ::std::size_t kField_UnlockID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A22E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A2070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfferingTypeConfigRow_TypeDefinitionIndex = 14814u;
#pragma pack(push, 1)
class OfferingTypeConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 LongTailLimit; // 0x10
    ::System::UInt32 MaxLevel; // 0x14
    ::System::Boolean IsAutoOffer; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ItemID; // 0x1C
    ::System::UInt32 UnlockID; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 ActivityModuleID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFERINGTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFERINGTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfferingTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OfferingTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFERINGTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfferingTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFERINGTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfferingTypeConfigRow) == 0x30, "OfferingTypeConfigRow size mismatch");
static_assert(offsetof(OfferingTypeConfigRow, LongTailLimit) == 0x10, "OfferingTypeConfigRow.LongTailLimit offset mismatch");
static_assert(offsetof(OfferingTypeConfigRow, MaxLevel) == 0x14, "OfferingTypeConfigRow.MaxLevel offset mismatch");
static_assert(offsetof(OfferingTypeConfigRow, IsAutoOffer) == 0x18, "OfferingTypeConfigRow.IsAutoOffer offset mismatch");
static_assert(offsetof(OfferingTypeConfigRow, ItemID) == 0x1C, "OfferingTypeConfigRow.ItemID offset mismatch");
static_assert(offsetof(OfferingTypeConfigRow, UnlockID) == 0x20, "OfferingTypeConfigRow.UnlockID offset mismatch");
static_assert(offsetof(OfferingTypeConfigRow, ID) == 0x24, "OfferingTypeConfigRow.ID offset mismatch");
static_assert(offsetof(OfferingTypeConfigRow, ActivityModuleID) == 0x28, "OfferingTypeConfigRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
