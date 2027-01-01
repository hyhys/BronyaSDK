#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNHKDMEDJI_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define GHNHKDMEDJI_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define GHNHKDMEDJI_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GHNHKDMEDJI_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GHNHKDMEDJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define GHNHKDMEDJI_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EEA8260)
#define GHNHKDMEDJI_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EEA8350)
#define GHNHKDMEDJI_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define GHNHKDMEDJI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED5BF0)
#define GHNHKDMEDJI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define GHNHKDMEDJI_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EEA85B0)
#define GHNHKDMEDJI_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EEA8660)
#define GHNHKDMEDJI_ALBGCMAEADH_OFFSET UNITYSDK_OFFSET(0x3ED5C00)
#define GHNHKDMEDJI_AMKACBEJIPD_OFFSET UNITYSDK_OFFSET(0x3ED5C10)
#define GHNHKDMEDJI_KEKEJIFFKDC_OFFSET UNITYSDK_OFFSET(0x3ED5C60)
#define GHNHKDMEDJI_DFCCHECHFHM_OFFSET UNITYSDK_OFFSET(0x3ED5C70)
#define GHNHKDMEDJI_LDHLGKKGJCJ_OFFSET UNITYSDK_OFFSET(0x3ED5CC0)
#define GHNHKDMEDJI_PPBLOBPAGKD_OFFSET UNITYSDK_OFFSET(0x3ED5CD0)

namespace offsets {
struct GHNHKDMEDJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11030u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EEA8260u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EEA8350u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED5BF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EEA85B0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EEA8660u;
    static constexpr ::std::uintptr_t kRva_ALBGCMAEADH = 0x3ED5C00u;
    static constexpr ::std::uintptr_t kRva_AMKACBEJIPD = 0x3ED5C10u;
    static constexpr ::std::uintptr_t kRva_KEKEJIFFKDC = 0x3ED5C60u;
    static constexpr ::std::uintptr_t kRva_DFCCHECHFHM = 0x3ED5C70u;
    static constexpr ::std::uintptr_t kRva_LDHLGKKGJCJ = 0x3ED5CC0u;
    static constexpr ::std::uintptr_t kRva_PPBLOBPAGKD = 0x3ED5CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNHKDMEDJI_TypeDefinitionIndex = 11030u;
#pragma pack(push, 1)
struct GHNHKDMEDJI {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GHNHKDMEDJI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EEA8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GHNHKDMEDJI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHNHKDMEDJI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GHNHKDMEDJI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EEA8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GHNHKDMEDJI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHNHKDMEDJI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::GHNHKDMEDJI, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::GHNHKDMEDJI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHNHKDMEDJI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED5BF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::GHNHKDMEDJI, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EEA85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::GHNHKDMEDJI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHNHKDMEDJI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::GHNHKDMEDJI, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EEA8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::GHNHKDMEDJI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHNHKDMEDJI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALBGCMAEADH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ALBGCMAEADH { static constexpr ::std::uintptr_t rva = 0x3ED5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBGCMAEADH"; using Fn = Fn_ALBGCMAEADH; };
    ::System::UInt32 ALBGCMAEADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_ALBGCMAEADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_ALBGCMAEADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMKACBEJIPD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AMKACBEJIPD { static constexpr ::std::uintptr_t rva = 0x3ED5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMKACBEJIPD"; using Fn = Fn_AMKACBEJIPD; };
    ::System::Void AMKACBEJIPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_AMKACBEJIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_AMKACBEJIPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEKEJIFFKDC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KEKEJIFFKDC { static constexpr ::std::uintptr_t rva = 0x3ED5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKEJIFFKDC"; using Fn = Fn_KEKEJIFFKDC; };
    ::System::Int32 KEKEJIFFKDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_KEKEJIFFKDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_KEKEJIFFKDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFCCHECHFHM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFCCHECHFHM { static constexpr ::std::uintptr_t rva = 0x3ED5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFCCHECHFHM"; using Fn = Fn_DFCCHECHFHM; };
    ::System::Void DFCCHECHFHM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_DFCCHECHFHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_DFCCHECHFHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDHLGKKGJCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LDHLGKKGJCJ { static constexpr ::std::uintptr_t rva = 0x3ED5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHLGKKGJCJ"; using Fn = Fn_LDHLGKKGJCJ; };
    ::System::UInt32 LDHLGKKGJCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_LDHLGKKGJCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_LDHLGKKGJCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPBLOBPAGKD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPBLOBPAGKD { static constexpr ::std::uintptr_t rva = 0x3ED5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBLOBPAGKD"; using Fn = Fn_PPBLOBPAGKD; };
    ::System::Void PPBLOBPAGKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNHKDMEDJI_PPBLOBPAGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNHKDMEDJI_PPBLOBPAGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNHKDMEDJI) == 0x10, "GHNHKDMEDJI size mismatch");
static_assert(offsetof(GHNHKDMEDJI, BEHHICMOFIE) == 0x0, "GHNHKDMEDJI.BEHHICMOFIE offset mismatch");
static_assert(offsetof(GHNHKDMEDJI, IKKNJMJCDOJ) == 0x8, "GHNHKDMEDJI.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
