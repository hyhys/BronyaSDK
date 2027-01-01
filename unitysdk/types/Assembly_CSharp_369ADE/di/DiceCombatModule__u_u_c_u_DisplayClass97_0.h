#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF2CC50)
#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_UPDATEV2FRIENDDATA_B_0_OFFSET UNITYSDK_OFFSET(0xDF2E9E0)
#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_UPDATEV2FRIENDDATA_B_1_OFFSET UNITYSDK_OFFSET(0xDF2EA20)

namespace RPG::Client {
namespace offsets {
struct DiceCombatModule__u_u_c_u_DisplayClass97_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF2CC50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateV2FriendData_b_u_0 = 0xDF2E9E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateV2FriendData_b_u_1 = 0xDF2EA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatModule__u_u_c_u_DisplayClass97_0_TypeDefinitionIndex = 66188u;
#pragma pack(push, 1)
class DiceCombatModule__u_u_c_u_DisplayClass97_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
    ::RPG::Client::DiceCombatModule* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF2CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateV2FriendData_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateV2FriendData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF2E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateV2FriendData>b__0"; using Fn = Fn_m_UpdateV2FriendData_b_u_0; };
    ::System::Void m_UpdateV2FriendData_b_u_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_UPDATEV2FRIENDDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_UPDATEV2FRIENDDATA_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateV2FriendData_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateV2FriendData_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDF2EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateV2FriendData>b__1"; using Fn = Fn_m_UpdateV2FriendData_b_u_1; };
    ::System::Void m_UpdateV2FriendData_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_UPDATEV2FRIENDDATA_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_U_DISPLAYCLASS97_0_UPDATEV2FRIENDDATA_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatModule__u_u_c_u_DisplayClass97_0) == 0x20, "DiceCombatModule__u_u_c_u_DisplayClass97_0 size mismatch");
static_assert(offsetof(DiceCombatModule__u_u_c_u_DisplayClass97_0, promise) == 0x10, "DiceCombatModule__u_u_c_u_DisplayClass97_0.promise offset mismatch");
static_assert(offsetof(DiceCombatModule__u_u_c_u_DisplayClass97_0, u_u_4_u_this) == 0x18, "DiceCombatModule__u_u_c_u_DisplayClass97_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
