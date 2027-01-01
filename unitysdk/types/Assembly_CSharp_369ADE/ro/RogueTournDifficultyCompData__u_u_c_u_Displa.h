#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"

#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF40A780)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_U_U_C_U_DISPLAYCLASS2_0_GETALLDATABYTOURN_B_0_OFFSET UNITYSDK_OFFSET(0xF40AA80)

namespace RPG::Client {
namespace offsets {
struct RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70729u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tournMode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40A780u;
    static constexpr ::std::uintptr_t kRva_m_GetAllDataByTourn_b_u_0 = 0xF40AA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 70729u;
#pragma pack(push, 1)
class RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournMode tournMode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllDataByTourn_b_u_0 = ::System::Boolean (*)(void*, ::KOKDNGLIFND*, const ::MethodInfo*);
    struct Hook_m_GetAllDataByTourn_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF40AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllDataByTourn>b__0"; using Fn = Fn_m_GetAllDataByTourn_b_u_0; };
    ::System::Boolean m_GetAllDataByTourn_b_u_0(::KOKDNGLIFND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_U_U_C_U_DISPLAYCLASS2_0_GETALLDATABYTOURN_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KOKDNGLIFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_U_U_C_U_DISPLAYCLASS2_0_GETALLDATABYTOURN_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0) == 0x18, "RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0, tournMode) == 0x10, "RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0.tournMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
