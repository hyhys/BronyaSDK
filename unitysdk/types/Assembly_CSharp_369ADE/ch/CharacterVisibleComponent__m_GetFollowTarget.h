#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_CTOR_OFFSET UNITYSDK_OFFSET(0xFA8A020)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA98B50)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFA98B60)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFA98BD0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xFA98BE0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFA98C30)

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59577u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField__target_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA8A020u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xFA98B50u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFA98B60u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current = 0xFA98BD0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xFA98BE0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xFA98C30u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10_TypeDefinitionIndex = 59577u;
#pragma pack(push, 1)
class CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterVisibleComponent* u_u_4_u_this; // 0x10
    ::RPG::GameCore::CharacterVisibleComponent* _target_5_u_2; // 0x18
    ::RPG::GameCore::CharacterVisibleComponent* u_u_2_u_current; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA8A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xFA98B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFA98B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current = ::RPG::GameCore::CharacterVisibleComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current { static constexpr ::std::uintptr_t rva = 0xFA98BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.GameCore.CharacterVisibleComponent>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current; };
    ::RPG::GameCore::CharacterVisibleComponent* System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterVisibleComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterVisibleComponent* CallVirtual_System_Collections_Generic_IEnumerator_RPG_GameCore_CharacterVisibleComponent_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterVisibleComponent*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xFA98BE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xFA98C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_M_GETFOLLOWTARGETSRECUSIVELY_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10) == 0x30, "CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10 size mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10, u_u_4_u_this) == 0x10, "CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10.u_u_4_u_this offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10, _target_5_u_2) == 0x18, "CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10._target_5_u_2 offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10, u_u_2_u_current) == 0x20, "CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10.u_u_2_u_current offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10, u_u_1_u_state) == 0x28, "CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
