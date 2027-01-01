#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOOKHIMEPLB_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB45A0)
#define EOOKHIMEPLB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FB4490)
#define EOOKHIMEPLB_ALJABPMHICJ_OFFSET UNITYSDK_OFFSET(0x16FB45B0)
#define EOOKHIMEPLB_GET_UIPATH_OFFSET UNITYSDK_OFFSET(0x16FB4950)
#define EOOKHIMEPLB_SET_UIPATH_OFFSET UNITYSDK_OFFSET(0x16FB4960)
#define EOOKHIMEPLB_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x16FB4970)
#define EOOKHIMEPLB_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x16FB4980)
#define EOOKHIMEPLB_GET_DELAY_OFFSET UNITYSDK_OFFSET(0x16FB4990)
#define EOOKHIMEPLB_SET_DELAY_OFFSET UNITYSDK_OFFSET(0x16FB49A0)
#define EOOKHIMEPLB_GET_FOLLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x16FB49B0)
#define EOOKHIMEPLB_SET_FOLLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x16FB49C0)

namespace offsets {
struct EOOKHIMEPLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61009u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UIPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Delay_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FollowPosition_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB45A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FB4490u;
    static constexpr ::std::uintptr_t kRva_ALJABPMHICJ = 0x16FB45B0u;
    static constexpr ::std::uintptr_t kRva_get_UIPath = 0x16FB4950u;
    static constexpr ::std::uintptr_t kRva_set_UIPath = 0x16FB4960u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x16FB4970u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x16FB4980u;
    static constexpr ::std::uintptr_t kRva_get_Delay = 0x16FB4990u;
    static constexpr ::std::uintptr_t kRva_set_Delay = 0x16FB49A0u;
    static constexpr ::std::uintptr_t kRva_get_FollowPosition = 0x16FB49B0u;
    static constexpr ::std::uintptr_t kRva_set_FollowPosition = 0x16FB49C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOKHIMEPLB_TypeDefinitionIndex = 61009u;
#pragma pack(push, 1)
class EOOKHIMEPLB : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_UIPath_k_u_BackingField; // 0x18
    ::System::Single m_Delay_k_u_BackingField; // 0x20
    ::std::uint8_t m_FollowPosition_k_u_BackingField[0x10]; // 0x24 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EOOKHIMEPLB* (*)(::RPG::GameCore::BattleQTEUIConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FB4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EOOKHIMEPLB* BPLPBPMEODA(::RPG::GameCore::BattleQTEUIConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOOKHIMEPLB* (*)(::RPG::GameCore::BattleQTEUIConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALJABPMHICJ = ::Il2CppObject* (*)(::RPG::GameCore::BattleQTEUIConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_ALJABPMHICJ { static constexpr ::std::uintptr_t rva = 0x16FB45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJABPMHICJ"; using Fn = Fn_ALJABPMHICJ; };
    static ::Il2CppObject* ALJABPMHICJ(::RPG::GameCore::BattleQTEUIConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_ALJABPMHICJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::BattleQTEUIConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_ALJABPMHICJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_UIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPath { static constexpr ::std::uintptr_t rva = 0x16FB4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIPath"; using Fn = Fn_get_UIPath; };
    ::System::String* get_UIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_GET_UIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_GET_UIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIPath { static constexpr ::std::uintptr_t rva = 0x16FB4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIPath"; using Fn = Fn_set_UIPath; };
    ::System::Void set_UIPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_SET_UIPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_SET_UIPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x16FB4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x16FB4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Delay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delay { static constexpr ::std::uintptr_t rva = 0x16FB4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delay"; using Fn = Fn_get_Delay; };
    ::System::Single get_Delay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_GET_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_GET_DELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Delay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Delay { static constexpr ::std::uintptr_t rva = 0x16FB49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Delay"; using Fn = Fn_set_Delay; };
    ::System::Void set_Delay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_SET_DELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_SET_DELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FollowPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowPosition { static constexpr ::std::uintptr_t rva = 0x16FB49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowPosition"; using Fn = Fn_get_FollowPosition; };
    ::Il2CppObject* get_FollowPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_GET_FOLLOWPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_GET_FOLLOWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FollowPosition { static constexpr ::std::uintptr_t rva = 0x16FB49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowPosition"; using Fn = Fn_set_FollowPosition; };
    ::System::Void set_FollowPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOKHIMEPLB_SET_FOLLOWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOKHIMEPLB_SET_FOLLOWPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOKHIMEPLB) == 0x38, "EOOKHIMEPLB size mismatch");
static_assert(offsetof(EOOKHIMEPLB, m_IconPath_k_u_BackingField) == 0x10, "EOOKHIMEPLB.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EOOKHIMEPLB, m_UIPath_k_u_BackingField) == 0x18, "EOOKHIMEPLB.m_UIPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EOOKHIMEPLB, m_Delay_k_u_BackingField) == 0x20, "EOOKHIMEPLB.m_Delay_k_u_BackingField offset mismatch");
static_assert(offsetof(EOOKHIMEPLB, m_FollowPosition_k_u_BackingField) == 0x24, "EOOKHIMEPLB.m_FollowPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
