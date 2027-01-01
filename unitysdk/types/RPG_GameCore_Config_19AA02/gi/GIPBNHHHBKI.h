#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GIPBNHHHBKI_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define GIPBNHHHBKI_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define GIPBNHHHBKI_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GIPBNHHHBKI_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GIPBNHHHBKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define GIPBNHHHBKI_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EEB0170)
#define GIPBNHHHBKI_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EEB0260)
#define GIPBNHHHBKI_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define GIPBNHHHBKI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED6000)
#define GIPBNHHHBKI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define GIPBNHHHBKI_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EEB04C0)
#define GIPBNHHHBKI_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EEB0570)
#define GIPBNHHHBKI_MEOFDEPLBKI_OFFSET UNITYSDK_OFFSET(0x3ED6010)
#define GIPBNHHHBKI_DDGMNGKPLOO_OFFSET UNITYSDK_OFFSET(0x3ED6020)
#define GIPBNHHHBKI_FHCJOPBFLLD_OFFSET UNITYSDK_OFFSET(0x3ED6070)
#define GIPBNHHHBKI_OKONJPGMIFN_OFFSET UNITYSDK_OFFSET(0x3ED6090)

namespace offsets {
struct GIPBNHHHBKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10965u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EEB0170u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EEB0260u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED6000u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EEB04C0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EEB0570u;
    static constexpr ::std::uintptr_t kRva_MEOFDEPLBKI = 0x3ED6010u;
    static constexpr ::std::uintptr_t kRva_DDGMNGKPLOO = 0x3ED6020u;
    static constexpr ::std::uintptr_t kRva_FHCJOPBFLLD = 0x3ED6070u;
    static constexpr ::std::uintptr_t kRva_OKONJPGMIFN = 0x3ED6090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPBNHHHBKI_TypeDefinitionIndex = 10965u;
#pragma pack(push, 1)
struct GIPBNHHHBKI {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GIPBNHHHBKI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EEB0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GIPBNHHHBKI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GIPBNHHHBKI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GIPBNHHHBKI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EEB0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GIPBNHHHBKI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GIPBNHHHBKI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::GIPBNHHHBKI, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::GIPBNHHHBKI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GIPBNHHHBKI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED6000u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::GIPBNHHHBKI, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EEB04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::GIPBNHHHBKI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GIPBNHHHBKI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::GIPBNHHHBKI, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EEB0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::GIPBNHHHBKI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GIPBNHHHBKI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MEOFDEPLBKI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MEOFDEPLBKI { static constexpr ::std::uintptr_t rva = 0x3ED6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEOFDEPLBKI"; using Fn = Fn_MEOFDEPLBKI; };
    ::System::Single MEOFDEPLBKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_MEOFDEPLBKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_MEOFDEPLBKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDGMNGKPLOO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DDGMNGKPLOO { static constexpr ::std::uintptr_t rva = 0x3ED6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGMNGKPLOO"; using Fn = Fn_DDGMNGKPLOO; };
    ::System::Void DDGMNGKPLOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_DDGMNGKPLOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_DDGMNGKPLOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHCJOPBFLLD = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FHCJOPBFLLD { static constexpr ::std::uintptr_t rva = 0x3ED6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCJOPBFLLD"; using Fn = Fn_FHCJOPBFLLD; };
    ::RPG::MVector3 FHCJOPBFLLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_FHCJOPBFLLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_FHCJOPBFLLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKONJPGMIFN = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_OKONJPGMIFN { static constexpr ::std::uintptr_t rva = 0x3ED6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKONJPGMIFN"; using Fn = Fn_OKONJPGMIFN; };
    ::System::Void OKONJPGMIFN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPBNHHHBKI_OKONJPGMIFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPBNHHHBKI_OKONJPGMIFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPBNHHHBKI) == 0x10, "GIPBNHHHBKI size mismatch");
static_assert(offsetof(GIPBNHHHBKI, BEHHICMOFIE) == 0x0, "GIPBNHHHBKI.BEHHICMOFIE offset mismatch");
static_assert(offsetof(GIPBNHHHBKI, IKKNJMJCDOJ) == 0x8, "GIPBNHHHBKI.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
