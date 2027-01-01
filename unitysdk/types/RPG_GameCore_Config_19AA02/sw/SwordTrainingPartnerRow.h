#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGPARTNERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA52F0)
#define RPG_GAMECORE_SWORDTRAININGPARTNERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA4A10)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingPartnerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12871u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartnerImage = 0x10u;
    static constexpr ::std::size_t kField_PartnerAbilityIDList = 0x18u;
    static constexpr ::std::size_t kField_PartnerName = 0x20u;
    static constexpr ::std::size_t kField_AvatarID = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x34u;
    static constexpr ::std::size_t kField_PartnerID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA52F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA4A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPartnerRow_TypeDefinitionIndex = 12871u;
#pragma pack(push, 1)
class SwordTrainingPartnerRow : public ::Il2CppObject {
public:
    ::System::String* PartnerImage; // 0x10
    ::Il2CppArray<::System::UInt32>* PartnerAbilityIDList; // 0x18
    ::RPG::Client::TextID PartnerName; // 0x20
    ::System::UInt32 AvatarID; // 0x30
    ::System::UInt32 UnlockID; // 0x34
    ::System::UInt32 PartnerID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPARTNERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPARTNERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPartnerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingPartnerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPARTNERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPartnerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPARTNERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPartnerRow) == 0x40, "SwordTrainingPartnerRow size mismatch");
static_assert(offsetof(SwordTrainingPartnerRow, PartnerImage) == 0x10, "SwordTrainingPartnerRow.PartnerImage offset mismatch");
static_assert(offsetof(SwordTrainingPartnerRow, PartnerAbilityIDList) == 0x18, "SwordTrainingPartnerRow.PartnerAbilityIDList offset mismatch");
static_assert(offsetof(SwordTrainingPartnerRow, PartnerName) == 0x20, "SwordTrainingPartnerRow.PartnerName offset mismatch");
static_assert(offsetof(SwordTrainingPartnerRow, AvatarID) == 0x30, "SwordTrainingPartnerRow.AvatarID offset mismatch");
static_assert(offsetof(SwordTrainingPartnerRow, UnlockID) == 0x34, "SwordTrainingPartnerRow.UnlockID offset mismatch");
static_assert(offsetof(SwordTrainingPartnerRow, PartnerID) == 0x38, "SwordTrainingPartnerRow.PartnerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
