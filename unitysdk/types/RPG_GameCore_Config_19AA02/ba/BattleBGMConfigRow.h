#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define RPG_GAMECORE_BATTLEBGMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F510C10)
#define RPG_GAMECORE_BATTLEBGMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F510AC0)

namespace RPG::GameCore {
namespace offsets {
struct BattleBGMConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGMName = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_StageType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F510C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F510AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleBGMConfigRow_TypeDefinitionIndex = 13262u;
#pragma pack(push, 1)
class BattleBGMConfigRow : public ::Il2CppObject {
public:
    ::System::String* BGMName; // 0x10
    ::System::UInt32 Priority; // 0x18
    ::RPG::GameCore::StageType StageType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F510C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEBGMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEBGMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleBGMConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F510AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleBGMConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEBGMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleBGMConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEBGMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleBGMConfigRow) == 0x20, "BattleBGMConfigRow size mismatch");
static_assert(offsetof(BattleBGMConfigRow, BGMName) == 0x10, "BattleBGMConfigRow.BGMName offset mismatch");
static_assert(offsetof(BattleBGMConfigRow, Priority) == 0x18, "BattleBGMConfigRow.Priority offset mismatch");
static_assert(offsetof(BattleBGMConfigRow, StageType) == 0x1C, "BattleBGMConfigRow.StageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
