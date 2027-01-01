#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMNEKOLMGEM.h"

#define CNEJPIDOOAL_CTOR_OFFSET UNITYSDK_OFFSET(0xEFEE880)
#define CNEJPIDOOAL_GET_PATHFACTORY_OFFSET UNITYSDK_OFFSET(0xEFED0E0)
#define CNEJPIDOOAL_SET_PATHFACTORY_OFFSET UNITYSDK_OFFSET(0xEFED0F0)
#define CNEJPIDOOAL_GET_DAMAGETYPEFACTORY_OFFSET UNITYSDK_OFFSET(0xEFED100)
#define CNEJPIDOOAL_SET_DAMAGETYPEFACTORY_OFFSET UNITYSDK_OFFSET(0xEFED110)
#define CNEJPIDOOAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFED120)
#define CNEJPIDOOAL_PIGDMCHOKKI_OFFSET UNITYSDK_OFFSET(0xEFEE2A0)
#define CNEJPIDOOAL_JPJDMBEMNAD_OFFSET UNITYSDK_OFFSET(0xEFEE3D0)

namespace offsets {
struct CNEJPIDOOAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65206u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageTypeFactory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PathFactory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFEE880u;
    static constexpr ::std::uintptr_t kRva_get_PathFactory = 0xEFED0E0u;
    static constexpr ::std::uintptr_t kRva_set_PathFactory = 0xEFED0F0u;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeFactory = 0xEFED100u;
    static constexpr ::std::uintptr_t kRva_set_DamageTypeFactory = 0xEFED110u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEFED120u;
    static constexpr ::std::uintptr_t kRva_PIGDMCHOKKI = 0xEFEE2A0u;
    static constexpr ::std::uintptr_t kRva_JPJDMBEMNAD = 0xEFEE3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNEJPIDOOAL_TypeDefinitionIndex = 65206u;
#pragma pack(push, 1)
class CNEJPIDOOAL : public ::Il2CppObject {
public:
    ::CFIHNPKOEMD* m_DamageTypeFactory_k_u_BackingField; // 0x10
    ::NOBCAKJMGPH* m_PathFactory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFEE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathFactory = ::NOBCAKJMGPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathFactory { static constexpr ::std::uintptr_t rva = 0xEFED0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathFactory"; using Fn = Fn_get_PathFactory; };
    ::NOBCAKJMGPH* get_PathFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_GET_PATHFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOBCAKJMGPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_GET_PATHFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathFactory = ::System::Void (*)(void*, ::NOBCAKJMGPH*, const ::MethodInfo*);
    struct Hook_set_PathFactory { static constexpr ::std::uintptr_t rva = 0xEFED0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathFactory"; using Fn = Fn_set_PathFactory; };
    ::System::Void set_PathFactory(::NOBCAKJMGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_SET_PATHFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOBCAKJMGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_SET_PATHFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageTypeFactory = ::CFIHNPKOEMD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeFactory { static constexpr ::std::uintptr_t rva = 0xEFED100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageTypeFactory"; using Fn = Fn_get_DamageTypeFactory; };
    ::CFIHNPKOEMD* get_DamageTypeFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_GET_DAMAGETYPEFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFIHNPKOEMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_GET_DAMAGETYPEFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageTypeFactory = ::System::Void (*)(void*, ::CFIHNPKOEMD*, const ::MethodInfo*);
    struct Hook_set_DamageTypeFactory { static constexpr ::std::uintptr_t rva = 0xEFED110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageTypeFactory"; using Fn = Fn_set_DamageTypeFactory; };
    ::System::Void set_DamageTypeFactory(::CFIHNPKOEMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_SET_DAMAGETYPEFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFIHNPKOEMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_SET_DAMAGETYPEFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BALLHPKKDDH* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEFED120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::BALLHPKKDDH* BPLPBPMEODA(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BALLHPKKDDH* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIGDMCHOKKI = ::LMNEKOLMGEM (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*);
    struct Hook_PIGDMCHOKKI { static constexpr ::std::uintptr_t rva = 0xEFEE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIGDMCHOKKI"; using Fn = Fn_PIGDMCHOKKI; };
    ::LMNEKOLMGEM PIGDMCHOKKI(::RPG::GameCore::IAvatarCommonRowWrap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_PIGDMCHOKKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMNEKOLMGEM (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_PIGDMCHOKKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPJDMBEMNAD = ::Il2CppArray<::DGMNKINFKFH>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JPJDMBEMNAD { static constexpr ::std::uintptr_t rva = 0xEFEE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJDMBEMNAD"; using Fn = Fn_JPJDMBEMNAD; };
    static ::Il2CppArray<::DGMNKINFKFH>* JPJDMBEMNAD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEJPIDOOAL_JPJDMBEMNAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::DGMNKINFKFH>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEJPIDOOAL_JPJDMBEMNAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNEJPIDOOAL) == 0x20, "CNEJPIDOOAL size mismatch");
static_assert(offsetof(CNEJPIDOOAL, m_DamageTypeFactory_k_u_BackingField) == 0x10, "CNEJPIDOOAL.m_DamageTypeFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(CNEJPIDOOAL, m_PathFactory_k_u_BackingField) == 0x18, "CNEJPIDOOAL.m_PathFactory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
