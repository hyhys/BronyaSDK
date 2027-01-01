#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEKLIOCCJNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF08650)
#define OEKLIOCCJNB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCF086A0)
#define OEKLIOCCJNB_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xCF08700)
#define OEKLIOCCJNB_RESOLVE_OFFSET UNITYSDK_OFFSET(0xCF08720)
#define OEKLIOCCJNB_UNRESOLVE_OFFSET UNITYSDK_OFFSET(0xCF08860)
#define OEKLIOCCJNB_GET_DEPENDENCY_OFFSET UNITYSDK_OFFSET(0xCF088B0)
#define OEKLIOCCJNB_SET_DEPENDENCY_OFFSET UNITYSDK_OFFSET(0xCF088C0)

namespace offsets {
struct OEKLIOCCJNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58871u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Dependency_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF08650u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCF086A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xCF08700u;
    static constexpr ::std::uintptr_t kRva_m_Resolve = 0xCF08720u;
    static constexpr int kSlot_m_Resolve = 6;
    static constexpr ::std::uintptr_t kRva_UnResolve = 0xCF08860u;
    static constexpr int kSlot_UnResolve = 4;
    static constexpr ::std::uintptr_t kRva_get_Dependency = 0xCF088B0u;
    static constexpr ::std::uintptr_t kRva_set_Dependency = 0xCF088C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEKLIOCCJNB_TypeDefinitionIndex = 58871u;
#pragma pack(push, 1)
class OEKLIOCCJNB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::System::String*>* m_Dependency_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF08650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCF086A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xCF08700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::TurnBasedModifierConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Resolve = ::RPG::GameCore::TurnBasedModifierConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Resolve { static constexpr ::std::uintptr_t rva = 0xCF08720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Resolve"; using Fn = Fn_m_Resolve; };
    ::RPG::GameCore::TurnBasedModifierConfig* m_Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_RESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TurnBasedModifierConfig* CallVirtual_m_Resolve() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TurnBasedModifierConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UnResolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnResolve { static constexpr ::std::uintptr_t rva = 0xCF08860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnResolve"; using Fn = Fn_UnResolve; };
    ::System::Void UnResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_UNRESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_UNRESOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnResolve() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Dependency = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dependency { static constexpr ::std::uintptr_t rva = 0xCF088B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dependency"; using Fn = Fn_get_Dependency; };
    ::Il2CppArray<::System::String*>* get_Dependency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_GET_DEPENDENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_GET_DEPENDENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Dependency = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Dependency { static constexpr ::std::uintptr_t rva = 0xCF088C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Dependency"; using Fn = Fn_set_Dependency; };
    ::System::Void set_Dependency(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEKLIOCCJNB_SET_DEPENDENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEKLIOCCJNB_SET_DEPENDENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEKLIOCCJNB) == 0x30, "OEKLIOCCJNB size mismatch");
static_assert(offsetof(OEKLIOCCJNB, m_Dependency_k_u_BackingField) == 0x28, "OEKLIOCCJNB.m_Dependency_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
