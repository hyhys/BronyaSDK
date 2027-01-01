#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EBNGNFMMPLJ_FDJEJNODIOB_OFFSET UNITYSDK_OFFSET(0x2E24D50)
#define EBNGNFMMPLJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x2E24D60)
#define EBNGNFMMPLJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x2E24DF0)
#define EBNGNFMMPLJ_DNCMPPDADOO_OFFSET UNITYSDK_OFFSET(0x2E24E60)
#define EBNGNFMMPLJ_NNJCFFGFKAB_OFFSET UNITYSDK_OFFSET(0x2E24E90)
#define EBNGNFMMPLJ_CIMKMBDNGIK_OFFSET UNITYSDK_OFFSET(0x2E24F20)
#define EBNGNFMMPLJ_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xC800)
#define EBNGNFMMPLJ_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x2A020)
#define EBNGNFMMPLJ_JDHECGCJKLE_OFFSET UNITYSDK_OFFSET(0x1D10)

namespace offsets {
struct EBNGNFMMPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71622u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInitialized_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x4u;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x8u;
    static constexpr ::std::size_t kField_NCFGEFEFDFA = 0x10u;
    static constexpr ::std::size_t kField_BJBOBFEIKJM = 0x14u;
    static constexpr ::std::size_t kField_OIKIGJKPDBO = 0x18u;
    static constexpr ::std::uintptr_t kRva_FDJEJNODIOB = 0x2E24D50u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x2E24D60u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x2E24DF0u;
    static constexpr ::std::uintptr_t kRva_DNCMPPDADOO = 0x2E24E60u;
    static constexpr ::std::uintptr_t kRva_NNJCFFGFKAB = 0x2E24E90u;
    static constexpr ::std::uintptr_t kRva_CIMKMBDNGIK = 0x2E24F20u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_IsInitialized = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_JDHECGCJKLE = 0x1D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBNGNFMMPLJ_TypeDefinitionIndex = 71622u;
#pragma pack(push, 1)
struct EBNGNFMMPLJ {
    ::System::Boolean m_IsInitialized_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single HBDJCFFDGDD; // 0x4
    ::UnityEngine::AnimationCurve* PNOHBBMHGLB; // 0x8
    ::System::Single NCFGEFEFDFA; // 0x10
    ::System::Single BJBOBFEIKJM; // 0x14
    ::UnityEngine::Vector3 OIKIGJKPDBO; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FDJEJNODIOB = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_FDJEJNODIOB { static constexpr ::std::uintptr_t rva = 0x2E24D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJEJNODIOB"; using Fn = Fn_FDJEJNODIOB; };
    ::System::Void FDJEJNODIOB(::System::Single a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_FDJEJNODIOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_FDJEJNODIOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x2E24D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x2E24DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNCMPPDADOO = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DNCMPPDADOO { static constexpr ::std::uintptr_t rva = 0x2E24E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCMPPDADOO"; using Fn = Fn_DNCMPPDADOO; };
    ::UnityEngine::Vector3 DNCMPPDADOO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_DNCMPPDADOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_DNCMPPDADOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNJCFFGFKAB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NNJCFFGFKAB { static constexpr ::std::uintptr_t rva = 0x2E24E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJCFFGFKAB"; using Fn = Fn_NNJCFFGFKAB; };
    ::System::Single NNJCFFGFKAB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_NNJCFFGFKAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_NNJCFFGFKAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIMKMBDNGIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIMKMBDNGIK { static constexpr ::std::uintptr_t rva = 0x2E24F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMKMBDNGIK"; using Fn = Fn_CIMKMBDNGIK; };
    ::System::Boolean CIMKMBDNGIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_CIMKMBDNGIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_CIMKMBDNGIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitialized { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitialized"; using Fn = Fn_set_IsInitialized; };
    ::System::Void set_IsInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_SET_ISINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDHECGCJKLE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JDHECGCJKLE { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHECGCJKLE"; using Fn = Fn_JDHECGCJKLE; };
    ::System::Single JDHECGCJKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNGNFMMPLJ_JDHECGCJKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNGNFMMPLJ_JDHECGCJKLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBNGNFMMPLJ) == 0x28, "EBNGNFMMPLJ size mismatch");
static_assert(offsetof(EBNGNFMMPLJ, m_IsInitialized_k_u_BackingField) == 0x0, "EBNGNFMMPLJ.m_IsInitialized_k_u_BackingField offset mismatch");
static_assert(offsetof(EBNGNFMMPLJ, HBDJCFFDGDD) == 0x4, "EBNGNFMMPLJ.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(EBNGNFMMPLJ, PNOHBBMHGLB) == 0x8, "EBNGNFMMPLJ.PNOHBBMHGLB offset mismatch");
static_assert(offsetof(EBNGNFMMPLJ, NCFGEFEFDFA) == 0x10, "EBNGNFMMPLJ.NCFGEFEFDFA offset mismatch");
static_assert(offsetof(EBNGNFMMPLJ, BJBOBFEIKJM) == 0x14, "EBNGNFMMPLJ.BJBOBFEIKJM offset mismatch");
static_assert(offsetof(EBNGNFMMPLJ, OIKIGJKPDBO) == 0x18, "EBNGNFMMPLJ.OIKIGJKPDBO offset mismatch");
UNITYSDK_DIAG_POP
