#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF67C20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_0_BINDOPERATIONS_B_7_OFFSET UNITYSDK_OFFSET(0xDF68850)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86484u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF67C20u;
    static constexpr ::std::uintptr_t kRva_u_u_BindOperations_b_u_7 = 0xDF68850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 86484u;
#pragma pack(push, 1)
class DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::OLJOACODPFO* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF67C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindOperations_b_u_7 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BindOperations_b_u_7 { static constexpr ::std::uintptr_t rva = 0xDF68850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindOperations>b__7"; using Fn = Fn_u_u_BindOperations_b_u_7; };
    ::System::Boolean u_u_BindOperations_b_u_7(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_0_BINDOPERATIONS_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_0_BINDOPERATIONS_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0) == 0x18, "DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0, vm) == 0x10, "DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
