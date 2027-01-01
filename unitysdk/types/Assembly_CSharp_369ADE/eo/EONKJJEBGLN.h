#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FixedBitsetBoolResult.h"

#define EONKJJEBGLN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB0A60)
#define EONKJJEBGLN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16FB0B90)
#define EONKJJEBGLN_KHGIKBFDLFB_OFFSET_2 UNITYSDK_OFFSET(0x16FB0D60)
#define EONKJJEBGLN_FEJIKOABGLF_OFFSET UNITYSDK_OFFSET(0x16FB0E40)
#define EONKJJEBGLN_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x16FB0F90)
#define EONKJJEBGLN_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x16FB0FF0)
#define EONKJJEBGLN_OLHPIIMLHFM_OFFSET UNITYSDK_OFFSET(0x16FB10B0)
#define EONKJJEBGLN_JAMHJAEJHCO_OFFSET UNITYSDK_OFFSET(0x16FB0EA0)
#define EONKJJEBGLN_ONPCKAGJGON_OFFSET UNITYSDK_OFFSET(0x16FB0B20)
#define EONKJJEBGLN_JIPHKLLCMOC_OFFSET UNITYSDK_OFFSET(0x16FB11E0)
#define EONKJJEBGLN_LBJLLFINPAM_OFFSET UNITYSDK_OFFSET(0x16FB1310)
#define EONKJJEBGLN_NCONDODAJDN_OFFSET UNITYSDK_OFFSET(0x16FB1120)
#define EONKJJEBGLN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x16FB1440)
#define EONKJJEBGLN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x16FB1450)

namespace offsets {
struct EONKJJEBGLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58682u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLJGIEAHGHF = 0x10u;
    static constexpr ::std::size_t kField_IBNNEONBIAO = 0x18u;
    static constexpr ::std::size_t kField_FNHBNJPEHPK = 0x20u;
    static constexpr ::std::size_t kField_MJHGBHMNHEJ = 0x24u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_MJAIJNCMMLI = 0x29u;
    static constexpr ::std::size_t kField_JMCEABGIEGA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB0A60u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16FB0B90u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB_2 = 0x16FB0D60u;
    static constexpr ::std::uintptr_t kRva_FEJIKOABGLF = 0x16FB0E40u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x16FB0F90u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x16FB0FF0u;
    static constexpr ::std::uintptr_t kRva_OLHPIIMLHFM = 0x16FB10B0u;
    static constexpr ::std::uintptr_t kRva_JAMHJAEJHCO = 0x16FB0EA0u;
    static constexpr ::std::uintptr_t kRva_ONPCKAGJGON = 0x16FB0B20u;
    static constexpr ::std::uintptr_t kRva_JIPHKLLCMOC = 0x16FB11E0u;
    static constexpr ::std::uintptr_t kRva_LBJLLFINPAM = 0x16FB1310u;
    static constexpr ::std::uintptr_t kRva_NCONDODAJDN = 0x16FB1120u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x16FB1440u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x16FB1450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EONKJJEBGLN_TypeDefinitionIndex = 58682u;
#pragma pack(push, 1)
class EONKJJEBGLN : public ::Il2CppObject {
public:
    ::System::Collections::BitArray* LLJGIEAHGHF; // 0x10
    ::Il2CppArray<::System::Boolean>* IBNNEONBIAO; // 0x18
    ::System::Int32 FNHBNJPEHPK; // 0x20
    ::RPG::GameCore::FixedBitsetBoolResult MJHGBHMNHEJ; // 0x24
    ::System::Boolean m_Value_k_u_BackingField; // 0x28
    ::System::Boolean MJAIJNCMMLI; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 JMCEABGIEGA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixedBitsetBoolResult, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixedBitsetBoolResult a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixedBitsetBoolResult, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16FB0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB_2 { static constexpr ::std::uintptr_t rva = 0x16FB0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB_2; };
    ::System::Void KHGIKBFDLFB_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_KHGIKBFDLFB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_KHGIKBFDLFB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEJIKOABGLF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FEJIKOABGLF { static constexpr ::std::uintptr_t rva = 0x16FB0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJIKOABGLF"; using Fn = Fn_FEJIKOABGLF; };
    ::System::Void FEJIKOABGLF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_FEJIKOABGLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_FEJIKOABGLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x16FB0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x16FB0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Boolean ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLHPIIMLHFM = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OLHPIIMLHFM { static constexpr ::std::uintptr_t rva = 0x16FB10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLHPIIMLHFM"; using Fn = Fn_OLHPIIMLHFM; };
    ::System::Boolean OLHPIIMLHFM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_OLHPIIMLHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_OLHPIIMLHFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAMHJAEJHCO = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JAMHJAEJHCO { static constexpr ::std::uintptr_t rva = 0x16FB0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMHJAEJHCO"; using Fn = Fn_JAMHJAEJHCO; };
    ::System::Void JAMHJAEJHCO(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_JAMHJAEJHCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_JAMHJAEJHCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONPCKAGJGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONPCKAGJGON { static constexpr ::std::uintptr_t rva = 0x16FB0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPCKAGJGON"; using Fn = Fn_ONPCKAGJGON; };
    ::System::Void ONPCKAGJGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_ONPCKAGJGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_ONPCKAGJGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIPHKLLCMOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIPHKLLCMOC { static constexpr ::std::uintptr_t rva = 0x16FB11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPHKLLCMOC"; using Fn = Fn_JIPHKLLCMOC; };
    ::System::Void JIPHKLLCMOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_JIPHKLLCMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_JIPHKLLCMOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBJLLFINPAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBJLLFINPAM { static constexpr ::std::uintptr_t rva = 0x16FB1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBJLLFINPAM"; using Fn = Fn_LBJLLFINPAM; };
    ::System::Void LBJLLFINPAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_LBJLLFINPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_LBJLLFINPAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCONDODAJDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCONDODAJDN { static constexpr ::std::uintptr_t rva = 0x16FB1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCONDODAJDN"; using Fn = Fn_NCONDODAJDN; };
    ::System::Void NCONDODAJDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_NCONDODAJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_NCONDODAJDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x16FB1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Boolean get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x16FB1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONKJJEBGLN_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONKJJEBGLN_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EONKJJEBGLN) == 0x30, "EONKJJEBGLN size mismatch");
static_assert(offsetof(EONKJJEBGLN, LLJGIEAHGHF) == 0x10, "EONKJJEBGLN.LLJGIEAHGHF offset mismatch");
static_assert(offsetof(EONKJJEBGLN, IBNNEONBIAO) == 0x18, "EONKJJEBGLN.IBNNEONBIAO offset mismatch");
static_assert(offsetof(EONKJJEBGLN, FNHBNJPEHPK) == 0x20, "EONKJJEBGLN.FNHBNJPEHPK offset mismatch");
static_assert(offsetof(EONKJJEBGLN, MJHGBHMNHEJ) == 0x24, "EONKJJEBGLN.MJHGBHMNHEJ offset mismatch");
static_assert(offsetof(EONKJJEBGLN, m_Value_k_u_BackingField) == 0x28, "EONKJJEBGLN.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(EONKJJEBGLN, MJAIJNCMMLI) == 0x29, "EONKJJEBGLN.MJAIJNCMMLI offset mismatch");
static_assert(offsetof(EONKJJEBGLN, JMCEABGIEGA) == 0x2C, "EONKJJEBGLN.JMCEABGIEGA offset mismatch");
UNITYSDK_DIAG_POP
