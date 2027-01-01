#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHCBAPLJPKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD56C0)
#define AHCBAPLJPKB_INIT_OFFSET UNITYSDK_OFFSET(0x1ECD4D90)
#define AHCBAPLJPKB_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1ECD4DA0)
#define AHCBAPLJPKB_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1ECD4E50)
#define AHCBAPLJPKB_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1ECD4E60)
#define AHCBAPLJPKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1ECD4E70)
#define AHCBAPLJPKB_ICNGBHECJAH_OFFSET UNITYSDK_OFFSET(0x1ECD4E80)
#define AHCBAPLJPKB_BCBJEPGIINF_OFFSET UNITYSDK_OFFSET(0x1ECD4E90)
#define AHCBAPLJPKB_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1ECD4EA0)
#define AHCBAPLJPKB_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1ECD4FD0)
#define AHCBAPLJPKB_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1ECD5180)
#define AHCBAPLJPKB_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x1ECD5190)
#define AHCBAPLJPKB_EQUALS_OFFSET UNITYSDK_OFFSET(0x1ECD5250)
#define AHCBAPLJPKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1ECD5340)
#define AHCBAPLJPKB_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1ECD5360)
#define AHCBAPLJPKB_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1ECD5420)
#define AHCBAPLJPKB_ILOAONOBINN_OFFSET UNITYSDK_OFFSET(0x1ECD54E0)
#define AHCBAPLJPKB_PMFEJLBJIIA_OFFSET UNITYSDK_OFFSET(0x1ECD5670)

namespace offsets {
struct AHCBAPLJPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_CLKPCMIPJOE = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD56C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1ECD4D90u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1ECD4DA0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1ECD4E50u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1ECD4E60u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1ECD4E70u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ICNGBHECJAH = 0x1ECD4E80u;
    static constexpr int kSlot_ICNGBHECJAH = 9;
    static constexpr ::std::uintptr_t kRva_BCBJEPGIINF = 0x1ECD4E90u;
    static constexpr int kSlot_BCBJEPGIINF = 10;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1ECD4EA0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1ECD4FD0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1ECD5180u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x1ECD5190u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1ECD5250u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1ECD5340u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1ECD5360u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1ECD5420u;
    static constexpr ::std::uintptr_t kRva_ILOAONOBINN = 0x1ECD54E0u;
    static constexpr ::std::uintptr_t kRva_PMFEJLBJIIA = 0x1ECD5670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHCBAPLJPKB_TypeDefinitionIndex = 10996u;
#pragma pack(push, 1)
class AHCBAPLJPKB : public ::Il2CppObject {
public:
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x10
    ::System::Boolean CLKPCMIPJOE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IKKNJMJCDOJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1ECD4D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1ECD4DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1ECD4E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1ECD4E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1ECD4E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ICNGBHECJAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ICNGBHECJAH { static constexpr ::std::uintptr_t rva = 0x1ECD4E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ICNGBHECJAH"; using Fn = Fn_ICNGBHECJAH; };
    ::System::Boolean ICNGBHECJAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_ICNGBHECJAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_ICNGBHECJAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ICNGBHECJAH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BCBJEPGIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBJEPGIINF { static constexpr ::std::uintptr_t rva = 0x1ECD4E90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BCBJEPGIINF"; using Fn = Fn_BCBJEPGIINF; };
    ::System::Void BCBJEPGIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_BCBJEPGIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_BCBJEPGIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BCBJEPGIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1ECD4EA0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::AHCBAPLJPKB*, ::AHCBAPLJPKB*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1ECD4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::AHCBAPLJPKB* a1, ::AHCBAPLJPKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHCBAPLJPKB*, ::AHCBAPLJPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::AHCBAPLJPKB*, ::AHCBAPLJPKB*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1ECD5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::AHCBAPLJPKB* a1, ::AHCBAPLJPKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHCBAPLJPKB*, ::AHCBAPLJPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::AHCBAPLJPKB*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x1ECD5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::AHCBAPLJPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHCBAPLJPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1ECD5250u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1ECD5340u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::AHCBAPLJPKB*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1ECD5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::AHCBAPLJPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHCBAPLJPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::AHCBAPLJPKB*, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1ECD5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::AHCBAPLJPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHCBAPLJPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILOAONOBINN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILOAONOBINN { static constexpr ::std::uintptr_t rva = 0x1ECD54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILOAONOBINN"; using Fn = Fn_ILOAONOBINN; };
    ::Il2CppObject* ILOAONOBINN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_ILOAONOBINN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_ILOAONOBINN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMFEJLBJIIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMFEJLBJIIA { static constexpr ::std::uintptr_t rva = 0x1ECD5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFEJLBJIIA"; using Fn = Fn_PMFEJLBJIIA; };
    ::System::Void PMFEJLBJIIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCBAPLJPKB_PMFEJLBJIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCBAPLJPKB_PMFEJLBJIIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHCBAPLJPKB) == 0x20, "AHCBAPLJPKB size mismatch");
static_assert(offsetof(AHCBAPLJPKB, BEHHICMOFIE) == 0x10, "AHCBAPLJPKB.BEHHICMOFIE offset mismatch");
static_assert(offsetof(AHCBAPLJPKB, CLKPCMIPJOE) == 0x18, "AHCBAPLJPKB.CLKPCMIPJOE offset mismatch");
static_assert(offsetof(AHCBAPLJPKB, IKKNJMJCDOJ) == 0x1C, "AHCBAPLJPKB.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
