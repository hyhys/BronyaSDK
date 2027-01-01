#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EventEffectEnum.h"

#define RPG_GAMECORE_ALLEYEVENTEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49D350)
#define RPG_GAMECORE_ALLEYEVENTEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F49CC80)

namespace RPG::GameCore {
namespace offsets {
struct AlleyEventEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventEffectType = 0x10u;
    static constexpr ::std::size_t kField_EventEffectID = 0x14u;
    static constexpr ::std::size_t kField_Param2 = 0x18u;
    static constexpr ::std::size_t kField_Param3 = 0x1Cu;
    static constexpr ::std::size_t kField_Param1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49D350u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F49CC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyEventEffectRow_TypeDefinitionIndex = 13044u;
#pragma pack(push, 1)
class AlleyEventEffectRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::EventEffectEnum EventEffectType; // 0x10
    ::System::UInt32 EventEffectID; // 0x14
    ::System::Single Param2; // 0x18
    ::System::Single Param3; // 0x1C
    ::System::Single Param1; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYEVENTEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYEVENTEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyEventEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F49CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyEventEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYEVENTEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyEventEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYEVENTEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyEventEffectRow) == 0x28, "AlleyEventEffectRow size mismatch");
static_assert(offsetof(AlleyEventEffectRow, EventEffectType) == 0x10, "AlleyEventEffectRow.EventEffectType offset mismatch");
static_assert(offsetof(AlleyEventEffectRow, EventEffectID) == 0x14, "AlleyEventEffectRow.EventEffectID offset mismatch");
static_assert(offsetof(AlleyEventEffectRow, Param2) == 0x18, "AlleyEventEffectRow.Param2 offset mismatch");
static_assert(offsetof(AlleyEventEffectRow, Param3) == 0x1C, "AlleyEventEffectRow.Param3 offset mismatch");
static_assert(offsetof(AlleyEventEffectRow, Param1) == 0x20, "AlleyEventEffectRow.Param1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
