#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGDRIVERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EF0C0)
#define RPG_GAMECORE_B51RACINGDRIVERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EEDD0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingDriverRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11280u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIconPath = 0x10u;
    static constexpr ::std::size_t kField_AddStatMap = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_SkillID = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EF0C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDriverRow_TypeDefinitionIndex = 11280u;
#pragma pack(push, 1)
class B51RacingDriverRow : public ::Il2CppObject {
public:
    ::System::String* AvatarIconPath; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* AddStatMap; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 SkillID; // 0x40
    ::System::UInt32 ID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGDRIVERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGDRIVERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingDriverRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingDriverRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGDRIVERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingDriverRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGDRIVERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDriverRow) == 0x48, "B51RacingDriverRow size mismatch");
static_assert(offsetof(B51RacingDriverRow, AvatarIconPath) == 0x10, "B51RacingDriverRow.AvatarIconPath offset mismatch");
static_assert(offsetof(B51RacingDriverRow, AddStatMap) == 0x18, "B51RacingDriverRow.AddStatMap offset mismatch");
static_assert(offsetof(B51RacingDriverRow, Desc) == 0x20, "B51RacingDriverRow.Desc offset mismatch");
static_assert(offsetof(B51RacingDriverRow, Name) == 0x30, "B51RacingDriverRow.Name offset mismatch");
static_assert(offsetof(B51RacingDriverRow, SkillID) == 0x40, "B51RacingDriverRow.SkillID offset mismatch");
static_assert(offsetof(B51RacingDriverRow, ID) == 0x44, "B51RacingDriverRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
