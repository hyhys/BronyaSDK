#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEDFC10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDFC50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_ONEXITED_B_7_0_OFFSET UNITYSDK_OFFSET(0xDEDFC60)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatGameFlow__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79679u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2C760u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x2C768u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEDFC10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDFC50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnExited_b_u_7_0 = 0xDEDFC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatGameFlow__u_u_c_TypeDefinitionIndex = 79679u;
#pragma pack(push, 1)
class DiceCombatGameFlow__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DiceCombat::DiceCombatGameFlow__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatGameFlow__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatGameFlow__u_u_c_TypeDefinitionIndex, 0x2C760u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatGameFlow__u_u_c_TypeDefinitionIndex, 0x2C768u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEDFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnExited_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnExited_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDEDFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnExited>b__7_0"; using Fn = Fn_u_u_OnExited_b_u_7_0; };
    ::System::Void u_u_OnExited_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_ONEXITED_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_U_U_C_ONEXITED_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatGameFlow__u_u_c) == 0x10, "DiceCombatGameFlow__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
