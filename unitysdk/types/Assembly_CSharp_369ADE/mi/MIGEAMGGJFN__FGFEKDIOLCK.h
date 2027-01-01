#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MIGEAMGGJFN__SummonUnitSummonerType.h"

#define MIGEAMGGJFN_FGFEKDIOLCK_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x25120)
#define MIGEAMGGJFN_FGFEKDIOLCK_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC996B50)
#define MIGEAMGGJFN_FGFEKDIOLCK_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC997020)
#define MIGEAMGGJFN_FGFEKDIOLCK_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x25180)
#define MIGEAMGGJFN_FGFEKDIOLCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x251F0)
#define MIGEAMGGJFN_FGFEKDIOLCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x25200)

namespace offsets {
struct MIGEAMGGJFN__FGFEKDIOLCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64804u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KECFACOJBDL = 0x0u;
    static constexpr ::std::size_t kField_BEOHABIPEKK = 0x4u;
    static constexpr ::std::size_t kField_KADMCKOGGFN = 0x8u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x25120u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xC996B50u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xC997020u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x25180u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x251F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x25200u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGEAMGGJFN__FGFEKDIOLCK_TypeDefinitionIndex = 64804u;
#pragma pack(push, 1)
struct MIGEAMGGJFN__FGFEKDIOLCK {
    ::MIGEAMGGJFN__SummonUnitSummonerType KECFACOJBDL; // 0x0
    ::System::UInt32 BEOHABIPEKK; // 0x4
    ::System::UInt32 KADMCKOGGFN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x25120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_FGFEKDIOLCK_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_FGFEKDIOLCK_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::MIGEAMGGJFN__FGFEKDIOLCK, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xC996B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::MIGEAMGGJFN__FGFEKDIOLCK a1, ::MIGEAMGGJFN__FGFEKDIOLCK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_FGFEKDIOLCK_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MIGEAMGGJFN__FGFEKDIOLCK, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_FGFEKDIOLCK_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::MIGEAMGGJFN__FGFEKDIOLCK, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xC997020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::MIGEAMGGJFN__FGFEKDIOLCK a1, ::MIGEAMGGJFN__FGFEKDIOLCK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_FGFEKDIOLCK_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MIGEAMGGJFN__FGFEKDIOLCK, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_FGFEKDIOLCK_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x25180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::MIGEAMGGJFN__FGFEKDIOLCK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_FGFEKDIOLCK_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_FGFEKDIOLCK_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x251F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_FGFEKDIOLCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_FGFEKDIOLCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x25200u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_FGFEKDIOLCK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_FGFEKDIOLCK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGEAMGGJFN__FGFEKDIOLCK) == 0xC, "MIGEAMGGJFN__FGFEKDIOLCK size mismatch");
static_assert(offsetof(MIGEAMGGJFN__FGFEKDIOLCK, KECFACOJBDL) == 0x0, "MIGEAMGGJFN__FGFEKDIOLCK.KECFACOJBDL offset mismatch");
static_assert(offsetof(MIGEAMGGJFN__FGFEKDIOLCK, BEOHABIPEKK) == 0x4, "MIGEAMGGJFN__FGFEKDIOLCK.BEOHABIPEKK offset mismatch");
static_assert(offsetof(MIGEAMGGJFN__FGFEKDIOLCK, KADMCKOGGFN) == 0x8, "MIGEAMGGJFN__FGFEKDIOLCK.KADMCKOGGFN offset mismatch");
UNITYSDK_DIAG_POP
