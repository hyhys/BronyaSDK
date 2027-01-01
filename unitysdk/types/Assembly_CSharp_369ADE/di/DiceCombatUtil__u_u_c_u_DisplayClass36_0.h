#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatCommunicateType.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF66E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS36_0_GETCOMMUNICATEDATAS_B_0_OFFSET UNITYSDK_OFFSET(0xDEFDDD0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUtil__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79675u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF66E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCommunicateDatas_b_u_0 = 0xDEFDDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUtil__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 79675u;
#pragma pack(push, 1)
class DiceCombatUtil__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::DiceCombatCommunicateType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCommunicateDatas_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCommunicateData*, const ::MethodInfo*);
    struct Hook_m_GetCommunicateDatas_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEFDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCommunicateDatas>b__0"; using Fn = Fn_m_GetCommunicateDatas_b_u_0; };
    ::System::Boolean m_GetCommunicateDatas_b_u_0(::RPG::Client::DiceCombat::DiceCombatCommunicateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS36_0_GETCOMMUNICATEDATAS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCommunicateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS36_0_GETCOMMUNICATEDATAS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUtil__u_u_c_u_DisplayClass36_0) == 0x18, "DiceCombatUtil__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass36_0, type) == 0x10, "DiceCombatUtil__u_u_c_u_DisplayClass36_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
