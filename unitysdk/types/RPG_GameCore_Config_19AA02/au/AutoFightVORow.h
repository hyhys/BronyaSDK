#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AUTOFIGHTVOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C5510)
#define RPG_GAMECORE_AUTOFIGHTVOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C4A10)

namespace RPG::GameCore {
namespace offsets {
struct AutoFightVORow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11114u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Revived = 0x10u;
    static constexpr ::std::size_t kField_Mode = 0x14u;
    static constexpr ::std::size_t kField_StandBy = 0x18u;
    static constexpr ::std::size_t kField_LightHit = 0x1Cu;
    static constexpr ::std::size_t kField_ActionBeginAdvantage = 0x20u;
    static constexpr ::std::size_t kField_ActionBeginHighThreat = 0x24u;
    static constexpr ::std::size_t kField_ReceiveBuff = 0x28u;
    static constexpr ::std::size_t kField_ReceiveHealing = 0x2Cu;
    static constexpr ::std::size_t kField_UltraReady = 0x30u;
    static constexpr ::std::size_t kField_ActionBegin = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C5510u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C4A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoFightVORow_TypeDefinitionIndex = 11114u;
#pragma pack(push, 1)
class AutoFightVORow : public ::Il2CppObject {
public:
    ::System::UInt32 Revived; // 0x10
    ::System::UInt32 Mode; // 0x14
    ::System::UInt32 StandBy; // 0x18
    ::System::UInt32 LightHit; // 0x1C
    ::System::UInt32 ActionBeginAdvantage; // 0x20
    ::System::UInt32 ActionBeginHighThreat; // 0x24
    ::System::UInt32 ReceiveBuff; // 0x28
    ::System::UInt32 ReceiveHealing; // 0x2C
    ::System::UInt32 UltraReady; // 0x30
    ::System::UInt32 ActionBegin; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOFIGHTVOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOFIGHTVOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoFightVORow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AutoFightVORow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOFIGHTVOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoFightVORow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOFIGHTVOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoFightVORow) == 0x38, "AutoFightVORow size mismatch");
static_assert(offsetof(AutoFightVORow, Revived) == 0x10, "AutoFightVORow.Revived offset mismatch");
static_assert(offsetof(AutoFightVORow, Mode) == 0x14, "AutoFightVORow.Mode offset mismatch");
static_assert(offsetof(AutoFightVORow, StandBy) == 0x18, "AutoFightVORow.StandBy offset mismatch");
static_assert(offsetof(AutoFightVORow, LightHit) == 0x1C, "AutoFightVORow.LightHit offset mismatch");
static_assert(offsetof(AutoFightVORow, ActionBeginAdvantage) == 0x20, "AutoFightVORow.ActionBeginAdvantage offset mismatch");
static_assert(offsetof(AutoFightVORow, ActionBeginHighThreat) == 0x24, "AutoFightVORow.ActionBeginHighThreat offset mismatch");
static_assert(offsetof(AutoFightVORow, ReceiveBuff) == 0x28, "AutoFightVORow.ReceiveBuff offset mismatch");
static_assert(offsetof(AutoFightVORow, ReceiveHealing) == 0x2C, "AutoFightVORow.ReceiveHealing offset mismatch");
static_assert(offsetof(AutoFightVORow, UltraReady) == 0x30, "AutoFightVORow.UltraReady offset mismatch");
static_assert(offsetof(AutoFightVORow, ActionBegin) == 0x34, "AutoFightVORow.ActionBegin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
