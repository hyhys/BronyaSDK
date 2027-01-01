#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKOBDFANDBE_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define FKOBDFANDBE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define FKOBDFANDBE_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FKOBDFANDBE_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FKOBDFANDBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define FKOBDFANDBE_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EE57E90)
#define FKOBDFANDBE_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EE57FA0)
#define FKOBDFANDBE_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define FKOBDFANDBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED5780)
#define FKOBDFANDBE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define FKOBDFANDBE_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE580D0)
#define FKOBDFANDBE_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EE58180)
#define FKOBDFANDBE_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0x3ED5790)
#define FKOBDFANDBE_AMMGLLENPAC_OFFSET UNITYSDK_OFFSET(0x3ED57A0)
#define FKOBDFANDBE_ADCNIDFELHJ_OFFSET UNITYSDK_OFFSET(0x3ED57F0)
#define FKOBDFANDBE_NDEFLINOKMC_OFFSET UNITYSDK_OFFSET(0x3ED5800)
#define FKOBDFANDBE_IAIPIAFMINN_OFFSET UNITYSDK_OFFSET(0x3ED5850)
#define FKOBDFANDBE_JJGJGNFABJC_OFFSET UNITYSDK_OFFSET(0x3ED5870)

namespace offsets {
struct FKOBDFANDBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10947u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EE57E90u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EE57FA0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED5780u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE580D0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EE58180u;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0x3ED5790u;
    static constexpr ::std::uintptr_t kRva_AMMGLLENPAC = 0x3ED57A0u;
    static constexpr ::std::uintptr_t kRva_ADCNIDFELHJ = 0x3ED57F0u;
    static constexpr ::std::uintptr_t kRva_NDEFLINOKMC = 0x3ED5800u;
    static constexpr ::std::uintptr_t kRva_IAIPIAFMINN = 0x3ED5850u;
    static constexpr ::std::uintptr_t kRva_JJGJGNFABJC = 0x3ED5870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKOBDFANDBE_TypeDefinitionIndex = 10947u;
#pragma pack(push, 1)
struct FKOBDFANDBE {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FKOBDFANDBE, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EE57E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FKOBDFANDBE a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKOBDFANDBE, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FKOBDFANDBE, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EE57FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FKOBDFANDBE a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKOBDFANDBE, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::FKOBDFANDBE, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::FKOBDFANDBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKOBDFANDBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED5780u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::FKOBDFANDBE, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE580D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::FKOBDFANDBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKOBDFANDBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::FKOBDFANDBE, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EE58180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::FKOBDFANDBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKOBDFANDBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIEIGBIMEMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0x3ED5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::UInt32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMMGLLENPAC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AMMGLLENPAC { static constexpr ::std::uintptr_t rva = 0x3ED57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMGLLENPAC"; using Fn = Fn_AMMGLLENPAC; };
    ::System::Void AMMGLLENPAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_AMMGLLENPAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_AMMGLLENPAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADCNIDFELHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADCNIDFELHJ { static constexpr ::std::uintptr_t rva = 0x3ED57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCNIDFELHJ"; using Fn = Fn_ADCNIDFELHJ; };
    ::System::Boolean ADCNIDFELHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_ADCNIDFELHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_ADCNIDFELHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDEFLINOKMC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDEFLINOKMC { static constexpr ::std::uintptr_t rva = 0x3ED5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEFLINOKMC"; using Fn = Fn_NDEFLINOKMC; };
    ::System::Void NDEFLINOKMC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_NDEFLINOKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_NDEFLINOKMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAIPIAFMINN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IAIPIAFMINN { static constexpr ::std::uintptr_t rva = 0x3ED5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIPIAFMINN"; using Fn = Fn_IAIPIAFMINN; };
    ::Il2CppObject* IAIPIAFMINN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_IAIPIAFMINN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_IAIPIAFMINN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGJGNFABJC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJGJGNFABJC { static constexpr ::std::uintptr_t rva = 0x3ED5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGJGNFABJC"; using Fn = Fn_JJGJGNFABJC; };
    ::System::Void JJGJGNFABJC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBDFANDBE_JJGJGNFABJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBDFANDBE_JJGJGNFABJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKOBDFANDBE) == 0x10, "FKOBDFANDBE size mismatch");
static_assert(offsetof(FKOBDFANDBE, BEHHICMOFIE) == 0x0, "FKOBDFANDBE.BEHHICMOFIE offset mismatch");
static_assert(offsetof(FKOBDFANDBE, IKKNJMJCDOJ) == 0x8, "FKOBDFANDBE.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
