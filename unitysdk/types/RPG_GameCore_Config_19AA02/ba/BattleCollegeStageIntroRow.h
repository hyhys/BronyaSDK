#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLECOLLEGESTAGEINTROROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5126B0)
#define RPG_GAMECORE_BATTLECOLLEGESTAGEINTROROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5124F0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCollegeStageIntroRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13276u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Introduction = 0x10u;
    static constexpr ::std::size_t kField_StageIntroDescID = 0x20u;
    static constexpr ::std::size_t kField_Index = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5126B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5124F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeStageIntroRow_TypeDefinitionIndex = 13276u;
#pragma pack(push, 1)
class BattleCollegeStageIntroRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Introduction; // 0x10
    ::System::UInt32 StageIntroDescID; // 0x20
    ::System::UInt32 Index; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5126B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGESTAGEINTROROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGESTAGEINTROROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeStageIntroRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5124F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCollegeStageIntroRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGESTAGEINTROROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeStageIntroRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGESTAGEINTROROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeStageIntroRow) == 0x28, "BattleCollegeStageIntroRow size mismatch");
static_assert(offsetof(BattleCollegeStageIntroRow, Introduction) == 0x10, "BattleCollegeStageIntroRow.Introduction offset mismatch");
static_assert(offsetof(BattleCollegeStageIntroRow, StageIntroDescID) == 0x20, "BattleCollegeStageIntroRow.StageIntroDescID offset mismatch");
static_assert(offsetof(BattleCollegeStageIntroRow, Index) == 0x24, "BattleCollegeStageIntroRow.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
