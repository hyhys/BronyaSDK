#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define FKJEJCFGKNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1725D340)
#define FKJEJCFGKNJ_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0x1725CC10)
#define FKJEJCFGKNJ_SET_ISENDED_OFFSET UNITYSDK_OFFSET(0x1725CC20)
#define FKJEJCFGKNJ_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x1725CC30)
#define FKJEJCFGKNJ_BGFPKOLKPOO_OFFSET UNITYSDK_OFFSET(0x1725CCF0)
#define FKJEJCFGKNJ_OBKAEFCEOEO_OFFSET UNITYSDK_OFFSET(0x1725CD50)
#define FKJEJCFGKNJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1725CDA0)
#define FKJEJCFGKNJ_LDJDPLIJEAO_OFFSET UNITYSDK_OFFSET(0x1725CF50)
#define FKJEJCFGKNJ_PPIINGBIFMA_OFFSET UNITYSDK_OFFSET(0x1725CFD0)
#define FKJEJCFGKNJ_BEBKJEEIGHB_OFFSET UNITYSDK_OFFSET(0x1725D040)
#define FKJEJCFGKNJ_CFMJJCOLPBK_OFFSET UNITYSDK_OFFSET(0x1725D140)

namespace offsets {
struct FKJEJCFGKNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72082u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x10u;
    static constexpr ::std::size_t kField_NKAAOPLPBMN = 0x18u;
    static constexpr ::std::size_t kField_GIOOOEBJKBB = 0x20u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x24u;
    static constexpr ::std::size_t kField_m_IsEnded_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EJDEKKEOHBE = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1725D340u;
    static constexpr ::std::uintptr_t kRva_get_IsEnded = 0x1725CC10u;
    static constexpr int kSlot_get_IsEnded = 4;
    static constexpr ::std::uintptr_t kRva_set_IsEnded = 0x1725CC20u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0x1725CC30u;
    static constexpr int kSlot_JDEKJLHMPLG = 12;
    static constexpr ::std::uintptr_t kRva_BGFPKOLKPOO = 0x1725CCF0u;
    static constexpr int kSlot_BGFPKOLKPOO = 6;
    static constexpr ::std::uintptr_t kRva_OBKAEFCEOEO = 0x1725CD50u;
    static constexpr int kSlot_OBKAEFCEOEO = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1725CDA0u;
    static constexpr int kSlot_JLANKNHFKCN = 13;
    static constexpr ::std::uintptr_t kRva_LDJDPLIJEAO = 0x1725CF50u;
    static constexpr int kSlot_LDJDPLIJEAO = 9;
    static constexpr ::std::uintptr_t kRva_PPIINGBIFMA = 0x1725CFD0u;
    static constexpr int kSlot_PPIINGBIFMA = 10;
    static constexpr ::std::uintptr_t kRva_BEBKJEEIGHB = 0x1725D040u;
    static constexpr int kSlot_BEBKJEEIGHB = 11;
    static constexpr ::std::uintptr_t kRva_CFMJJCOLPBK = 0x1725D140u;
    static constexpr int kSlot_CFMJJCOLPBK = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKJEJCFGKNJ_TypeDefinitionIndex = 72082u;
#pragma pack(push, 1)
class FKJEJCFGKNJ : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* NKAAOPLPBMN; // 0x18
    ::System::Single GIOOOEBJKBB; // 0x20
    ::System::Single FLBLLMPABOJ; // 0x24
    ::System::Boolean m_IsEnded_k_u_BackingField; // 0x28
    ::System::Boolean EJDEKKEOHBE; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1725D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnded { static constexpr ::std::uintptr_t rva = 0x1725CC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsEnded"; using Fn = Fn_get_IsEnded; };
    ::System::Boolean get_IsEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_GET_ISENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_GET_ISENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsEnded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnded { static constexpr ::std::uintptr_t rva = 0x1725CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnded"; using Fn = Fn_set_IsEnded; };
    ::System::Void set_IsEnded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_SET_ISENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_SET_ISENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0x1725CC30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JDEKJLHMPLG(::UnityEngine::RectTransform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_BGFPKOLKPOO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BGFPKOLKPOO { static constexpr ::std::uintptr_t rva = 0x1725CCF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BGFPKOLKPOO"; using Fn = Fn_BGFPKOLKPOO; };
    ::System::Void BGFPKOLKPOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_BGFPKOLKPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_BGFPKOLKPOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BGFPKOLKPOO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBKAEFCEOEO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBKAEFCEOEO { static constexpr ::std::uintptr_t rva = 0x1725CD50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OBKAEFCEOEO"; using Fn = Fn_OBKAEFCEOEO; };
    ::System::Void OBKAEFCEOEO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_OBKAEFCEOEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_OBKAEFCEOEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBKAEFCEOEO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1725CDA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_LDJDPLIJEAO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LDJDPLIJEAO { static constexpr ::std::uintptr_t rva = 0x1725CF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LDJDPLIJEAO"; using Fn = Fn_LDJDPLIJEAO; };
    ::System::Single LDJDPLIJEAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_LDJDPLIJEAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_LDJDPLIJEAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LDJDPLIJEAO() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PPIINGBIFMA = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_PPIINGBIFMA { static constexpr ::std::uintptr_t rva = 0x1725CFD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PPIINGBIFMA"; using Fn = Fn_PPIINGBIFMA; };
    ::UnityEngine::Vector2 PPIINGBIFMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_PPIINGBIFMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_PPIINGBIFMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_PPIINGBIFMA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BEBKJEEIGHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BEBKJEEIGHB { static constexpr ::std::uintptr_t rva = 0x1725D040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BEBKJEEIGHB"; using Fn = Fn_BEBKJEEIGHB; };
    ::System::Boolean BEBKJEEIGHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_BEBKJEEIGHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_BEBKJEEIGHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BEBKJEEIGHB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CFMJJCOLPBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFMJJCOLPBK { static constexpr ::std::uintptr_t rva = 0x1725D140u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CFMJJCOLPBK"; using Fn = Fn_CFMJJCOLPBK; };
    ::System::Void CFMJJCOLPBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKJEJCFGKNJ_CFMJJCOLPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKJEJCFGKNJ_CFMJJCOLPBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CFMJJCOLPBK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKJEJCFGKNJ) == 0x30, "FKJEJCFGKNJ size mismatch");
static_assert(offsetof(FKJEJCFGKNJ, IGLNACMFMHF) == 0x10, "FKJEJCFGKNJ.IGLNACMFMHF offset mismatch");
static_assert(offsetof(FKJEJCFGKNJ, NKAAOPLPBMN) == 0x18, "FKJEJCFGKNJ.NKAAOPLPBMN offset mismatch");
static_assert(offsetof(FKJEJCFGKNJ, GIOOOEBJKBB) == 0x20, "FKJEJCFGKNJ.GIOOOEBJKBB offset mismatch");
static_assert(offsetof(FKJEJCFGKNJ, FLBLLMPABOJ) == 0x24, "FKJEJCFGKNJ.FLBLLMPABOJ offset mismatch");
static_assert(offsetof(FKJEJCFGKNJ, m_IsEnded_k_u_BackingField) == 0x28, "FKJEJCFGKNJ.m_IsEnded_k_u_BackingField offset mismatch");
static_assert(offsetof(FKJEJCFGKNJ, EJDEKKEOHBE) == 0x29, "FKJEJCFGKNJ.EJDEKKEOHBE offset mismatch");
UNITYSDK_DIAG_POP
