#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDLBOFGMBKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DDD20)
#define MDLBOFGMBKH_INIT_OFFSET UNITYSDK_OFFSET(0x1F1DD3D0)
#define MDLBOFGMBKH_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1F1DD3E0)
#define MDLBOFGMBKH_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1F1DD490)
#define MDLBOFGMBKH_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1F1DD4A0)
#define MDLBOFGMBKH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F1DD4B0)
#define MDLBOFGMBKH_ICNGBHECJAH_OFFSET UNITYSDK_OFFSET(0x1F1DD4C0)
#define MDLBOFGMBKH_BCBJEPGIINF_OFFSET UNITYSDK_OFFSET(0x1F1DD4D0)
#define MDLBOFGMBKH_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1F1DD4E0)
#define MDLBOFGMBKH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1F1DD610)
#define MDLBOFGMBKH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1F1DD7C0)
#define MDLBOFGMBKH_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x1F1DD7D0)
#define MDLBOFGMBKH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F1DD890)
#define MDLBOFGMBKH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1F1DD9A0)
#define MDLBOFGMBKH_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1F1DD9C0)
#define MDLBOFGMBKH_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1F1DDA80)
#define MDLBOFGMBKH_HALCMDKGLAA_OFFSET UNITYSDK_OFFSET(0x1F1DDB40)
#define MDLBOFGMBKH_BMEMPIEMGOE_OFFSET UNITYSDK_OFFSET(0x1F1DDCD0)

namespace offsets {
struct MDLBOFGMBKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_CLKPCMIPJOE = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1DDD20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1F1DD3D0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1F1DD3E0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1F1DD490u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1F1DD4A0u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1F1DD4B0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ICNGBHECJAH = 0x1F1DD4C0u;
    static constexpr int kSlot_ICNGBHECJAH = 9;
    static constexpr ::std::uintptr_t kRva_BCBJEPGIINF = 0x1F1DD4D0u;
    static constexpr int kSlot_BCBJEPGIINF = 10;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1F1DD4E0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1F1DD610u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1F1DD7C0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x1F1DD7D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F1DD890u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1F1DD9A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1F1DD9C0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1F1DDA80u;
    static constexpr ::std::uintptr_t kRva_HALCMDKGLAA = 0x1F1DDB40u;
    static constexpr ::std::uintptr_t kRva_BMEMPIEMGOE = 0x1F1DDCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDLBOFGMBKH_TypeDefinitionIndex = 10993u;
#pragma pack(push, 1)
class MDLBOFGMBKH : public ::Il2CppObject {
public:
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x10
    ::System::Boolean CLKPCMIPJOE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IKKNJMJCDOJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1DDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1F1DD3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1F1DD3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1F1DD490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1F1DD4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1F1DD4B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ICNGBHECJAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ICNGBHECJAH { static constexpr ::std::uintptr_t rva = 0x1F1DD4C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ICNGBHECJAH"; using Fn = Fn_ICNGBHECJAH; };
    ::System::Boolean ICNGBHECJAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_ICNGBHECJAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_ICNGBHECJAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ICNGBHECJAH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BCBJEPGIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBJEPGIINF { static constexpr ::std::uintptr_t rva = 0x1F1DD4D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BCBJEPGIINF"; using Fn = Fn_BCBJEPGIINF; };
    ::System::Void BCBJEPGIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_BCBJEPGIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_BCBJEPGIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BCBJEPGIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1F1DD4E0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::MDLBOFGMBKH*, ::MDLBOFGMBKH*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1F1DD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::MDLBOFGMBKH* a1, ::MDLBOFGMBKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDLBOFGMBKH*, ::MDLBOFGMBKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::MDLBOFGMBKH*, ::MDLBOFGMBKH*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1F1DD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::MDLBOFGMBKH* a1, ::MDLBOFGMBKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDLBOFGMBKH*, ::MDLBOFGMBKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::MDLBOFGMBKH*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x1F1DD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::MDLBOFGMBKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MDLBOFGMBKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F1DD890u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1F1DD9A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::MDLBOFGMBKH*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1F1DD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::MDLBOFGMBKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDLBOFGMBKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::MDLBOFGMBKH*, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1F1DDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::MDLBOFGMBKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDLBOFGMBKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HALCMDKGLAA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HALCMDKGLAA { static constexpr ::std::uintptr_t rva = 0x1F1DDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HALCMDKGLAA"; using Fn = Fn_HALCMDKGLAA; };
    ::Il2CppObject* HALCMDKGLAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_HALCMDKGLAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_HALCMDKGLAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMEMPIEMGOE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMEMPIEMGOE { static constexpr ::std::uintptr_t rva = 0x1F1DDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEMPIEMGOE"; using Fn = Fn_BMEMPIEMGOE; };
    ::System::Void BMEMPIEMGOE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBOFGMBKH_BMEMPIEMGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBOFGMBKH_BMEMPIEMGOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDLBOFGMBKH) == 0x20, "MDLBOFGMBKH size mismatch");
static_assert(offsetof(MDLBOFGMBKH, BEHHICMOFIE) == 0x10, "MDLBOFGMBKH.BEHHICMOFIE offset mismatch");
static_assert(offsetof(MDLBOFGMBKH, CLKPCMIPJOE) == 0x18, "MDLBOFGMBKH.CLKPCMIPJOE offset mismatch");
static_assert(offsetof(MDLBOFGMBKH, IKKNJMJCDOJ) == 0x1C, "MDLBOFGMBKH.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
