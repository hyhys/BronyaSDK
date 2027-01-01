#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDOHKCEJPJP_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define IDOHKCEJPJP_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define IDOHKCEJPJP_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define IDOHKCEJPJP_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define IDOHKCEJPJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define IDOHKCEJPJP_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EF611F0)
#define IDOHKCEJPJP_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EF61300)
#define IDOHKCEJPJP_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define IDOHKCEJPJP_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED6FA0)
#define IDOHKCEJPJP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define IDOHKCEJPJP_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EF61430)
#define IDOHKCEJPJP_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EF61590)
#define IDOHKCEJPJP_MPJFKBMLPEK_OFFSET UNITYSDK_OFFSET(0x3ED6FB0)
#define IDOHKCEJPJP_LBDGHJDBPKM_OFFSET UNITYSDK_OFFSET(0x3ED6FD0)
#define IDOHKCEJPJP_POEGANGJCPG_OFFSET UNITYSDK_OFFSET(0x3ED7020)
#define IDOHKCEJPJP_KDLPKOPFMPL_OFFSET UNITYSDK_OFFSET(0x3ED7040)
#define IDOHKCEJPJP_PBGHLMEDMBA_OFFSET UNITYSDK_OFFSET(0x3ED7090)
#define IDOHKCEJPJP_OEEBEHAPIPD_OFFSET UNITYSDK_OFFSET(0x3ED70B0)
#define IDOHKCEJPJP_HHAOPMOMNFO_OFFSET UNITYSDK_OFFSET(0x3ED7100)
#define IDOHKCEJPJP_FHFLPOIECIB_OFFSET UNITYSDK_OFFSET(0x3ED7120)
#define IDOHKCEJPJP_NEMPHCJIIGI_OFFSET UNITYSDK_OFFSET(0x3ED7170)
#define IDOHKCEJPJP_FIMLADIEBCE_OFFSET UNITYSDK_OFFSET(0x3ED7190)

namespace offsets {
struct IDOHKCEJPJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10976u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EF611F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EF61300u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED6FA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EF61430u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EF61590u;
    static constexpr ::std::uintptr_t kRva_MPJFKBMLPEK = 0x3ED6FB0u;
    static constexpr ::std::uintptr_t kRva_LBDGHJDBPKM = 0x3ED6FD0u;
    static constexpr ::std::uintptr_t kRva_POEGANGJCPG = 0x3ED7020u;
    static constexpr ::std::uintptr_t kRva_KDLPKOPFMPL = 0x3ED7040u;
    static constexpr ::std::uintptr_t kRva_PBGHLMEDMBA = 0x3ED7090u;
    static constexpr ::std::uintptr_t kRva_OEEBEHAPIPD = 0x3ED70B0u;
    static constexpr ::std::uintptr_t kRva_HHAOPMOMNFO = 0x3ED7100u;
    static constexpr ::std::uintptr_t kRva_FHFLPOIECIB = 0x3ED7120u;
    static constexpr ::std::uintptr_t kRva_NEMPHCJIIGI = 0x3ED7170u;
    static constexpr ::std::uintptr_t kRva_FIMLADIEBCE = 0x3ED7190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDOHKCEJPJP_TypeDefinitionIndex = 10976u;
#pragma pack(push, 1)
struct IDOHKCEJPJP {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::IDOHKCEJPJP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EF611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::IDOHKCEJPJP a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IDOHKCEJPJP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::IDOHKCEJPJP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EF61300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::IDOHKCEJPJP a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IDOHKCEJPJP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED6FA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EF61430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EF61590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPJFKBMLPEK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MPJFKBMLPEK { static constexpr ::std::uintptr_t rva = 0x3ED6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJFKBMLPEK"; using Fn = Fn_MPJFKBMLPEK; };
    ::Il2CppObject* MPJFKBMLPEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_MPJFKBMLPEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_MPJFKBMLPEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBDGHJDBPKM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBDGHJDBPKM { static constexpr ::std::uintptr_t rva = 0x3ED6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDGHJDBPKM"; using Fn = Fn_LBDGHJDBPKM; };
    ::System::Void LBDGHJDBPKM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_LBDGHJDBPKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_LBDGHJDBPKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POEGANGJCPG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_POEGANGJCPG { static constexpr ::std::uintptr_t rva = 0x3ED7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEGANGJCPG"; using Fn = Fn_POEGANGJCPG; };
    ::Il2CppObject* POEGANGJCPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_POEGANGJCPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_POEGANGJCPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDLPKOPFMPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDLPKOPFMPL { static constexpr ::std::uintptr_t rva = 0x3ED7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLPKOPFMPL"; using Fn = Fn_KDLPKOPFMPL; };
    ::System::Void KDLPKOPFMPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_KDLPKOPFMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_KDLPKOPFMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBGHLMEDMBA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PBGHLMEDMBA { static constexpr ::std::uintptr_t rva = 0x3ED7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGHLMEDMBA"; using Fn = Fn_PBGHLMEDMBA; };
    ::Il2CppObject* PBGHLMEDMBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_PBGHLMEDMBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_PBGHLMEDMBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEEBEHAPIPD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OEEBEHAPIPD { static constexpr ::std::uintptr_t rva = 0x3ED70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEBEHAPIPD"; using Fn = Fn_OEEBEHAPIPD; };
    ::System::Void OEEBEHAPIPD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_OEEBEHAPIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_OEEBEHAPIPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHAOPMOMNFO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HHAOPMOMNFO { static constexpr ::std::uintptr_t rva = 0x3ED7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHAOPMOMNFO"; using Fn = Fn_HHAOPMOMNFO; };
    ::Il2CppObject* HHAOPMOMNFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_HHAOPMOMNFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_HHAOPMOMNFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHFLPOIECIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHFLPOIECIB { static constexpr ::std::uintptr_t rva = 0x3ED7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFLPOIECIB"; using Fn = Fn_FHFLPOIECIB; };
    ::System::Void FHFLPOIECIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_FHFLPOIECIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_FHFLPOIECIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEMPHCJIIGI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NEMPHCJIIGI { static constexpr ::std::uintptr_t rva = 0x3ED7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMPHCJIIGI"; using Fn = Fn_NEMPHCJIIGI; };
    ::Il2CppObject* NEMPHCJIIGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_NEMPHCJIIGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_NEMPHCJIIGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIMLADIEBCE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIMLADIEBCE { static constexpr ::std::uintptr_t rva = 0x3ED7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMLADIEBCE"; using Fn = Fn_FIMLADIEBCE; };
    ::System::Void FIMLADIEBCE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOHKCEJPJP_FIMLADIEBCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOHKCEJPJP_FIMLADIEBCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDOHKCEJPJP) == 0x10, "IDOHKCEJPJP size mismatch");
static_assert(offsetof(IDOHKCEJPJP, BEHHICMOFIE) == 0x0, "IDOHKCEJPJP.BEHHICMOFIE offset mismatch");
static_assert(offsetof(IDOHKCEJPJP, IKKNJMJCDOJ) == 0x8, "IDOHKCEJPJP.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
