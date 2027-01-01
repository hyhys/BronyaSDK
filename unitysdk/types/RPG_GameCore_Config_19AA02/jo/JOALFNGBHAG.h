#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOALFNGBHAG_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define JOALFNGBHAG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define JOALFNGBHAG_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define JOALFNGBHAG_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JOALFNGBHAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define JOALFNGBHAG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1F0D1190)
#define JOALFNGBHAG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1F0D12A0)
#define JOALFNGBHAG_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define JOALFNGBHAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED7FE0)
#define JOALFNGBHAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define JOALFNGBHAG_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1F0D13D0)
#define JOALFNGBHAG_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1F0D1480)
#define JOALFNGBHAG_GGJJFJKDBPE_OFFSET UNITYSDK_OFFSET(0x3ED7FF0)
#define JOALFNGBHAG_CLANJJOJBHL_OFFSET UNITYSDK_OFFSET(0x3ED8000)
#define JOALFNGBHAG_PLFOPEHNGMG_OFFSET UNITYSDK_OFFSET(0x3ED8050)
#define JOALFNGBHAG_HACJDECAKCJ_OFFSET UNITYSDK_OFFSET(0x3ED8070)

namespace offsets {
struct JOALFNGBHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10956u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1F0D1190u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1F0D12A0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED7FE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1F0D13D0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1F0D1480u;
    static constexpr ::std::uintptr_t kRva_GGJJFJKDBPE = 0x3ED7FF0u;
    static constexpr ::std::uintptr_t kRva_CLANJJOJBHL = 0x3ED8000u;
    static constexpr ::std::uintptr_t kRva_PLFOPEHNGMG = 0x3ED8050u;
    static constexpr ::std::uintptr_t kRva_HACJDECAKCJ = 0x3ED8070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOALFNGBHAG_TypeDefinitionIndex = 10956u;
#pragma pack(push, 1)
struct JOALFNGBHAG {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::JOALFNGBHAG, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1F0D1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::JOALFNGBHAG a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JOALFNGBHAG, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::JOALFNGBHAG, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1F0D12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::JOALFNGBHAG a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JOALFNGBHAG, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::JOALFNGBHAG, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::JOALFNGBHAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOALFNGBHAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED7FE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::JOALFNGBHAG, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1F0D13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::JOALFNGBHAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JOALFNGBHAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::JOALFNGBHAG, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1F0D1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::JOALFNGBHAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JOALFNGBHAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGJJFJKDBPE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GGJJFJKDBPE { static constexpr ::std::uintptr_t rva = 0x3ED7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJJFJKDBPE"; using Fn = Fn_GGJJFJKDBPE; };
    ::System::Int32 GGJJFJKDBPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_GGJJFJKDBPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_GGJJFJKDBPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLANJJOJBHL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLANJJOJBHL { static constexpr ::std::uintptr_t rva = 0x3ED8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLANJJOJBHL"; using Fn = Fn_CLANJJOJBHL; };
    ::System::Void CLANJJOJBHL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_CLANJJOJBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_CLANJJOJBHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLFOPEHNGMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PLFOPEHNGMG { static constexpr ::std::uintptr_t rva = 0x3ED8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFOPEHNGMG"; using Fn = Fn_PLFOPEHNGMG; };
    ::Il2CppObject* PLFOPEHNGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_PLFOPEHNGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_PLFOPEHNGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HACJDECAKCJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HACJDECAKCJ { static constexpr ::std::uintptr_t rva = 0x3ED8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACJDECAKCJ"; using Fn = Fn_HACJDECAKCJ; };
    ::System::Void HACJDECAKCJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOALFNGBHAG_HACJDECAKCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOALFNGBHAG_HACJDECAKCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOALFNGBHAG) == 0x10, "JOALFNGBHAG size mismatch");
static_assert(offsetof(JOALFNGBHAG, BEHHICMOFIE) == 0x0, "JOALFNGBHAG.BEHHICMOFIE offset mismatch");
static_assert(offsetof(JOALFNGBHAG, IKKNJMJCDOJ) == 0x8, "JOALFNGBHAG.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
