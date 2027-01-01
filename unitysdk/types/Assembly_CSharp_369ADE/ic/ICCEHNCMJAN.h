#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ex/ExpeditionBattleTeamType.h"

#define ICCEHNCMJAN_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define ICCEHNCMJAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307F930)
#define ICCEHNCMJAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x307F940)
#define ICCEHNCMJAN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307F9B0)
#define ICCEHNCMJAN_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1793B8A0)
#define ICCEHNCMJAN_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1793B960)

namespace offsets {
struct ICCEHNCMJAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66480u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHNBPKAGAIL = 0x0u;
    static constexpr ::std::size_t kField_HHFINENIGFL = 0x4u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307F930u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307F940u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307F9B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1793B8A0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1793B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICCEHNCMJAN_TypeDefinitionIndex = 66480u;
#pragma pack(push, 1)
struct ICCEHNCMJAN {
    ::System::UInt32 AHNBPKAGAIL; // 0x0
    ::System::UInt32 HHFINENIGFL; // 0x4
    ::RPG::Client::ExpeditionBattleTeamType GMPGDEINODK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ExpeditionBattleTeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::ExpeditionBattleTeamType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCEHNCMJAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ExpeditionBattleTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCEHNCMJAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307F930u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCEHNCMJAN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCEHNCMJAN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307F940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::ICCEHNCMJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCEHNCMJAN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCEHNCMJAN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::ICCEHNCMJAN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307F9B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCEHNCMJAN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCEHNCMJAN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::ICCEHNCMJAN, ::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1793B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::ICCEHNCMJAN a1, ::ICCEHNCMJAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCEHNCMJAN_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ICCEHNCMJAN, ::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCEHNCMJAN_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::ICCEHNCMJAN, ::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1793B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::ICCEHNCMJAN a1, ::ICCEHNCMJAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCEHNCMJAN_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ICCEHNCMJAN, ::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCEHNCMJAN_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICCEHNCMJAN) == 0xC, "ICCEHNCMJAN size mismatch");
static_assert(offsetof(ICCEHNCMJAN, AHNBPKAGAIL) == 0x0, "ICCEHNCMJAN.AHNBPKAGAIL offset mismatch");
static_assert(offsetof(ICCEHNCMJAN, HHFINENIGFL) == 0x4, "ICCEHNCMJAN.HHFINENIGFL offset mismatch");
static_assert(offsetof(ICCEHNCMJAN, GMPGDEINODK) == 0x8, "ICCEHNCMJAN.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
