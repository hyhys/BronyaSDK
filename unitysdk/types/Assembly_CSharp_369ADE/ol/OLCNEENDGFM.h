#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLCNEENDGFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF6320)
#define OLCNEENDGFM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCFF6370)
#define OLCNEENDGFM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xCFF63D0)
#define OLCNEENDGFM_RESOLVE_OFFSET UNITYSDK_OFFSET(0xCFF63F0)
#define OLCNEENDGFM_UNRESOLVE_OFFSET UNITYSDK_OFFSET(0xCFF6520)
#define OLCNEENDGFM_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0xCFF6570)

namespace offsets {
struct OLCNEENDGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58872u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF6320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCFF6370u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xCFF63D0u;
    static constexpr ::std::uintptr_t kRva_m_Resolve = 0xCFF63F0u;
    static constexpr int kSlot_m_Resolve = 6;
    static constexpr ::std::uintptr_t kRva_UnResolve = 0xCFF6520u;
    static constexpr int kSlot_UnResolve = 4;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0xCFF6570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLCNEENDGFM_TypeDefinitionIndex = 58872u;
#pragma pack(push, 1)
class OLCNEENDGFM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCNEENDGFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCNEENDGFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCFF6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCNEENDGFM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCNEENDGFM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xCFF63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::TurnBasedAbilityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCNEENDGFM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCNEENDGFM_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Resolve = ::RPG::GameCore::TurnBasedAbilityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Resolve { static constexpr ::std::uintptr_t rva = 0xCFF63F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Resolve"; using Fn = Fn_m_Resolve; };
    ::RPG::GameCore::TurnBasedAbilityConfig* m_Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCNEENDGFM_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCNEENDGFM_RESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TurnBasedAbilityConfig* CallVirtual_m_Resolve() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TurnBasedAbilityConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UnResolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnResolve { static constexpr ::std::uintptr_t rva = 0xCFF6520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnResolve"; using Fn = Fn_UnResolve; };
    ::System::Void UnResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCNEENDGFM_UNRESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCNEENDGFM_UNRESOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnResolve() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0xCFF6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCNEENDGFM_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCNEENDGFM_IGOGDDNGCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
