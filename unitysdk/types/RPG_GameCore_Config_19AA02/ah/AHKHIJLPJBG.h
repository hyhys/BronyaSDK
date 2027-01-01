#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHKHIJLPJBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD8070)
#define AHKHIJLPJBG_INIT_OFFSET UNITYSDK_OFFSET(0x1ECD7240)
#define AHKHIJLPJBG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1ECD7250)
#define AHKHIJLPJBG_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1ECD7300)
#define AHKHIJLPJBG_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1ECD7310)
#define AHKHIJLPJBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1ECD7320)
#define AHKHIJLPJBG_ICNGBHECJAH_OFFSET UNITYSDK_OFFSET(0x1ECD7330)
#define AHKHIJLPJBG_BCBJEPGIINF_OFFSET UNITYSDK_OFFSET(0x1ECD7340)
#define AHKHIJLPJBG_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1ECD7350)
#define AHKHIJLPJBG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1ECD7480)
#define AHKHIJLPJBG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1ECD7630)
#define AHKHIJLPJBG_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x1ECD7640)
#define AHKHIJLPJBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1ECD7700)
#define AHKHIJLPJBG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1ECD7810)
#define AHKHIJLPJBG_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1ECD7830)
#define AHKHIJLPJBG_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1ECD78F0)
#define AHKHIJLPJBG_CGJDCNANJBI_OFFSET UNITYSDK_OFFSET(0x1ECD79B0)
#define AHKHIJLPJBG_JPCFIEMOEON_OFFSET UNITYSDK_OFFSET(0x1ECD7CC0)
#define AHKHIJLPJBG_BMBIDDPNNJP_OFFSET UNITYSDK_OFFSET(0x1ECD7D10)
#define AHKHIJLPJBG_LCJIGPCDPDG_OFFSET UNITYSDK_OFFSET(0x1ECD8020)

namespace offsets {
struct AHKHIJLPJBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11005u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_CLKPCMIPJOE = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD8070u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1ECD7240u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1ECD7250u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1ECD7300u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1ECD7310u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1ECD7320u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ICNGBHECJAH = 0x1ECD7330u;
    static constexpr int kSlot_ICNGBHECJAH = 9;
    static constexpr ::std::uintptr_t kRva_BCBJEPGIINF = 0x1ECD7340u;
    static constexpr int kSlot_BCBJEPGIINF = 10;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1ECD7350u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1ECD7480u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1ECD7630u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x1ECD7640u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1ECD7700u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1ECD7810u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1ECD7830u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1ECD78F0u;
    static constexpr ::std::uintptr_t kRva_CGJDCNANJBI = 0x1ECD79B0u;
    static constexpr ::std::uintptr_t kRva_JPCFIEMOEON = 0x1ECD7CC0u;
    static constexpr ::std::uintptr_t kRva_BMBIDDPNNJP = 0x1ECD7D10u;
    static constexpr ::std::uintptr_t kRva_LCJIGPCDPDG = 0x1ECD8020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHKHIJLPJBG_TypeDefinitionIndex = 11005u;
#pragma pack(push, 1)
class AHKHIJLPJBG : public ::Il2CppObject {
public:
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x10
    ::System::Boolean CLKPCMIPJOE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IKKNJMJCDOJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1ECD7240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1ECD7250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1ECD7300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1ECD7310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1ECD7320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ICNGBHECJAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ICNGBHECJAH { static constexpr ::std::uintptr_t rva = 0x1ECD7330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ICNGBHECJAH"; using Fn = Fn_ICNGBHECJAH; };
    ::System::Boolean ICNGBHECJAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_ICNGBHECJAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_ICNGBHECJAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ICNGBHECJAH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BCBJEPGIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBJEPGIINF { static constexpr ::std::uintptr_t rva = 0x1ECD7340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BCBJEPGIINF"; using Fn = Fn_BCBJEPGIINF; };
    ::System::Void BCBJEPGIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_BCBJEPGIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_BCBJEPGIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BCBJEPGIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1ECD7350u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::AHKHIJLPJBG*, ::AHKHIJLPJBG*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1ECD7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::AHKHIJLPJBG* a1, ::AHKHIJLPJBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKHIJLPJBG*, ::AHKHIJLPJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::AHKHIJLPJBG*, ::AHKHIJLPJBG*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1ECD7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::AHKHIJLPJBG* a1, ::AHKHIJLPJBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKHIJLPJBG*, ::AHKHIJLPJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::AHKHIJLPJBG*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x1ECD7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::AHKHIJLPJBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHKHIJLPJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1ECD7700u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1ECD7810u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::AHKHIJLPJBG*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1ECD7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::AHKHIJLPJBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKHIJLPJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::AHKHIJLPJBG*, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1ECD78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::AHKHIJLPJBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKHIJLPJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGJDCNANJBI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CGJDCNANJBI { static constexpr ::std::uintptr_t rva = 0x1ECD79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJDCNANJBI"; using Fn = Fn_CGJDCNANJBI; };
    ::Il2CppObject* CGJDCNANJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_CGJDCNANJBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_CGJDCNANJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPCFIEMOEON = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JPCFIEMOEON { static constexpr ::std::uintptr_t rva = 0x1ECD7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCFIEMOEON"; using Fn = Fn_JPCFIEMOEON; };
    ::System::Void JPCFIEMOEON(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_JPCFIEMOEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_JPCFIEMOEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMBIDDPNNJP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BMBIDDPNNJP { static constexpr ::std::uintptr_t rva = 0x1ECD7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMBIDDPNNJP"; using Fn = Fn_BMBIDDPNNJP; };
    ::Il2CppObject* BMBIDDPNNJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_BMBIDDPNNJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_BMBIDDPNNJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJIGPCDPDG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCJIGPCDPDG { static constexpr ::std::uintptr_t rva = 0x1ECD8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJIGPCDPDG"; using Fn = Fn_LCJIGPCDPDG; };
    ::System::Void LCJIGPCDPDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHIJLPJBG_LCJIGPCDPDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHIJLPJBG_LCJIGPCDPDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHKHIJLPJBG) == 0x20, "AHKHIJLPJBG size mismatch");
static_assert(offsetof(AHKHIJLPJBG, BEHHICMOFIE) == 0x10, "AHKHIJLPJBG.BEHHICMOFIE offset mismatch");
static_assert(offsetof(AHKHIJLPJBG, CLKPCMIPJOE) == 0x18, "AHKHIJLPJBG.CLKPCMIPJOE offset mismatch");
static_assert(offsetof(AHKHIJLPJBG, IKKNJMJCDOJ) == 0x1C, "AHKHIJLPJBG.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
