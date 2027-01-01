#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_FATEBATTLEMANAGER_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB176B0)
#define RPG_GAMECORE_FATEBATTLEMANAGER_U_U_C_U_DISPLAYCLASS32_0_APPLYFATEBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xFB1A700)

namespace RPG::GameCore {
namespace offsets {
struct FateBattleManager__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58429u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pFateBuffData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_pInstance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB176B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyFateBuff_b_u_0 = 0xFB1A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBattleManager__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 58429u;
#pragma pack(push, 1)
class FateBattleManager__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::ACLMDNMDHLE* pFateBuffData; // 0x10
    ::RPG::GameCore::FateBattleManager* u_u_4_u_this; // 0x18
    ::FABMDCOFHCG* pInstance; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB176B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATEBATTLEMANAGER_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATEBATTLEMANAGER_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyFateBuff_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_u_u_ApplyFateBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB1A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyFateBuff>b__0"; using Fn = Fn_u_u_ApplyFateBuff_b_u_0; };
    ::System::Void u_u_ApplyFateBuff_b_u_0(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATEBATTLEMANAGER_U_U_C_U_DISPLAYCLASS32_0_APPLYFATEBUFF_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATEBATTLEMANAGER_U_U_C_U_DISPLAYCLASS32_0_APPLYFATEBUFF_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBattleManager__u_u_c_u_DisplayClass32_0) == 0x28, "FateBattleManager__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(FateBattleManager__u_u_c_u_DisplayClass32_0, pFateBuffData) == 0x10, "FateBattleManager__u_u_c_u_DisplayClass32_0.pFateBuffData offset mismatch");
static_assert(offsetof(FateBattleManager__u_u_c_u_DisplayClass32_0, u_u_4_u_this) == 0x18, "FateBattleManager__u_u_c_u_DisplayClass32_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateBattleManager__u_u_c_u_DisplayClass32_0, pInstance) == 0x20, "FateBattleManager__u_u_c_u_DisplayClass32_0.pInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
