#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF101250)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xF102140)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_1_OFFSET UNITYSDK_OFFSET(0xF1023F0)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_2_OFFSET UNITYSDK_OFFSET(0xF102580)

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83224u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_immediate = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF101250u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleFinish_b_u_0 = 0xF102140u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleFinish_b_u_1 = 0xF1023F0u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleFinish_b_u_2 = 0xF102580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0_TypeDefinitionIndex = 83224u;
#pragma pack(push, 1)
class FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::FastDeliverPuzzleBoard* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
    ::System::Action* u_u_9_u_2; // 0x20
    ::System::Boolean immediate; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF101250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPuzzleFinish_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF102140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPuzzleFinish>b__0"; using Fn = Fn_m_OnPuzzleFinish_b_u_0; };
    ::System::Void m_OnPuzzleFinish_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPuzzleFinish_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleFinish_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF1023F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPuzzleFinish>b__1"; using Fn = Fn_m_OnPuzzleFinish_b_u_1; };
    ::System::Void m_OnPuzzleFinish_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPuzzleFinish_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleFinish_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF102580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPuzzleFinish>b__2"; using Fn = Fn_m_OnPuzzleFinish_b_u_2; };
    ::System::Void m_OnPuzzleFinish_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS123_0_ONPUZZLEFINISH_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0) == 0x30, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0 size mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0, u_u_4_u_this) == 0x10, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0, u_u_9_u_1) == 0x18, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0, u_u_9_u_2) == 0x20, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0, immediate) == 0x28, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass123_0.immediate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
