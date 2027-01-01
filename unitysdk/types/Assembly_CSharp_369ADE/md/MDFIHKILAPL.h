#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBattleEventHintType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MDFIHKILAPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D3F50)
#define MDFIHKILAPL_HPDAOJEINIE_OFFSET UNITYSDK_OFFSET(0xC8D3F00)

namespace offsets {
struct MDFIHKILAPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60519u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGKEPIJIABL = 0x10u;
    static constexpr ::std::size_t kField_IENBBJKOCEN = 0x18u;
    static constexpr ::std::size_t kField_INAHCAEDLEA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D3F50u;
    static constexpr ::std::uintptr_t kRva_HPDAOJEINIE = 0xC8D3F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDFIHKILAPL_TypeDefinitionIndex = 60519u;
#pragma pack(push, 1)
class MDFIHKILAPL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntityList* KGKEPIJIABL; // 0x10
    ::RPG::GameCore::FixPoint IENBBJKOCEN; // 0x18
    ::RPG::GameCore::GridFightBattleEventHintType INAHCAEDLEA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDFIHKILAPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDFIHKILAPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDAOJEINIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HPDAOJEINIE { static constexpr ::std::uintptr_t rva = 0xC8D3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDAOJEINIE"; using Fn = Fn_HPDAOJEINIE; };
    ::System::Boolean HPDAOJEINIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDFIHKILAPL_HPDAOJEINIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDFIHKILAPL_HPDAOJEINIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDFIHKILAPL) == 0x28, "MDFIHKILAPL size mismatch");
static_assert(offsetof(MDFIHKILAPL, KGKEPIJIABL) == 0x10, "MDFIHKILAPL.KGKEPIJIABL offset mismatch");
static_assert(offsetof(MDFIHKILAPL, IENBBJKOCEN) == 0x18, "MDFIHKILAPL.IENBBJKOCEN offset mismatch");
static_assert(offsetof(MDFIHKILAPL, INAHCAEDLEA) == 0x20, "MDFIHKILAPL.INAHCAEDLEA offset mismatch");
UNITYSDK_DIAG_POP
