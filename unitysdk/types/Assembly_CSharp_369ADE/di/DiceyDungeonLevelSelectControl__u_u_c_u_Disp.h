#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5E6E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_U_U_C_U_DISPLAYCLASS17_0_POPULATING_B_17_OFFSET UNITYSDK_OFFSET(0xDF5E910)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86472u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF5E6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17 = 0xDF5E910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 86472u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::JAOMMOIAIIB* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF5E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17 { static constexpr ::std::uintptr_t rva = 0xDF5E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17"; using Fn = Fn_u_u_Populating_b_u_17; };
    ::System::Boolean u_u_Populating_b_u_17(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_U_U_C_U_DISPLAYCLASS17_0_POPULATING_B_17_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_U_U_C_U_DISPLAYCLASS17_0_POPULATING_B_17_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0) == 0x18, "DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0, vm) == 0x10, "DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
