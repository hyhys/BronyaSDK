#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_CTOR_OFFSET UNITYSDK_OFFSET(0xDE657A0)
#define RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE65B90)
#define RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDE65BB0)
#define RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDE65D00)
#define RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDE65D10)
#define RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDE65D60)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71549u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__paths_5_u_5 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField__states_5_u_3 = 0x28u;
    static constexpr ::std::size_t kField__k_5_u_6 = 0x30u;
    static constexpr ::std::size_t kField__j_5_u_4 = 0x34u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE657A0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xDE65B90u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xDE65BB0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_String_u_get_Current = 0xDE65D00u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_String_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xDE65D10u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xDE65D60u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17_TypeDefinitionIndex = 71549u;
#pragma pack(push, 1)
class ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* _paths_5_u_5; // 0x10
    ::RPG::Client::ComponentAssetLoader* u_u_4_u_this; // 0x18
    ::System::String* u_u_2_u_current; // 0x20
    ::Il2CppArray<::RPG::Client::ComponentAssetLoader__ComponentLoadAssetInfo>* _states_5_u_3; // 0x28
    ::System::Int32 _k_5_u_6; // 0x30
    ::System::Int32 _j_5_u_4; // 0x34
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Int32 _i_5_u_2; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xDE65B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xDE65BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_String_u_get_Current = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_String_u_get_Current { static constexpr ::std::uintptr_t rva = 0xDE65D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.String>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_String_u_get_Current; };
    ::System::String* System_Collections_Generic_IEnumerator_System_String_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Collections_Generic_IEnumerator_System_String_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xDE65D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xDE65D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_M_COLLECTALLREFASSETPATH_D_U_17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17) == 0x40, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17 size mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, _paths_5_u_5) == 0x10, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17._paths_5_u_5 offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, u_u_4_u_this) == 0x18, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17.u_u_4_u_this offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, u_u_2_u_current) == 0x20, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17.u_u_2_u_current offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, _states_5_u_3) == 0x28, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17._states_5_u_3 offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, _k_5_u_6) == 0x30, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17._k_5_u_6 offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, _j_5_u_4) == 0x34, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17._j_5_u_4 offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, u_u_1_u_state) == 0x38, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17.u_u_1_u_state offset mismatch");
static_assert(offsetof(ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17, _i_5_u_2) == 0x3C, "ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17._i_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
