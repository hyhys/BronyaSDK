#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define EFPDMIPABKL_CTOR_OFFSET UNITYSDK_OFFSET(0x162FC6F0)
#define EFPDMIPABKL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x162FC590)
#define EFPDMIPABKL_CLEAR_OFFSET UNITYSDK_OFFSET(0x162FC5E0)
#define EFPDMIPABKL_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x162FC630)
#define EFPDMIPABKL_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x162FC680)
#define EFPDMIPABKL_GET_ABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0x162FC6D0)
#define EFPDMIPABKL_SET_ABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0x162FC6E0)

namespace offsets {
struct EFPDMIPABKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56373u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AbilityInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FC6F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x162FC590u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x162FC5E0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x162FC630u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x162FC680u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_AbilityInstance = 0x162FC6D0u;
    static constexpr ::std::uintptr_t kRva_set_AbilityInstance = 0x162FC6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFPDMIPABKL_TypeDefinitionIndex = 56373u;
#pragma pack(push, 1)
class EFPDMIPABKL : public ::CMPGEAFHHDC {
public:
    ::FGMHNMKDFMA* m_AbilityInstance_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::EFPDMIPABKL* (*)(void*, ::FGMHNMKDFMA*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x162FC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::EFPDMIPABKL* KPJGDHLENIP(::FGMHNMKDFMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFPDMIPABKL* (*)(void*, ::FGMHNMKDFMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x162FC5E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x162FC630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x162FC680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AbilityInstance = ::FGMHNMKDFMA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityInstance { static constexpr ::std::uintptr_t rva = 0x162FC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityInstance"; using Fn = Fn_get_AbilityInstance; };
    ::FGMHNMKDFMA* get_AbilityInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_GET_ABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_GET_ABILITYINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityInstance = ::System::Void (*)(void*, ::FGMHNMKDFMA*, const ::MethodInfo*);
    struct Hook_set_AbilityInstance { static constexpr ::std::uintptr_t rva = 0x162FC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityInstance"; using Fn = Fn_set_AbilityInstance; };
    ::System::Void set_AbilityInstance(::FGMHNMKDFMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFPDMIPABKL_SET_ABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGMHNMKDFMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFPDMIPABKL_SET_ABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFPDMIPABKL) == 0x20, "EFPDMIPABKL size mismatch");
static_assert(offsetof(EFPDMIPABKL, m_AbilityInstance_k_u_BackingField) == 0x18, "EFPDMIPABKL.m_AbilityInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
