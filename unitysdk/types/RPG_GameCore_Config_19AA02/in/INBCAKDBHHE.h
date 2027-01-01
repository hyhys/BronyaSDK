#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INBCAKDBHHE_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define INBCAKDBHHE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define INBCAKDBHHE_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define INBCAKDBHHE_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define INBCAKDBHHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define INBCAKDBHHE_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EF943C0)
#define INBCAKDBHHE_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EF944B0)
#define INBCAKDBHHE_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define INBCAKDBHHE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED7B50)
#define INBCAKDBHHE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define INBCAKDBHHE_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EF94710)
#define INBCAKDBHHE_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EF947C0)
#define INBCAKDBHHE_BNMOEGCAGBM_OFFSET UNITYSDK_OFFSET(0x3ED7B60)
#define INBCAKDBHHE_FHGABFPDMPP_OFFSET UNITYSDK_OFFSET(0x3ED7B80)
#define INBCAKDBHHE_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x3ED7BD0)
#define INBCAKDBHHE_LFKFHNNOLLN_OFFSET UNITYSDK_OFFSET(0x3ED7BE0)
#define INBCAKDBHHE_JDIIAPGMDFF_OFFSET UNITYSDK_OFFSET(0x3ED7C30)
#define INBCAKDBHHE_PGMFGIBAMJN_OFFSET UNITYSDK_OFFSET(0x3ED7C50)

namespace offsets {
struct INBCAKDBHHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11031u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EF943C0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EF944B0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED7B50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EF94710u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EF947C0u;
    static constexpr ::std::uintptr_t kRva_BNMOEGCAGBM = 0x3ED7B60u;
    static constexpr ::std::uintptr_t kRva_FHGABFPDMPP = 0x3ED7B80u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x3ED7BD0u;
    static constexpr ::std::uintptr_t kRva_LFKFHNNOLLN = 0x3ED7BE0u;
    static constexpr ::std::uintptr_t kRva_JDIIAPGMDFF = 0x3ED7C30u;
    static constexpr ::std::uintptr_t kRva_PGMFGIBAMJN = 0x3ED7C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBCAKDBHHE_TypeDefinitionIndex = 11031u;
#pragma pack(push, 1)
struct INBCAKDBHHE {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::INBCAKDBHHE, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EF943C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::INBCAKDBHHE a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::INBCAKDBHHE, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::INBCAKDBHHE, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EF944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::INBCAKDBHHE a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::INBCAKDBHHE, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::INBCAKDBHHE, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::INBCAKDBHHE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INBCAKDBHHE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED7B50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::INBCAKDBHHE, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EF94710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::INBCAKDBHHE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::INBCAKDBHHE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::INBCAKDBHHE, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EF947C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::INBCAKDBHHE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::INBCAKDBHHE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BNMOEGCAGBM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BNMOEGCAGBM { static constexpr ::std::uintptr_t rva = 0x3ED7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMOEGCAGBM"; using Fn = Fn_BNMOEGCAGBM; };
    ::Il2CppObject* BNMOEGCAGBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_BNMOEGCAGBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_BNMOEGCAGBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGABFPDMPP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHGABFPDMPP { static constexpr ::std::uintptr_t rva = 0x3ED7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGABFPDMPP"; using Fn = Fn_FHGABFPDMPP; };
    ::System::Void FHGABFPDMPP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_FHGABFPDMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_FHGABFPDMPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x3ED7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFKFHNNOLLN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFKFHNNOLLN { static constexpr ::std::uintptr_t rva = 0x3ED7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKFHNNOLLN"; using Fn = Fn_LFKFHNNOLLN; };
    ::System::Void LFKFHNNOLLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_LFKFHNNOLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_LFKFHNNOLLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_JDIIAPGMDFF { static constexpr ::std::uintptr_t rva = 0x3ED7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDIIAPGMDFF"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet JDIIAPGMDFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_JDIIAPGMDFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_JDIIAPGMDFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_PGMFGIBAMJN { static constexpr ::std::uintptr_t rva = 0x3ED7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMFGIBAMJN"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void PGMFGIBAMJN(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBCAKDBHHE_PGMFGIBAMJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBCAKDBHHE_PGMFGIBAMJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBCAKDBHHE) == 0x10, "INBCAKDBHHE size mismatch");
static_assert(offsetof(INBCAKDBHHE, BEHHICMOFIE) == 0x0, "INBCAKDBHHE.BEHHICMOFIE offset mismatch");
static_assert(offsetof(INBCAKDBHHE, IKKNJMJCDOJ) == 0x8, "INBCAKDBHHE.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
