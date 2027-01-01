#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDF67E00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_1_BINDOPERATIONS_B_8_OFFSET UNITYSDK_OFFSET(0xDF68880)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF67E00u;
    static constexpr ::std::uintptr_t kRva_u_u_BindOperations_b_u_8 = 0xDF68880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1_TypeDefinitionIndex = 86485u;
#pragma pack(push, 1)
class DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1 : public ::Il2CppObject {
public:
    ::OLJOACODPFO* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF67E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindOperations_b_u_8 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BindOperations_b_u_8 { static constexpr ::std::uintptr_t rva = 0xDF68880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindOperations>b__8"; using Fn = Fn_u_u_BindOperations_b_u_8; };
    ::System::Boolean u_u_BindOperations_b_u_8(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_1_BINDOPERATIONS_B_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_U_U_C_U_DISPLAYCLASS30_1_BINDOPERATIONS_B_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1) == 0x18, "DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1 size mismatch");
static_assert(offsetof(DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1, vm) == 0x10, "DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
