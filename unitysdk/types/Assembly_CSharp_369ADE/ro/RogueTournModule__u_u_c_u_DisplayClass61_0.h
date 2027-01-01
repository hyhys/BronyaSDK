#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF42BB50)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_2_OFFSET UNITYSDK_OFFSET(0xF438A80)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_3_OFFSET UNITYSDK_OFFSET(0xF438EA0)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_0_OFFSET UNITYSDK_OFFSET(0xF438EC0)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_1_OFFSET UNITYSDK_OFFSET(0xF438F60)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule__u_u_c_u_DisplayClass61_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70949u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_teamAvatarRealIDs = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x18u;
    static constexpr ::std::size_t kField_teamOpPromise = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_protoBlockID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF42BB50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRogueTournBuildRef_b_u_2 = 0xF438A80u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRogueTournBuildRef_b_u_3 = 0xF438EA0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRogueTournBuildRef_b_u_0 = 0xF438EC0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRogueTournBuildRef_b_u_1 = 0xF438F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule__u_u_c_u_DisplayClass61_0_TypeDefinitionIndex = 70949u;
#pragma pack(push, 1)
class RogueTournModule__u_u_c_u_DisplayClass61_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* teamAvatarRealIDs; // 0x10
    ::System::Action* u_u_9_u_3; // 0x18
    ::RPG::Client::Promises::Promise* teamOpPromise; // 0x20
    ::RPG::Client::RogueTournModule* u_u_4_u_this; // 0x28
    ::System::UInt32 protoBlockID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF42BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRogueTournBuildRef_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyRogueTournBuildRef_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF438A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyRogueTournBuildRef>b__2"; using Fn = Fn_m_ApplyRogueTournBuildRef_b_u_2; };
    ::System::Void m_ApplyRogueTournBuildRef_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRogueTournBuildRef_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyRogueTournBuildRef_b_u_3 { static constexpr ::std::uintptr_t rva = 0xF438EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyRogueTournBuildRef>b__3"; using Fn = Fn_m_ApplyRogueTournBuildRef_b_u_3; };
    ::System::Void m_ApplyRogueTournBuildRef_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRogueTournBuildRef_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyRogueTournBuildRef_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF438EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyRogueTournBuildRef>b__0"; using Fn = Fn_m_ApplyRogueTournBuildRef_b_u_0; };
    ::System::Void m_ApplyRogueTournBuildRef_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRogueTournBuildRef_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyRogueTournBuildRef_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF438F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyRogueTournBuildRef>b__1"; using Fn = Fn_m_ApplyRogueTournBuildRef_b_u_1; };
    ::System::Void m_ApplyRogueTournBuildRef_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS61_0_APPLYROGUETOURNBUILDREF_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule__u_u_c_u_DisplayClass61_0) == 0x38, "RogueTournModule__u_u_c_u_DisplayClass61_0 size mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass61_0, teamAvatarRealIDs) == 0x10, "RogueTournModule__u_u_c_u_DisplayClass61_0.teamAvatarRealIDs offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass61_0, u_u_9_u_3) == 0x18, "RogueTournModule__u_u_c_u_DisplayClass61_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass61_0, teamOpPromise) == 0x20, "RogueTournModule__u_u_c_u_DisplayClass61_0.teamOpPromise offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass61_0, u_u_4_u_this) == 0x28, "RogueTournModule__u_u_c_u_DisplayClass61_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass61_0, protoBlockID) == 0x30, "RogueTournModule__u_u_c_u_DisplayClass61_0.protoBlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
