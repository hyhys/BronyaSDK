#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B3D60)
#define RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4B4570)
#define RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF4B4580)
#define RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF4B4670)
#define RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF4B4680)
#define RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF4B46D0)

namespace RPG::Client {
namespace offsets {
struct SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62420u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__members_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_teamData = 0x18u;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x24u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B3D60u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF4B4570u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF4B4580u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current = 0xF4B4670u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF4B4680u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF4B46D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86_TypeDefinitionIndex = 62420u;
#pragma pack(push, 1)
class SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::MemberData*>* _members_5_u_2; // 0x10
    ::RPG::Client::TeamData* teamData; // 0x18
    ::System::Int32 _i_5_u_3; // 0x20
    ::System::UInt32 u_u_2_u_current; // 0x24
    ::System::Int32 u_u_1_u_state; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF4B4570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF4B4580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF4B4670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.UInt32>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current; };
    ::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF4B4680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF4B46D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLUAREPORTADAPTER_U_U_AVATARIDENUMERATORBYTEAMDATA_D_U_86_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86) == 0x30, "SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86 size mismatch");
static_assert(offsetof(SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86, _members_5_u_2) == 0x10, "SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86._members_5_u_2 offset mismatch");
static_assert(offsetof(SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86, teamData) == 0x18, "SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86.teamData offset mismatch");
static_assert(offsetof(SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86, _i_5_u_3) == 0x20, "SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86._i_5_u_3 offset mismatch");
static_assert(offsetof(SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86, u_u_2_u_current) == 0x24, "SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86.u_u_2_u_current offset mismatch");
static_assert(offsetof(SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86, u_u_1_u_state) == 0x28, "SDKLuaReportAdapter__u_u_AvatarIDEnumeratorByTeamData_d_u_86.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
