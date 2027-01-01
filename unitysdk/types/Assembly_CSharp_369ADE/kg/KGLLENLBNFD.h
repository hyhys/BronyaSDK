#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePhaseContext.h"

#define KGLLENLBNFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC379370)
#define KGLLENLBNFD_ONENTERMAP_OFFSET UNITYSDK_OFFSET(0xC3791C0)
#define KGLLENLBNFD_CMJPKJNMKEK_OFFSET UNITYSDK_OFFSET(0xC379200)
#define KGLLENLBNFD_ONFIRSTENTERMAPFINISH_OFFSET UNITYSDK_OFFSET(0xC379310)
#define KGLLENLBNFD_GET_ISENETERWORLD_OFFSET UNITYSDK_OFFSET(0xC379350)
#define KGLLENLBNFD_SET_ISENETERWORLD_OFFSET UNITYSDK_OFFSET(0xC379360)

namespace offsets {
struct KGLLENLBNFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63661u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsEneterWorld_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC379370u;
    static constexpr ::std::uintptr_t kRva_OnEnterMap = 0xC3791C0u;
    static constexpr int kSlot_OnEnterMap = 8;
    static constexpr ::std::uintptr_t kRva_CMJPKJNMKEK = 0xC379200u;
    static constexpr int kSlot_CMJPKJNMKEK = 9;
    static constexpr ::std::uintptr_t kRva_OnFirstEnterMapFinish = 0xC379310u;
    static constexpr int kSlot_OnFirstEnterMapFinish = 10;
    static constexpr ::std::uintptr_t kRva_get_IsEneterWorld = 0xC379350u;
    static constexpr ::std::uintptr_t kRva_set_IsEneterWorld = 0xC379360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGLLENLBNFD_TypeDefinitionIndex = 63661u;
#pragma pack(push, 1)
class KGLLENLBNFD : public ::RPG::Client::BasePhaseContext {
public:
    ::System::Boolean m_IsEneterWorld_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC379370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGLLENLBNFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGLLENLBNFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMap { static constexpr ::std::uintptr_t rva = 0xC3791C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnterMap"; using Fn = Fn_OnEnterMap; };
    ::System::Void OnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGLLENLBNFD_ONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGLLENLBNFD_ONENTERMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterMap() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CMJPKJNMKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMJPKJNMKEK { static constexpr ::std::uintptr_t rva = 0xC379200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CMJPKJNMKEK"; using Fn = Fn_CMJPKJNMKEK; };
    ::System::Void CMJPKJNMKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGLLENLBNFD_CMJPKJNMKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGLLENLBNFD_CMJPKJNMKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CMJPKJNMKEK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnFirstEnterMapFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFirstEnterMapFinish { static constexpr ::std::uintptr_t rva = 0xC379310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFirstEnterMapFinish"; using Fn = Fn_OnFirstEnterMapFinish; };
    ::System::Void OnFirstEnterMapFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGLLENLBNFD_ONFIRSTENTERMAPFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGLLENLBNFD_ONFIRSTENTERMAPFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFirstEnterMapFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsEneterWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEneterWorld { static constexpr ::std::uintptr_t rva = 0xC379350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEneterWorld"; using Fn = Fn_get_IsEneterWorld; };
    ::System::Boolean get_IsEneterWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGLLENLBNFD_GET_ISENETERWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGLLENLBNFD_GET_ISENETERWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEneterWorld = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEneterWorld { static constexpr ::std::uintptr_t rva = 0xC379360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEneterWorld"; using Fn = Fn_set_IsEneterWorld; };
    ::System::Void set_IsEneterWorld(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGLLENLBNFD_SET_ISENETERWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGLLENLBNFD_SET_ISENETERWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGLLENLBNFD) == 0x48, "KGLLENLBNFD size mismatch");
static_assert(offsetof(KGLLENLBNFD, m_IsEneterWorld_k_u_BackingField) == 0x40, "KGLLENLBNFD.m_IsEneterWorld_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
