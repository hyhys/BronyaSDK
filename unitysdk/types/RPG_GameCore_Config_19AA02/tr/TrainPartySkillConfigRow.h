#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF23F0)
#define RPG_GAMECORE_TRAINPARTYSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF20F0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartySkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15847u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillFigurePath = 0x10u;
    static constexpr ::std::size_t kField_SkillIconPath = 0x18u;
    static constexpr ::std::size_t kField_SKillID = 0x20u;
    static constexpr ::std::size_t kField_IsRare = 0x24u;
    static constexpr ::std::size_t kField_SkillName = 0x28u;
    static constexpr ::std::size_t kField_SkillDescription = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF23F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF20F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySkillConfigRow_TypeDefinitionIndex = 15847u;
#pragma pack(push, 1)
class TrainPartySkillConfigRow : public ::Il2CppObject {
public:
    ::System::String* SkillFigurePath; // 0x10
    ::System::String* SkillIconPath; // 0x18
    ::System::UInt32 SKillID; // 0x20
    ::System::Boolean IsRare; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID SkillName; // 0x28
    ::RPG::Client::TextID SkillDescription; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartySkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartySkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartySkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySkillConfigRow) == 0x48, "TrainPartySkillConfigRow size mismatch");
static_assert(offsetof(TrainPartySkillConfigRow, SkillFigurePath) == 0x10, "TrainPartySkillConfigRow.SkillFigurePath offset mismatch");
static_assert(offsetof(TrainPartySkillConfigRow, SkillIconPath) == 0x18, "TrainPartySkillConfigRow.SkillIconPath offset mismatch");
static_assert(offsetof(TrainPartySkillConfigRow, SKillID) == 0x20, "TrainPartySkillConfigRow.SKillID offset mismatch");
static_assert(offsetof(TrainPartySkillConfigRow, IsRare) == 0x24, "TrainPartySkillConfigRow.IsRare offset mismatch");
static_assert(offsetof(TrainPartySkillConfigRow, SkillName) == 0x28, "TrainPartySkillConfigRow.SkillName offset mismatch");
static_assert(offsetof(TrainPartySkillConfigRow, SkillDescription) == 0x38, "TrainPartySkillConfigRow.SkillDescription offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
