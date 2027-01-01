#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLESEALLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90C0B0)
#define RPG_GAMECORE_MARBLESEALLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F90BDC0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleSealLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12271u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillParamList = 0x10u;
    static constexpr ::std::size_t kField_UnlockSkillID = 0x18u;
    static constexpr ::std::size_t kField_LevelUpTitle = 0x20u;
    static constexpr ::std::size_t kField_LevelUpDesc = 0x30u;
    static constexpr ::std::size_t kField_Level = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90C0B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F90BDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealLevelConfigRow_TypeDefinitionIndex = 12271u;
#pragma pack(push, 1)
class MarbleSealLevelConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillParamList; // 0x10
    ::System::UInt32 UnlockSkillID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID LevelUpTitle; // 0x20
    ::RPG::Client::TextID LevelUpDesc; // 0x30
    ::System::UInt32 Level; // 0x40
    ::System::UInt32 ID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESEALLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESEALLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSealLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F90BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSealLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESEALLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSealLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESEALLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealLevelConfigRow) == 0x48, "MarbleSealLevelConfigRow size mismatch");
static_assert(offsetof(MarbleSealLevelConfigRow, SkillParamList) == 0x10, "MarbleSealLevelConfigRow.SkillParamList offset mismatch");
static_assert(offsetof(MarbleSealLevelConfigRow, UnlockSkillID) == 0x18, "MarbleSealLevelConfigRow.UnlockSkillID offset mismatch");
static_assert(offsetof(MarbleSealLevelConfigRow, LevelUpTitle) == 0x20, "MarbleSealLevelConfigRow.LevelUpTitle offset mismatch");
static_assert(offsetof(MarbleSealLevelConfigRow, LevelUpDesc) == 0x30, "MarbleSealLevelConfigRow.LevelUpDesc offset mismatch");
static_assert(offsetof(MarbleSealLevelConfigRow, Level) == 0x40, "MarbleSealLevelConfigRow.Level offset mismatch");
static_assert(offsetof(MarbleSealLevelConfigRow, ID) == 0x44, "MarbleSealLevelConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
