#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOONHOMEKHD_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define BOONHOMEKHD_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ECDE10)
#define BOONHOMEKHD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3ECDE80)
#define BOONHOMEKHD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3ECDE90)
#define BOONHOMEKHD_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EA2F9F0)
#define BOONHOMEKHD_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EA2FAB0)

namespace offsets {
struct BOONHOMEKHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44887u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x0u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x4u;
    static constexpr ::std::size_t kField_KIBPKPGDECO = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ECDE10u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3ECDE80u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3ECDE90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EA2F9F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EA2FAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOONHOMEKHD_TypeDefinitionIndex = 44887u;
#pragma pack(push, 1)
struct BOONHOMEKHD {
    ::System::Int32 GAOAMKBNDPN; // 0x0
    ::System::Int32 EBJKJAGJGPK; // 0x4
    ::System::Int32 KIBPKPGDECO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOONHOMEKHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOONHOMEKHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BOONHOMEKHD, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ECDE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BOONHOMEKHD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOONHOMEKHD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOONHOMEKHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOONHOMEKHD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BOONHOMEKHD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3ECDE80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOONHOMEKHD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOONHOMEKHD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3ECDE90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOONHOMEKHD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOONHOMEKHD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::BOONHOMEKHD, ::BOONHOMEKHD, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EA2F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::BOONHOMEKHD a1, ::BOONHOMEKHD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOONHOMEKHD_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BOONHOMEKHD, ::BOONHOMEKHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOONHOMEKHD_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::BOONHOMEKHD, ::BOONHOMEKHD, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EA2FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::BOONHOMEKHD a1, ::BOONHOMEKHD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOONHOMEKHD_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BOONHOMEKHD, ::BOONHOMEKHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOONHOMEKHD_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOONHOMEKHD) == 0xC, "BOONHOMEKHD size mismatch");
static_assert(offsetof(BOONHOMEKHD, GAOAMKBNDPN) == 0x0, "BOONHOMEKHD.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(BOONHOMEKHD, EBJKJAGJGPK) == 0x4, "BOONHOMEKHD.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(BOONHOMEKHD, KIBPKPGDECO) == 0x8, "BOONHOMEKHD.KIBPKPGDECO offset mismatch");
UNITYSDK_DIAG_POP
