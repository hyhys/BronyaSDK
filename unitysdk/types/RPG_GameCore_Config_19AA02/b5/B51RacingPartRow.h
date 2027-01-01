#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGPARTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EF990)
#define RPG_GAMECORE_B51RACINGPARTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EF620)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingPartRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11272u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_AddStatTierMap = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_SkillID = 0x30u;
    static constexpr ::std::size_t kField_IsDefault = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EF990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EF620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingPartRow_TypeDefinitionIndex = 11272u;
#pragma pack(push, 1)
class B51RacingPartRow : public ::Il2CppObject {
public:
    ::System::String* AssetPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* AddStatTierMap; // 0x20
    ::RPG::GameCore::B51RacingPartType Type; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 SkillID; // 0x30
    ::System::Boolean IsDefault; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGPARTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGPARTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingPartRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingPartRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGPARTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingPartRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGPARTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingPartRow) == 0x48, "B51RacingPartRow size mismatch");
static_assert(offsetof(B51RacingPartRow, AssetPath) == 0x10, "B51RacingPartRow.AssetPath offset mismatch");
static_assert(offsetof(B51RacingPartRow, IconPath) == 0x18, "B51RacingPartRow.IconPath offset mismatch");
static_assert(offsetof(B51RacingPartRow, AddStatTierMap) == 0x20, "B51RacingPartRow.AddStatTierMap offset mismatch");
static_assert(offsetof(B51RacingPartRow, Type) == 0x28, "B51RacingPartRow.Type offset mismatch");
static_assert(offsetof(B51RacingPartRow, ID) == 0x2C, "B51RacingPartRow.ID offset mismatch");
static_assert(offsetof(B51RacingPartRow, SkillID) == 0x30, "B51RacingPartRow.SkillID offset mismatch");
static_assert(offsetof(B51RacingPartRow, IsDefault) == 0x34, "B51RacingPartRow.IsDefault offset mismatch");
static_assert(offsetof(B51RacingPartRow, Name) == 0x38, "B51RacingPartRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
