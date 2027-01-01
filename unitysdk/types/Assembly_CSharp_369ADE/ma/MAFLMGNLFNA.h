#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define MAFLMGNLFNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC864C80)
#define MAFLMGNLFNA_OLGDCGGNABH_OFFSET UNITYSDK_OFFSET(0xC864B30)
#define MAFLMGNLFNA_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xC864B80)
#define MAFLMGNLFNA_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xC864B90)
#define MAFLMGNLFNA_HOAAFLKILJL_OFFSET UNITYSDK_OFFSET(0xC864BA0)
#define MAFLMGNLFNA_MJEKFMOJPJJ_OFFSET UNITYSDK_OFFSET(0xC864C10)

namespace offsets {
struct MAFLMGNLFNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75345u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC864C80u;
    static constexpr ::std::uintptr_t kRva_OLGDCGGNABH = 0xC864B30u;
    static constexpr int kSlot_OLGDCGGNABH = 4;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xC864B80u;
    static constexpr int kSlot_get_DamageType = 5;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0xC864B90u;
    static constexpr ::std::uintptr_t kRva_HOAAFLKILJL = 0xC864BA0u;
    static constexpr int kSlot_HOAAFLKILJL = 6;
    static constexpr ::std::uintptr_t kRva_MJEKFMOJPJJ = 0xC864C10u;
    static constexpr int kSlot_MJEKFMOJPJJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAFLMGNLFNA_TypeDefinitionIndex = 75345u;
#pragma pack(push, 1)
class MAFLMGNLFNA : public ::Il2CppObject {
public:
    ::RPG::GameCore::AttackDamageType m_DamageType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC864C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLMGNLFNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLMGNLFNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLGDCGGNABH = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_OLGDCGGNABH { static constexpr ::std::uintptr_t rva = 0xC864B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLGDCGGNABH"; using Fn = Fn_OLGDCGGNABH; };
    ::System::Void OLGDCGGNABH(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLMGNLFNA_OLGDCGGNABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLMGNLFNA_OLGDCGGNABH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OLGDCGGNABH(::RPG::GameCore::AttackDamageType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xC864B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLMGNLFNA_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLMGNLFNA_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_DamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0xC864B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLMGNLFNA_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLMGNLFNA_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOAAFLKILJL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOAAFLKILJL { static constexpr ::std::uintptr_t rva = 0xC864BA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HOAAFLKILJL"; using Fn = Fn_HOAAFLKILJL; };
    ::System::String* HOAAFLKILJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLMGNLFNA_HOAAFLKILJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLMGNLFNA_HOAAFLKILJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOAAFLKILJL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJEKFMOJPJJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEKFMOJPJJ { static constexpr ::std::uintptr_t rva = 0xC864C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MJEKFMOJPJJ"; using Fn = Fn_MJEKFMOJPJJ; };
    ::System::String* MJEKFMOJPJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLMGNLFNA_MJEKFMOJPJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLMGNLFNA_MJEKFMOJPJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MJEKFMOJPJJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAFLMGNLFNA) == 0x18, "MAFLMGNLFNA size mismatch");
static_assert(offsetof(MAFLMGNLFNA, m_DamageType_k_u_BackingField) == 0x10, "MAFLMGNLFNA.m_DamageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
