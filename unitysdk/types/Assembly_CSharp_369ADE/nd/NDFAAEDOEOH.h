#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOIIMBFKMJC.h"

#define NDFAAEDOEOH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB99CF0)
#define NDFAAEDOEOH_GET_FROMENTITY_OFFSET UNITYSDK_OFFSET(0xCB993F0)
#define NDFAAEDOEOH_SET_FROMENTITY_OFFSET UNITYSDK_OFFSET(0xCB99400)
#define NDFAAEDOEOH_GET_TOENTITY_OFFSET UNITYSDK_OFFSET(0xCB99410)
#define NDFAAEDOEOH_SET_TOENTITY_OFFSET UNITYSDK_OFFSET(0xCB99420)
#define NDFAAEDOEOH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCB99430)
#define NDFAAEDOEOH_DIKLEOOHEFN_OFFSET UNITYSDK_OFFSET(0xCB999B0)

namespace offsets {
struct NDFAAEDOEOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56600u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToEntity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FromEntity_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB99CF0u;
    static constexpr ::std::uintptr_t kRva_get_FromEntity = 0xCB993F0u;
    static constexpr ::std::uintptr_t kRva_set_FromEntity = 0xCB99400u;
    static constexpr ::std::uintptr_t kRva_get_ToEntity = 0xCB99410u;
    static constexpr ::std::uintptr_t kRva_set_ToEntity = 0xCB99420u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCB99430u;
    static constexpr int kSlot_Execute = 9;
    static constexpr ::std::uintptr_t kRva_DIKLEOOHEFN = 0xCB999B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDFAAEDOEOH_TypeDefinitionIndex = 56600u;
#pragma pack(push, 1)
class NDFAAEDOEOH : public ::GOIIMBFKMJC {
public:
    ::RPG::GameCore::GameEntity* m_ToEntity_k_u_BackingField; // 0x20
    ::RPG::GameCore::GameEntity* m_FromEntity_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB99CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromEntity { static constexpr ::std::uintptr_t rva = 0xCB993F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromEntity"; using Fn = Fn_get_FromEntity; };
    ::RPG::GameCore::GameEntity* get_FromEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_GET_FROMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_GET_FROMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FromEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_FromEntity { static constexpr ::std::uintptr_t rva = 0xCB99400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FromEntity"; using Fn = Fn_set_FromEntity; };
    ::System::Void set_FromEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_SET_FROMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_SET_FROMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToEntity { static constexpr ::std::uintptr_t rva = 0xCB99410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToEntity"; using Fn = Fn_get_ToEntity; };
    ::RPG::GameCore::GameEntity* get_ToEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_GET_TOENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_GET_TOENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_ToEntity { static constexpr ::std::uintptr_t rva = 0xCB99420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToEntity"; using Fn = Fn_set_ToEntity; };
    ::System::Void set_ToEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_SET_TOENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_SET_TOENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCB99430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KANHBPAGDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KANHBPAGDJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DIKLEOOHEFN = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DIKLEOOHEFN { static constexpr ::std::uintptr_t rva = 0xCB999B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKLEOOHEFN"; using Fn = Fn_DIKLEOOHEFN; };
    static ::System::Boolean DIKLEOOHEFN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFAAEDOEOH_DIKLEOOHEFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFAAEDOEOH_DIKLEOOHEFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDFAAEDOEOH) == 0x30, "NDFAAEDOEOH size mismatch");
static_assert(offsetof(NDFAAEDOEOH, m_ToEntity_k_u_BackingField) == 0x20, "NDFAAEDOEOH.m_ToEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(NDFAAEDOEOH, m_FromEntity_k_u_BackingField) == 0x28, "NDFAAEDOEOH.m_FromEntity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
