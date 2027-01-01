#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMOEJIONOII_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEC9410)
#define GMOEJIONOII_INIT_OFFSET UNITYSDK_OFFSET(0x1EEC88B0)
#define GMOEJIONOII_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EEC88C0)
#define GMOEJIONOII_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1EEC8970)
#define GMOEJIONOII_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1EEC8980)
#define GMOEJIONOII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EEC8990)
#define GMOEJIONOII_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EEC89A0)
#define GMOEJIONOII_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EEC8B50)
#define GMOEJIONOII_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x1EEC8B60)
#define GMOEJIONOII_EQUALS_OFFSET UNITYSDK_OFFSET(0x1EEC8C20)
#define GMOEJIONOII_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1EEC8D30)
#define GMOEJIONOII_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EEC8D50)
#define GMOEJIONOII_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EEC8E10)
#define GMOEJIONOII_AOFPPFNHFLK_OFFSET UNITYSDK_OFFSET(0x1EEC8ED0)
#define GMOEJIONOII_DNEKNLFCJCN_OFFSET UNITYSDK_OFFSET(0x1EEC9040)
#define GMOEJIONOII_EFJCHCBMOKD_OFFSET UNITYSDK_OFFSET(0x1EEC9090)
#define GMOEJIONOII_OOGKECBIKHC_OFFSET UNITYSDK_OFFSET(0x1EEC9200)
#define GMOEJIONOII_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x1EEC9250)
#define GMOEJIONOII_FKHABBFPGFA_OFFSET UNITYSDK_OFFSET(0x1EEC93C0)

namespace offsets {
struct GMOEJIONOII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEC9410u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EEC88B0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1EEC88C0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1EEC8970u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1EEC8980u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EEC8990u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EEC89A0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EEC8B50u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x1EEC8B60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1EEC8C20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1EEC8D30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EEC8D50u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EEC8E10u;
    static constexpr ::std::uintptr_t kRva_AOFPPFNHFLK = 0x1EEC8ED0u;
    static constexpr ::std::uintptr_t kRva_DNEKNLFCJCN = 0x1EEC9040u;
    static constexpr ::std::uintptr_t kRva_EFJCHCBMOKD = 0x1EEC9090u;
    static constexpr ::std::uintptr_t kRva_OOGKECBIKHC = 0x1EEC9200u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x1EEC9250u;
    static constexpr ::std::uintptr_t kRva_FKHABBFPGFA = 0x1EEC93C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOEJIONOII_TypeDefinitionIndex = 11004u;
#pragma pack(push, 1)
class GMOEJIONOII : public ::Il2CppObject {
public:
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x10
    ::System::UInt32 IKKNJMJCDOJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEC9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EEC88B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1EEC88C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1EEC8970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1EEC8980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EEC8990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GMOEJIONOII*, ::GMOEJIONOII*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EEC89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GMOEJIONOII* a1, ::GMOEJIONOII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GMOEJIONOII*, ::GMOEJIONOII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GMOEJIONOII*, ::GMOEJIONOII*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EEC8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GMOEJIONOII* a1, ::GMOEJIONOII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GMOEJIONOII*, ::GMOEJIONOII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::GMOEJIONOII*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x1EEC8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::GMOEJIONOII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GMOEJIONOII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1EEC8C20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1EEC8D30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::GMOEJIONOII*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EEC8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::GMOEJIONOII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GMOEJIONOII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::GMOEJIONOII*, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EEC8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::GMOEJIONOII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GMOEJIONOII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AOFPPFNHFLK = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_AOFPPFNHFLK { static constexpr ::std::uintptr_t rva = 0x1EEC8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFPPFNHFLK"; using Fn = Fn_AOFPPFNHFLK; };
    ::System::UInt64 AOFPPFNHFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_AOFPPFNHFLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_AOFPPFNHFLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNEKNLFCJCN = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DNEKNLFCJCN { static constexpr ::std::uintptr_t rva = 0x1EEC9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNEKNLFCJCN"; using Fn = Fn_DNEKNLFCJCN; };
    ::System::Void DNEKNLFCJCN(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_DNEKNLFCJCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_DNEKNLFCJCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFJCHCBMOKD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EFJCHCBMOKD { static constexpr ::std::uintptr_t rva = 0x1EEC9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJCHCBMOKD"; using Fn = Fn_EFJCHCBMOKD; };
    ::System::UInt32 EFJCHCBMOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_EFJCHCBMOKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_EFJCHCBMOKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGKECBIKHC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOGKECBIKHC { static constexpr ::std::uintptr_t rva = 0x1EEC9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGKECBIKHC"; using Fn = Fn_OOGKECBIKHC; };
    ::System::Void OOGKECBIKHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_OOGKECBIKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_OOGKECBIKHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x1EEC9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::UInt32 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHABBFPGFA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FKHABBFPGFA { static constexpr ::std::uintptr_t rva = 0x1EEC93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHABBFPGFA"; using Fn = Fn_FKHABBFPGFA; };
    ::System::Void FKHABBFPGFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOEJIONOII_FKHABBFPGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOEJIONOII_FKHABBFPGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOEJIONOII) == 0x20, "GMOEJIONOII size mismatch");
static_assert(offsetof(GMOEJIONOII, BEHHICMOFIE) == 0x10, "GMOEJIONOII.BEHHICMOFIE offset mismatch");
static_assert(offsetof(GMOEJIONOII, IKKNJMJCDOJ) == 0x18, "GMOEJIONOII.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
