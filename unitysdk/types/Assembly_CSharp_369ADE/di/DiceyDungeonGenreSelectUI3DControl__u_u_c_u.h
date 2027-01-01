#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4A780)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_U_U_C_U_DISPLAYCLASS5_0_BINDING_B_2_OFFSET UNITYSDK_OFFSET(0xDF4A7E0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86458u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4A780u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2 = 0xDF4A7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 86458u;
#pragma pack(push, 1)
class DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::CPIFEJPFHFA* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDF4A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2"; using Fn = Fn_u_u_Binding_b_u_2; };
    ::Il2CppObject* u_u_Binding_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_U_U_C_U_DISPLAYCLASS5_0_BINDING_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENRESELECTUI3DCONTROL_U_U_C_U_DISPLAYCLASS5_0_BINDING_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0) == 0x18, "DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0, vm) == 0x10, "DiceyDungeonGenreSelectUI3DControl__u_u_c_u_DisplayClass5_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
