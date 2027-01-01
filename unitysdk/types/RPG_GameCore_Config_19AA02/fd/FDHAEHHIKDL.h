#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDHAEHHIKDL_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define FDHAEHHIKDL_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define FDHAEHHIKDL_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FDHAEHHIKDL_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FDHAEHHIKDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define FDHAEHHIKDL_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EE30AD0)
#define FDHAEHHIKDL_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EE30BE0)
#define FDHAEHHIKDL_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define FDHAEHHIKDL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED5320)
#define FDHAEHHIKDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define FDHAEHHIKDL_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE30D10)
#define FDHAEHHIKDL_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EE30DC0)
#define FDHAEHHIKDL_JNCNGPMMDAG_OFFSET UNITYSDK_OFFSET(0x3ED5330)
#define FDHAEHHIKDL_DICPLJJBAGA_OFFSET UNITYSDK_OFFSET(0x3ED5350)
#define FDHAEHHIKDL_IECAOGFCAKM_OFFSET UNITYSDK_OFFSET(0x3ED53A0)
#define FDHAEHHIKDL_IPHFABFAFKF_OFFSET UNITYSDK_OFFSET(0x3ED53C0)

namespace offsets {
struct FDHAEHHIKDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10974u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EE30AD0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EE30BE0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED5320u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE30D10u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EE30DC0u;
    static constexpr ::std::uintptr_t kRva_JNCNGPMMDAG = 0x3ED5330u;
    static constexpr ::std::uintptr_t kRva_DICPLJJBAGA = 0x3ED5350u;
    static constexpr ::std::uintptr_t kRva_IECAOGFCAKM = 0x3ED53A0u;
    static constexpr ::std::uintptr_t kRva_IPHFABFAFKF = 0x3ED53C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDHAEHHIKDL_TypeDefinitionIndex = 10974u;
#pragma pack(push, 1)
struct FDHAEHHIKDL {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FDHAEHHIKDL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EE30AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FDHAEHHIKDL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FDHAEHHIKDL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FDHAEHHIKDL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EE30BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FDHAEHHIKDL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FDHAEHHIKDL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::FDHAEHHIKDL, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::FDHAEHHIKDL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FDHAEHHIKDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED5320u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::FDHAEHHIKDL, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE30D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::FDHAEHHIKDL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FDHAEHHIKDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::FDHAEHHIKDL, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EE30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::FDHAEHHIKDL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FDHAEHHIKDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_JNCNGPMMDAG { static constexpr ::std::uintptr_t rva = 0x3ED5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCNGPMMDAG"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet JNCNGPMMDAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_JNCNGPMMDAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_JNCNGPMMDAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_DICPLJJBAGA { static constexpr ::std::uintptr_t rva = 0x3ED5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICPLJJBAGA"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void DICPLJJBAGA(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_DICPLJJBAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_DICPLJJBAGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IECAOGFCAKM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IECAOGFCAKM { static constexpr ::std::uintptr_t rva = 0x3ED53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECAOGFCAKM"; using Fn = Fn_IECAOGFCAKM; };
    ::Il2CppObject* IECAOGFCAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_IECAOGFCAKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_IECAOGFCAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPHFABFAFKF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPHFABFAFKF { static constexpr ::std::uintptr_t rva = 0x3ED53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHFABFAFKF"; using Fn = Fn_IPHFABFAFKF; };
    ::System::Void IPHFABFAFKF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHAEHHIKDL_IPHFABFAFKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHAEHHIKDL_IPHFABFAFKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDHAEHHIKDL) == 0x10, "FDHAEHHIKDL size mismatch");
static_assert(offsetof(FDHAEHHIKDL, BEHHICMOFIE) == 0x0, "FDHAEHHIKDL.BEHHICMOFIE offset mismatch");
static_assert(offsetof(FDHAEHHIKDL, IKKNJMJCDOJ) == 0x8, "FDHAEHHIKDL.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
