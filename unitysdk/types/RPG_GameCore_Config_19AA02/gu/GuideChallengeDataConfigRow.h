#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GUIDECHALLENGEDATACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83AD40)
#define RPG_GAMECORE_GUIDECHALLENGEDATACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83AA30)

namespace RPG::GameCore {
namespace offsets {
struct GuideChallengeDataConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13825u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_UnlockConditions = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_MapEntranceID = 0x2Cu;
    static constexpr ::std::size_t kField_RelatedID = 0x30u;
    static constexpr ::std::size_t kField_TabID = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83AD40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83AA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuideChallengeDataConfigRow_TypeDefinitionIndex = 13825u;
#pragma pack(push, 1)
class GuideChallengeDataConfigRow : public ::Il2CppObject {
public:
    ::System::String* TabIconPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditions; // 0x20
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 MapEntranceID; // 0x2C
    ::System::UInt32 RelatedID; // 0x30
    ::System::UInt32 TabID; // 0x34
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDECHALLENGEDATACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDECHALLENGEDATACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideChallengeDataConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuideChallengeDataConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDECHALLENGEDATACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideChallengeDataConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDECHALLENGEDATACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuideChallengeDataConfigRow) == 0x48, "GuideChallengeDataConfigRow size mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, TabIconPath) == 0x10, "GuideChallengeDataConfigRow.TabIconPath offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, IconPath) == 0x18, "GuideChallengeDataConfigRow.IconPath offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, UnlockConditions) == 0x20, "GuideChallengeDataConfigRow.UnlockConditions offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, ID) == 0x28, "GuideChallengeDataConfigRow.ID offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, MapEntranceID) == 0x2C, "GuideChallengeDataConfigRow.MapEntranceID offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, RelatedID) == 0x30, "GuideChallengeDataConfigRow.RelatedID offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, TabID) == 0x34, "GuideChallengeDataConfigRow.TabID offset mismatch");
static_assert(offsetof(GuideChallengeDataConfigRow, Name) == 0x38, "GuideChallengeDataConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
