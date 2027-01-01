#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHLDKGBBFMC_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define BHLDKGBBFMC_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define BHLDKGBBFMC_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define BHLDKGBBFMC_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BHLDKGBBFMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define BHLDKGBBFMC_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1F80F100)
#define BHLDKGBBFMC_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1F80F210)
#define BHLDKGBBFMC_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define BHLDKGBBFMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDC000)
#define BHLDKGBBFMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define BHLDKGBBFMC_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1F80F340)
#define BHLDKGBBFMC_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1F80F3F0)
#define BHLDKGBBFMC_ODEGFCGBPFI_OFFSET UNITYSDK_OFFSET(0x3EDC010)
#define BHLDKGBBFMC_PMKDJLBOKNJ_OFFSET UNITYSDK_OFFSET(0x3EDC020)
#define BHLDKGBBFMC_BFCKHJADFEB_OFFSET UNITYSDK_OFFSET(0x3EDC070)
#define BHLDKGBBFMC_BKDBAMHOPCF_OFFSET UNITYSDK_OFFSET(0x3EDC090)
#define BHLDKGBBFMC_HBHOMEOFMMP_OFFSET UNITYSDK_OFFSET(0x3EDC0E0)
#define BHLDKGBBFMC_IAOHOMHPBJD_OFFSET UNITYSDK_OFFSET(0x3EDC100)
#define BHLDKGBBFMC_EKNPAJOMOIP_OFFSET UNITYSDK_OFFSET(0x3EDC150)
#define BHLDKGBBFMC_BEDEGFALJPJ_OFFSET UNITYSDK_OFFSET(0x3EDC170)
#define BHLDKGBBFMC_KHPAHCOCAJP_OFFSET UNITYSDK_OFFSET(0x3EDC1C0)
#define BHLDKGBBFMC_BEAAJABAKMK_OFFSET UNITYSDK_OFFSET(0x3EDC1E0)

namespace offsets {
struct BHLDKGBBFMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x0u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1F80F100u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1F80F210u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDC000u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1F80F340u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1F80F3F0u;
    static constexpr ::std::uintptr_t kRva_ODEGFCGBPFI = 0x3EDC010u;
    static constexpr ::std::uintptr_t kRva_PMKDJLBOKNJ = 0x3EDC020u;
    static constexpr ::std::uintptr_t kRva_BFCKHJADFEB = 0x3EDC070u;
    static constexpr ::std::uintptr_t kRva_BKDBAMHOPCF = 0x3EDC090u;
    static constexpr ::std::uintptr_t kRva_HBHOMEOFMMP = 0x3EDC0E0u;
    static constexpr ::std::uintptr_t kRva_IAOHOMHPBJD = 0x3EDC100u;
    static constexpr ::std::uintptr_t kRva_EKNPAJOMOIP = 0x3EDC150u;
    static constexpr ::std::uintptr_t kRva_BEDEGFALJPJ = 0x3EDC170u;
    static constexpr ::std::uintptr_t kRva_KHPAHCOCAJP = 0x3EDC1C0u;
    static constexpr ::std::uintptr_t kRva_BEAAJABAKMK = 0x3EDC1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHLDKGBBFMC_TypeDefinitionIndex = 11012u;
#pragma pack(push, 1)
struct BHLDKGBBFMC {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::BHLDKGBBFMC, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1F80F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::BHLDKGBBFMC a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BHLDKGBBFMC, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::BHLDKGBBFMC, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1F80F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::BHLDKGBBFMC a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BHLDKGBBFMC, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::BHLDKGBBFMC, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::BHLDKGBBFMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BHLDKGBBFMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDC000u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::BHLDKGBBFMC, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1F80F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::BHLDKGBBFMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BHLDKGBBFMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::BHLDKGBBFMC, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1F80F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::BHLDKGBBFMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BHLDKGBBFMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODEGFCGBPFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ODEGFCGBPFI { static constexpr ::std::uintptr_t rva = 0x3EDC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEGFCGBPFI"; using Fn = Fn_ODEGFCGBPFI; };
    ::System::UInt32 ODEGFCGBPFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_ODEGFCGBPFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_ODEGFCGBPFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMKDJLBOKNJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMKDJLBOKNJ { static constexpr ::std::uintptr_t rva = 0x3EDC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMKDJLBOKNJ"; using Fn = Fn_PMKDJLBOKNJ; };
    ::System::Void PMKDJLBOKNJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_PMKDJLBOKNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_PMKDJLBOKNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_BFCKHJADFEB { static constexpr ::std::uintptr_t rva = 0x3EDC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCKHJADFEB"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet BFCKHJADFEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_BFCKHJADFEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_BFCKHJADFEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_BKDBAMHOPCF { static constexpr ::std::uintptr_t rva = 0x3EDC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDBAMHOPCF"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void BKDBAMHOPCF(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_BKDBAMHOPCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_BKDBAMHOPCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_HBHOMEOFMMP { static constexpr ::std::uintptr_t rva = 0x3EDC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHOMEOFMMP"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet HBHOMEOFMMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_HBHOMEOFMMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_HBHOMEOFMMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_IAOHOMHPBJD { static constexpr ::std::uintptr_t rva = 0x3EDC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOHOMHPBJD"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void IAOHOMHPBJD(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_IAOHOMHPBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_IAOHOMHPBJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKNPAJOMOIP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EKNPAJOMOIP { static constexpr ::std::uintptr_t rva = 0x3EDC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKNPAJOMOIP"; using Fn = Fn_EKNPAJOMOIP; };
    ::Il2CppObject* EKNPAJOMOIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_EKNPAJOMOIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_EKNPAJOMOIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEDEGFALJPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BEDEGFALJPJ { static constexpr ::std::uintptr_t rva = 0x3EDC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDEGFALJPJ"; using Fn = Fn_BEDEGFALJPJ; };
    ::System::Void BEDEGFALJPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_BEDEGFALJPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_BEDEGFALJPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_KHPAHCOCAJP { static constexpr ::std::uintptr_t rva = 0x3EDC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPAHCOCAJP"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet KHPAHCOCAJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_KHPAHCOCAJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_KHPAHCOCAJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_BEAAJABAKMK { static constexpr ::std::uintptr_t rva = 0x3EDC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEAAJABAKMK"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void BEAAJABAKMK(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLDKGBBFMC_BEAAJABAKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLDKGBBFMC_BEAAJABAKMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHLDKGBBFMC) == 0x10, "BHLDKGBBFMC size mismatch");
static_assert(offsetof(BHLDKGBBFMC, BEHHICMOFIE) == 0x0, "BHLDKGBBFMC.BEHHICMOFIE offset mismatch");
static_assert(offsetof(BHLDKGBBFMC, IKKNJMJCDOJ) == 0x8, "BHLDKGBBFMC.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
