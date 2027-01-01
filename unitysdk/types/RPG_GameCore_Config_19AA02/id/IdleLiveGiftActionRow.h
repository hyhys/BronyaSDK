#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveGiftEffectType.h"

#define RPG_GAMECORE_IDLELIVEGIFTACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F869330)
#define RPG_GAMECORE_IDLELIVEGIFTACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F869150)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveGiftActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12224u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityParam = 0x10u;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_EffectType = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F869330u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F869150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGiftActionRow_TypeDefinitionIndex = 12224u;
#pragma pack(push, 1)
class IdleLiveGiftActionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* AbilityParam; // 0x10
    ::System::String* AbilityName; // 0x18
    ::RPG::GameCore::IdleLiveGiftEffectType EffectType; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F869330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGIFTACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGIFTACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGiftActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F869150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveGiftActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGIFTACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGiftActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGIFTACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGiftActionRow) == 0x28, "IdleLiveGiftActionRow size mismatch");
static_assert(offsetof(IdleLiveGiftActionRow, AbilityParam) == 0x10, "IdleLiveGiftActionRow.AbilityParam offset mismatch");
static_assert(offsetof(IdleLiveGiftActionRow, AbilityName) == 0x18, "IdleLiveGiftActionRow.AbilityName offset mismatch");
static_assert(offsetof(IdleLiveGiftActionRow, EffectType) == 0x20, "IdleLiveGiftActionRow.EffectType offset mismatch");
static_assert(offsetof(IdleLiveGiftActionRow, ID) == 0x24, "IdleLiveGiftActionRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
