#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameModeType.h"

#define RPG_GAMECORE_LITTLEWHEELSELECTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D6EA0)
#define RPG_GAMECORE_LITTLEWHEELSELECTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8D6650)

namespace RPG::GameCore {
namespace offsets {
struct LittleWheelSelectConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13761u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Right4 = 0x10u;
    static constexpr ::std::size_t kField_Left3 = 0x18u;
    static constexpr ::std::size_t kField_Right3 = 0x20u;
    static constexpr ::std::size_t kField_Left2 = 0x28u;
    static constexpr ::std::size_t kField_Right1 = 0x30u;
    static constexpr ::std::size_t kField_Left1 = 0x38u;
    static constexpr ::std::size_t kField_Right2 = 0x40u;
    static constexpr ::std::size_t kField_Left4 = 0x48u;
    static constexpr ::std::size_t kField_GameMode = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D6EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8D6650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleWheelSelectConfigRow_TypeDefinitionIndex = 13761u;
#pragma pack(push, 1)
class LittleWheelSelectConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Right4; // 0x10
    ::Il2CppArray<::System::UInt32>* Left3; // 0x18
    ::Il2CppArray<::System::UInt32>* Right3; // 0x20
    ::Il2CppArray<::System::UInt32>* Left2; // 0x28
    ::Il2CppArray<::System::UInt32>* Right1; // 0x30
    ::Il2CppArray<::System::UInt32>* Left1; // 0x38
    ::Il2CppArray<::System::UInt32>* Right2; // 0x40
    ::Il2CppArray<::System::UInt32>* Left4; // 0x48
    ::RPG::GameCore::GameModeType GameMode; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEWHEELSELECTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEWHEELSELECTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleWheelSelectConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8D6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleWheelSelectConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEWHEELSELECTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleWheelSelectConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEWHEELSELECTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleWheelSelectConfigRow) == 0x58, "LittleWheelSelectConfigRow size mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Right4) == 0x10, "LittleWheelSelectConfigRow.Right4 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Left3) == 0x18, "LittleWheelSelectConfigRow.Left3 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Right3) == 0x20, "LittleWheelSelectConfigRow.Right3 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Left2) == 0x28, "LittleWheelSelectConfigRow.Left2 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Right1) == 0x30, "LittleWheelSelectConfigRow.Right1 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Left1) == 0x38, "LittleWheelSelectConfigRow.Left1 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Right2) == 0x40, "LittleWheelSelectConfigRow.Right2 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, Left4) == 0x48, "LittleWheelSelectConfigRow.Left4 offset mismatch");
static_assert(offsetof(LittleWheelSelectConfigRow, GameMode) == 0x50, "LittleWheelSelectConfigRow.GameMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
