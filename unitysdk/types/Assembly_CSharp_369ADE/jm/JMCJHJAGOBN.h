#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMCJHJAGOBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1797C0)
#define JMCJHJAGOBN_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC179840)

namespace offsets {
struct JMCJHJAGOBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86163u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1797C0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC179840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMCJHJAGOBN_TypeDefinitionIndex = 86163u;
#pragma pack(push, 1)
class JMCJHJAGOBN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::JMCJHJAGOBN__u_u_c_u_DisplayClass1_0;
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1797C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCJHJAGOBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCJHJAGOBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC179840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* KHJNHDOJDDP(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCJHJAGOBN_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCJHJAGOBN_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMCJHJAGOBN) == 0x18, "JMCJHJAGOBN size mismatch");
static_assert(offsetof(JMCJHJAGOBN, PDENFEFCAGN) == 0x10, "JMCJHJAGOBN.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
