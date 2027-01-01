#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEINSTANCE_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA40700)
#define RPG_GAMECORE_BATTLEINSTANCE_U_U_C_U_DISPLAYCLASS69_0_GETNEWLINEUPINDEX_B_0_OFFSET UNITYSDK_OFFSET(0xFA408D0)

namespace RPG::GameCore {
namespace offsets {
struct BattleInstance__u_u_c_u_DisplayClass69_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58384u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enhancedID = 0x10u;
    static constexpr ::std::size_t kField_characterID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA40700u;
    static constexpr ::std::uintptr_t kRva_u_u_GetNewLineupIndex_b_u_0 = 0xFA408D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleInstance__u_u_c_u_DisplayClass69_0_TypeDefinitionIndex = 58384u;
#pragma pack(push, 1)
class BattleInstance__u_u_c_u_DisplayClass69_0 : public ::Il2CppObject {
public:
    ::System::UInt32 enhancedID; // 0x10
    ::System::UInt32 characterID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA40700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetNewLineupIndex_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*);
    struct Hook_u_u_GetNewLineupIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA408D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetNewLineupIndex>b__0"; using Fn = Fn_u_u_GetNewLineupIndex_b_u_0; };
    ::System::Boolean u_u_GetNewLineupIndex_b_u_0(::RPG::GameCore::LineUpCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_U_U_C_U_DISPLAYCLASS69_0_GETNEWLINEUPINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_U_U_C_U_DISPLAYCLASS69_0_GETNEWLINEUPINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleInstance__u_u_c_u_DisplayClass69_0) == 0x18, "BattleInstance__u_u_c_u_DisplayClass69_0 size mismatch");
static_assert(offsetof(BattleInstance__u_u_c_u_DisplayClass69_0, enhancedID) == 0x10, "BattleInstance__u_u_c_u_DisplayClass69_0.enhancedID offset mismatch");
static_assert(offsetof(BattleInstance__u_u_c_u_DisplayClass69_0, characterID) == 0x14, "BattleInstance__u_u_c_u_DisplayClass69_0.characterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
