#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAGAMEINSTANCE_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDEDE30)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_U_U_C_U_DISPLAYCLASS44_0_TRYSWITCHAREA_B_0_OFFSET UNITYSDK_OFFSET(0xDDEE440)

namespace RPG::Client {
namespace offsets {
struct ChimeraGameInstance__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62901u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_view = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_newWorkIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDEDE30u;
    static constexpr ::std::uintptr_t kRva_m_TrySwitchArea_b_u_0 = 0xDDEE440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGameInstance__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 62901u;
#pragma pack(push, 1)
class ChimeraGameInstance__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraGameInstance* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* view; // 0x18
    ::System::Action* callback; // 0x20
    ::System::Int32 newWorkIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDEDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySwitchArea_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySwitchArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDEE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrySwitchArea>b__0"; using Fn = Fn_m_TrySwitchArea_b_u_0; };
    ::System::Void m_TrySwitchArea_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_U_U_C_U_DISPLAYCLASS44_0_TRYSWITCHAREA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_U_U_C_U_DISPLAYCLASS44_0_TRYSWITCHAREA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGameInstance__u_u_c_u_DisplayClass44_0) == 0x30, "ChimeraGameInstance__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(ChimeraGameInstance__u_u_c_u_DisplayClass44_0, u_u_4_u_this) == 0x10, "ChimeraGameInstance__u_u_c_u_DisplayClass44_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraGameInstance__u_u_c_u_DisplayClass44_0, view) == 0x18, "ChimeraGameInstance__u_u_c_u_DisplayClass44_0.view offset mismatch");
static_assert(offsetof(ChimeraGameInstance__u_u_c_u_DisplayClass44_0, callback) == 0x20, "ChimeraGameInstance__u_u_c_u_DisplayClass44_0.callback offset mismatch");
static_assert(offsetof(ChimeraGameInstance__u_u_c_u_DisplayClass44_0, newWorkIndex) == 0x28, "ChimeraGameInstance__u_u_c_u_DisplayClass44_0.newWorkIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
