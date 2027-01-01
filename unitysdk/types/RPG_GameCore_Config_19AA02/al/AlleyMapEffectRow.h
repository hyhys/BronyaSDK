#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/BuffType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapSubEffect.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLEYMAPEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A1700)
#define RPG_GAMECORE_ALLEYMAPEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A0F60)

namespace RPG::GameCore {
namespace offsets {
struct AlleyMapEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13034u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffOrDebuff = 0x10u;
    static constexpr ::std::size_t kField_Param1 = 0x14u;
    static constexpr ::std::size_t kField_Param2 = 0x18u;
    static constexpr ::std::size_t kField_MapEffectID = 0x1Cu;
    static constexpr ::std::size_t kField_MapEffectTitle = 0x20u;
    static constexpr ::std::size_t kField_MapEffectSubType = 0x30u;
    static constexpr ::std::size_t kField_Param3 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A1700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A0F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyMapEffectRow_TypeDefinitionIndex = 13034u;
#pragma pack(push, 1)
class AlleyMapEffectRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::BuffType BuffOrDebuff; // 0x10
    ::System::Single Param1; // 0x14
    ::System::Single Param2; // 0x18
    ::System::UInt32 MapEffectID; // 0x1C
    ::RPG::Client::TextID MapEffectTitle; // 0x20
    ::RPG::GameCore::MapSubEffect MapEffectSubType; // 0x30
    ::System::Single Param3; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyMapEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyMapEffectRow) == 0x38, "AlleyMapEffectRow size mismatch");
static_assert(offsetof(AlleyMapEffectRow, BuffOrDebuff) == 0x10, "AlleyMapEffectRow.BuffOrDebuff offset mismatch");
static_assert(offsetof(AlleyMapEffectRow, Param1) == 0x14, "AlleyMapEffectRow.Param1 offset mismatch");
static_assert(offsetof(AlleyMapEffectRow, Param2) == 0x18, "AlleyMapEffectRow.Param2 offset mismatch");
static_assert(offsetof(AlleyMapEffectRow, MapEffectID) == 0x1C, "AlleyMapEffectRow.MapEffectID offset mismatch");
static_assert(offsetof(AlleyMapEffectRow, MapEffectTitle) == 0x20, "AlleyMapEffectRow.MapEffectTitle offset mismatch");
static_assert(offsetof(AlleyMapEffectRow, MapEffectSubType) == 0x30, "AlleyMapEffectRow.MapEffectSubType offset mismatch");
static_assert(offsetof(AlleyMapEffectRow, Param3) == 0x34, "AlleyMapEffectRow.Param3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
