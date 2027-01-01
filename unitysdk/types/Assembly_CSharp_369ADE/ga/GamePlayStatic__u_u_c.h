#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB41B50)
#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFB41B90)
#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_GETMONSTERDROPREWARDDATA_B_101_0_OFFSET UNITYSDK_OFFSET(0xFB41BA0)

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C8D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_101_0 = 0x6C8D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB41B50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB41B90u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterDropRewardData_b_u_101_0 = 0xFB41BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic__u_u_c_TypeDefinitionIndex = 61425u;
#pragma pack(push, 1)
class GamePlayStatic__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::GamePlayStatic__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::GamePlayStatic__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic__u_u_c_TypeDefinitionIndex, 0x6C8D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_101_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic__u_u_c_TypeDefinitionIndex, 0x6C8D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB41B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB41B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonsterDropRewardData_b_u_101_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::StageMonsterRewardItem*, ::RPG::GameCore::StageMonsterRewardItem*, const ::MethodInfo*);
    struct Hook_m_GetMonsterDropRewardData_b_u_101_0 { static constexpr ::std::uintptr_t rva = 0xFB41BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterDropRewardData>b__101_0"; using Fn = Fn_m_GetMonsterDropRewardData_b_u_101_0; };
    ::System::Int32 m_GetMonsterDropRewardData_b_u_101_0(::RPG::GameCore::StageMonsterRewardItem* a1, ::RPG::GameCore::StageMonsterRewardItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_GETMONSTERDROPREWARDDATA_B_101_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::StageMonsterRewardItem*, ::RPG::GameCore::StageMonsterRewardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_GETMONSTERDROPREWARDDATA_B_101_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic__u_u_c) == 0x10, "GamePlayStatic__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
