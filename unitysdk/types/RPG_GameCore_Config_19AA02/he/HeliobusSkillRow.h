#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F852B40)
#define RPG_GAMECORE_HELIOBUSSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8523E0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14280u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillIconPath = 0x10u;
    static constexpr ::std::size_t kField_BGDescription = 0x18u;
    static constexpr ::std::size_t kField_SkillEffect = 0x28u;
    static constexpr ::std::size_t kField_SkillUIPosition = 0x2Cu;
    static constexpr ::std::size_t kField_RelatedEventID = 0x30u;
    static constexpr ::std::size_t kField_HeliobusSkillID = 0x34u;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x38u;
    static constexpr ::std::size_t kField_UnlockToastMissionID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F852B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8523E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSkillRow_TypeDefinitionIndex = 14280u;
#pragma pack(push, 1)
class HeliobusSkillRow : public ::Il2CppObject {
public:
    ::System::String* SkillIconPath; // 0x10
    ::RPG::Client::TextID BGDescription; // 0x18
    ::RPG::GameCore::SkillEffect SkillEffect; // 0x28
    ::System::UInt32 SkillUIPosition; // 0x2C
    ::System::UInt32 RelatedEventID; // 0x30
    ::System::UInt32 HeliobusSkillID; // 0x34
    ::System::UInt32 UnlockMissionID; // 0x38
    ::System::UInt32 UnlockToastMissionID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F852B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8523E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSkillRow) == 0x40, "HeliobusSkillRow size mismatch");
static_assert(offsetof(HeliobusSkillRow, SkillIconPath) == 0x10, "HeliobusSkillRow.SkillIconPath offset mismatch");
static_assert(offsetof(HeliobusSkillRow, BGDescription) == 0x18, "HeliobusSkillRow.BGDescription offset mismatch");
static_assert(offsetof(HeliobusSkillRow, SkillEffect) == 0x28, "HeliobusSkillRow.SkillEffect offset mismatch");
static_assert(offsetof(HeliobusSkillRow, SkillUIPosition) == 0x2C, "HeliobusSkillRow.SkillUIPosition offset mismatch");
static_assert(offsetof(HeliobusSkillRow, RelatedEventID) == 0x30, "HeliobusSkillRow.RelatedEventID offset mismatch");
static_assert(offsetof(HeliobusSkillRow, HeliobusSkillID) == 0x34, "HeliobusSkillRow.HeliobusSkillID offset mismatch");
static_assert(offsetof(HeliobusSkillRow, UnlockMissionID) == 0x38, "HeliobusSkillRow.UnlockMissionID offset mismatch");
static_assert(offsetof(HeliobusSkillRow, UnlockToastMissionID) == 0x3C, "HeliobusSkillRow.UnlockToastMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
