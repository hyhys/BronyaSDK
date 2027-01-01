#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGDEVELOPMENTACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EEDC0)
#define RPG_GAMECORE_B51RACINGDEVELOPMENTACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EEBE0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingDevelopmentActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11278u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddStatValueMap = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EEDC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EEBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopmentActionRow_TypeDefinitionIndex = 11278u;
#pragma pack(push, 1)
class B51RacingDevelopmentActionRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* AddStatValueMap; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGDEVELOPMENTACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGDEVELOPMENTACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingDevelopmentActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingDevelopmentActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGDEVELOPMENTACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingDevelopmentActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGDEVELOPMENTACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopmentActionRow) == 0x30, "B51RacingDevelopmentActionRow size mismatch");
static_assert(offsetof(B51RacingDevelopmentActionRow, AddStatValueMap) == 0x10, "B51RacingDevelopmentActionRow.AddStatValueMap offset mismatch");
static_assert(offsetof(B51RacingDevelopmentActionRow, ID) == 0x18, "B51RacingDevelopmentActionRow.ID offset mismatch");
static_assert(offsetof(B51RacingDevelopmentActionRow, Name) == 0x20, "B51RacingDevelopmentActionRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
