#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_CTOR_OFFSET UNITYSDK_OFFSET(0xFA89F90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA98D70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFA98EB0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xFA98DB0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFA992E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xFA992F0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFA99340)

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59579u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__itor_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA89F90u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xFA98D70u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFA98EB0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xFA98DB0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current = 0xFA992E0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xFA992F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xFA99340u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9_TypeDefinitionIndex = 59579u;
#pragma pack(push, 1)
class CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterVisibleComponent* u_u_2_u_current; // 0x10
    ::RPG::GameCore::CharacterVisibleComponent* u_u_4_u_this; // 0x18
    ::Il2CppObject* _itor_5_u_3; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::System::Int32 _i_5_u_2; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA89F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xFA98D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFA98EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xFA98DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current = ::RPG::GameCore::CharacterVisibleComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current { static constexpr ::std::uintptr_t rva = 0xFA992E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.GameCore.CharacterVisibleComponent>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current; };
    ::RPG::GameCore::CharacterVisibleComponent* System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterVisibleComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterVisibleComponent* CallVirtual_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterVisibleComponent*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xFA992F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xFA99340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWERSRECUSIVELY_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9) == 0x30, "CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9 size mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9, u_u_2_u_current) == 0x10, "CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9.u_u_2_u_current offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9, u_u_4_u_this) == 0x18, "CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9.u_u_4_u_this offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9, _itor_5_u_3) == 0x20, "CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9._itor_5_u_3 offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9, u_u_1_u_state) == 0x28, "CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9.u_u_1_u_state offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9, _i_5_u_2) == 0x2C, "CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9._i_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
