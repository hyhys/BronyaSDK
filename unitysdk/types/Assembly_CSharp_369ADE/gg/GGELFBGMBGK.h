#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"

#define GGELFBGMBGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1748F180)
#define GGELFBGMBGK_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1748F170)
#define GGELFBGMBGK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1748F190)
#define GGELFBGMBGK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1748F240)
#define GGELFBGMBGK_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x1748F2A0)
#define GGELFBGMBGK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1748F3B0)
#define GGELFBGMBGK_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1748F3F0)
#define GGELFBGMBGK_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1748F4D0)

namespace offsets {
struct GGELFBGMBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78694u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748F180u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x1748F170u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1748F190u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1748F240u;
    static constexpr int kSlot_Equals_2 = 5;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x1748F2A0u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1748F3B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1748F3F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1748F4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGELFBGMBGK_TypeDefinitionIndex = 78694u;
#pragma pack(push, 1)
class GGELFBGMBGK : public ::Il2CppObject {
public:
    ::RPG::GameCore::IdleLiveAvatarPropertyType m_PropertyType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x1748F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::IdleLiveAvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1748F190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GHCECAKHKJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GGELFBGMBGK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1748F240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GGELFBGMBGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GGELFBGMBGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GGELFBGMBGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x1748F2A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1748F3B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GGELFBGMBGK*, ::GGELFBGMBGK*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1748F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GGELFBGMBGK* a1, ::GGELFBGMBGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GGELFBGMBGK*, ::GGELFBGMBGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GGELFBGMBGK*, ::GGELFBGMBGK*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1748F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GGELFBGMBGK* a1, ::GGELFBGMBGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGELFBGMBGK_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GGELFBGMBGK*, ::GGELFBGMBGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGELFBGMBGK_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGELFBGMBGK) == 0x18, "GGELFBGMBGK size mismatch");
static_assert(offsetof(GGELFBGMBGK, m_PropertyType_k_u_BackingField) == 0x10, "GGELFBGMBGK.m_PropertyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
