#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS118_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF100BA0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS118_0_ONPUZZLEPREFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xF102110)

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83223u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visCmpt = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF100BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzlePreFinish_b_u_0 = 0xF102110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0_TypeDefinitionIndex = 83223u;
#pragma pack(push, 1)
class FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterVisibleComponent* visCmpt; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF100BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS118_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS118_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPuzzlePreFinish_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPuzzlePreFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF102110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPuzzlePreFinish>b__0"; using Fn = Fn_m_OnPuzzlePreFinish_b_u_0; };
    ::System::Void m_OnPuzzlePreFinish_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS118_0_ONPUZZLEPREFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS118_0_ONPUZZLEPREFINISH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0) == 0x18, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0 size mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0, visCmpt) == 0x10, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass118_0.visCmpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
