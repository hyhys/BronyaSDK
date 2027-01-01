#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHCKBNMKFAI_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define HHCKBNMKFAI_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define HHCKBNMKFAI_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define HHCKBNMKFAI_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define HHCKBNMKFAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define HHCKBNMKFAI_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EF0B990)
#define HHCKBNMKFAI_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EF0BAA0)
#define HHCKBNMKFAI_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define HHCKBNMKFAI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED68E0)
#define HHCKBNMKFAI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define HHCKBNMKFAI_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EF0BBD0)
#define HHCKBNMKFAI_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EF0BC80)
#define HHCKBNMKFAI_AOFPPFNHFLK_OFFSET UNITYSDK_OFFSET(0x3ED68F0)
#define HHCKBNMKFAI_DNEKNLFCJCN_OFFSET UNITYSDK_OFFSET(0x3ED6900)
#define HHCKBNMKFAI_EFJCHCBMOKD_OFFSET UNITYSDK_OFFSET(0x3ED6950)
#define HHCKBNMKFAI_OOGKECBIKHC_OFFSET UNITYSDK_OFFSET(0x3ED6960)
#define HHCKBNMKFAI_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x3ED69B0)
#define HHCKBNMKFAI_FKHABBFPGFA_OFFSET UNITYSDK_OFFSET(0x3ED69C0)

namespace offsets {
struct HHCKBNMKFAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11001u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EF0B990u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EF0BAA0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED68E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EF0BBD0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EF0BC80u;
    static constexpr ::std::uintptr_t kRva_AOFPPFNHFLK = 0x3ED68F0u;
    static constexpr ::std::uintptr_t kRva_DNEKNLFCJCN = 0x3ED6900u;
    static constexpr ::std::uintptr_t kRva_EFJCHCBMOKD = 0x3ED6950u;
    static constexpr ::std::uintptr_t kRva_OOGKECBIKHC = 0x3ED6960u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x3ED69B0u;
    static constexpr ::std::uintptr_t kRva_FKHABBFPGFA = 0x3ED69C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHCKBNMKFAI_TypeDefinitionIndex = 11001u;
#pragma pack(push, 1)
struct HHCKBNMKFAI {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::HHCKBNMKFAI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EF0B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::HHCKBNMKFAI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCKBNMKFAI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::HHCKBNMKFAI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EF0BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::HHCKBNMKFAI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCKBNMKFAI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::HHCKBNMKFAI, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::HHCKBNMKFAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HHCKBNMKFAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED68E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::HHCKBNMKFAI, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EF0BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::HHCKBNMKFAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCKBNMKFAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::HHCKBNMKFAI, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EF0BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::HHCKBNMKFAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCKBNMKFAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AOFPPFNHFLK = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_AOFPPFNHFLK { static constexpr ::std::uintptr_t rva = 0x3ED68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFPPFNHFLK"; using Fn = Fn_AOFPPFNHFLK; };
    ::System::UInt64 AOFPPFNHFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_AOFPPFNHFLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_AOFPPFNHFLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNEKNLFCJCN = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DNEKNLFCJCN { static constexpr ::std::uintptr_t rva = 0x3ED6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNEKNLFCJCN"; using Fn = Fn_DNEKNLFCJCN; };
    ::System::Void DNEKNLFCJCN(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_DNEKNLFCJCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_DNEKNLFCJCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFJCHCBMOKD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EFJCHCBMOKD { static constexpr ::std::uintptr_t rva = 0x3ED6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJCHCBMOKD"; using Fn = Fn_EFJCHCBMOKD; };
    ::System::UInt32 EFJCHCBMOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_EFJCHCBMOKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_EFJCHCBMOKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGKECBIKHC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOGKECBIKHC { static constexpr ::std::uintptr_t rva = 0x3ED6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGKECBIKHC"; using Fn = Fn_OOGKECBIKHC; };
    ::System::Void OOGKECBIKHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_OOGKECBIKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_OOGKECBIKHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x3ED69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::UInt32 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHABBFPGFA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FKHABBFPGFA { static constexpr ::std::uintptr_t rva = 0x3ED69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHABBFPGFA"; using Fn = Fn_FKHABBFPGFA; };
    ::System::Void FKHABBFPGFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKBNMKFAI_FKHABBFPGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKBNMKFAI_FKHABBFPGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHCKBNMKFAI) == 0x10, "HHCKBNMKFAI size mismatch");
static_assert(offsetof(HHCKBNMKFAI, BEHHICMOFIE) == 0x0, "HHCKBNMKFAI.BEHHICMOFIE offset mismatch");
static_assert(offsetof(HHCKBNMKFAI, IKKNJMJCDOJ) == 0x8, "HHCKBNMKFAI.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
