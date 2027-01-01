#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF61030)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_U_U_C_U_DISPLAYCLASS110_0_CHECKEQUIPCANLEVELUP_G_LEVELUPPREDICATE_0_OFFSET UNITYSDK_OFFSET(0xEF62DE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSession__u_u_c_u_DisplayClass110_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84043u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level = 0x10u;
    static constexpr ::std::size_t kField_equipID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF61030u;
    static constexpr ::std::uintptr_t kRva_m_CheckEquipCanLevelUp_g_u_LevelUpPredicate_0 = 0xEF62DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSession__u_u_c_u_DisplayClass110_0_TypeDefinitionIndex = 84043u;
#pragma pack(push, 1)
class PixAirGameSession__u_u_c_u_DisplayClass110_0 : public ::Il2CppObject {
public:
    ::System::UInt32 level; // 0x10
    ::System::UInt32 equipID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF61030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckEquipCanLevelUp_g_u_LevelUpPredicate_0 = ::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_m_CheckEquipCanLevelUp_g_u_LevelUpPredicate_0 { static constexpr ::std::uintptr_t rva = 0xEF62DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckEquipCanLevelUp>g__LevelUpPredicate|0"; using Fn = Fn_m_CheckEquipCanLevelUp_g_u_LevelUpPredicate_0; };
    ::System::Boolean m_CheckEquipCanLevelUp_g_u_LevelUpPredicate_0(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_U_U_C_U_DISPLAYCLASS110_0_CHECKEQUIPCANLEVELUP_G_LEVELUPPREDICATE_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_U_U_C_U_DISPLAYCLASS110_0_CHECKEQUIPCANLEVELUP_G_LEVELUPPREDICATE_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSession__u_u_c_u_DisplayClass110_0) == 0x18, "PixAirGameSession__u_u_c_u_DisplayClass110_0 size mismatch");
static_assert(offsetof(PixAirGameSession__u_u_c_u_DisplayClass110_0, level) == 0x10, "PixAirGameSession__u_u_c_u_DisplayClass110_0.level offset mismatch");
static_assert(offsetof(PixAirGameSession__u_u_c_u_DisplayClass110_0, equipID) == 0x14, "PixAirGameSession__u_u_c_u_DisplayClass110_0.equipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
