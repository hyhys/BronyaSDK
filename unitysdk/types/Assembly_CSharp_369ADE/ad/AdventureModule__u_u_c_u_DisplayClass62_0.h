#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD840C50)
#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_U_DISPLAYCLASS62_0_ONGRIDFIGHTENTERBATTLESTAGESCRSP_B_0_OFFSET UNITYSDK_OFFSET(0xD840C60)

namespace RPG::Client {
namespace offsets {
struct AdventureModule__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64603u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD840C50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGridFightEnterBattleStageScRsp_b_u_0 = 0xD840C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModule__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 64603u;
#pragma pack(push, 1)
class AdventureModule__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::NGIPBCJPFPG* rsp; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD840C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGridFightEnterBattleStageScRsp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGridFightEnterBattleStageScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD840C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGridFightEnterBattleStageScRsp>b__0"; using Fn = Fn_u_u_OnGridFightEnterBattleStageScRsp_b_u_0; };
    ::System::Void u_u_OnGridFightEnterBattleStageScRsp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_U_DISPLAYCLASS62_0_ONGRIDFIGHTENTERBATTLESTAGESCRSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_U_DISPLAYCLASS62_0_ONGRIDFIGHTENTERBATTLESTAGESCRSP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModule__u_u_c_u_DisplayClass62_0) == 0x18, "AdventureModule__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(AdventureModule__u_u_c_u_DisplayClass62_0, rsp) == 0x10, "AdventureModule__u_u_c_u_DisplayClass62_0.rsp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
