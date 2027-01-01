#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExtraLevelResultType.h"

#define RPG_GAMECORE_COMICDESSERTLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69CBC0)
#define RPG_GAMECORE_COMICDESSERTLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69C8B0)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11555u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelConfigPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialGuestIDList = 0x18u;
    static constexpr ::std::size_t kField_RequiredCoin = 0x20u;
    static constexpr ::std::size_t kField_ExtraLevelResultID = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_RequiredCustomerCount = 0x2Cu;
    static constexpr ::std::size_t kField_InstructionID = 0x30u;
    static constexpr ::std::size_t kField_ExtraLevelResultType = 0x34u;
    static constexpr ::std::size_t kField_TalkGroupID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69CBC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertLevelRow_TypeDefinitionIndex = 11555u;
#pragma pack(push, 1)
class ComicDessertLevelRow : public ::Il2CppObject {
public:
    ::System::String* LevelConfigPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::SpecialGuestType>* SpecialGuestIDList; // 0x18
    ::System::UInt32 RequiredCoin; // 0x20
    ::System::UInt32 ExtraLevelResultID; // 0x24
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 RequiredCustomerCount; // 0x2C
    ::System::UInt32 InstructionID; // 0x30
    ::RPG::GameCore::ExtraLevelResultType ExtraLevelResultType; // 0x34
    ::System::UInt32 TalkGroupID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertLevelRow) == 0x40, "ComicDessertLevelRow size mismatch");
static_assert(offsetof(ComicDessertLevelRow, LevelConfigPath) == 0x10, "ComicDessertLevelRow.LevelConfigPath offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, SpecialGuestIDList) == 0x18, "ComicDessertLevelRow.SpecialGuestIDList offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, RequiredCoin) == 0x20, "ComicDessertLevelRow.RequiredCoin offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, ExtraLevelResultID) == 0x24, "ComicDessertLevelRow.ExtraLevelResultID offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, ID) == 0x28, "ComicDessertLevelRow.ID offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, RequiredCustomerCount) == 0x2C, "ComicDessertLevelRow.RequiredCustomerCount offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, InstructionID) == 0x30, "ComicDessertLevelRow.InstructionID offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, ExtraLevelResultType) == 0x34, "ComicDessertLevelRow.ExtraLevelResultType offset mismatch");
static_assert(offsetof(ComicDessertLevelRow, TalkGroupID) == 0x38, "ComicDessertLevelRow.TalkGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
