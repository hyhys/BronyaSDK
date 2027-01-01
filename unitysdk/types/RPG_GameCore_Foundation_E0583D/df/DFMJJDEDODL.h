#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFMJJDEDODL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDD7A80)
#define DFMJJDEDODL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FDD7CC0)
#define DFMJJDEDODL_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1FDD7D70)
#define DFMJJDEDODL_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1FDD7B90)
#define DFMJJDEDODL_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0x1FDD7FB0)
#define DFMJJDEDODL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FDD7FE0)
#define DFMJJDEDODL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FDD7FF0)
#define DFMJJDEDODL_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FDD8090)
#define DFMJJDEDODL_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FDD8130)
#define DFMJJDEDODL_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FDD8280)

namespace offsets {
struct DFMJJDEDODL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6580u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBDCLCIEDLP = 0x10u;
    static constexpr ::std::size_t kField_PCKJPAIKCEK = 0x18u;
    static constexpr ::std::size_t kField_FOLGGBCDKAL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDD7A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1FDD7CC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1FDD7D70u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1FDD7B90u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0x1FDD7FB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FDD7FE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FDD7FF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FDD8090u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FDD8130u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FDD8280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFMJJDEDODL_TypeDefinitionIndex = 6580u;
#pragma pack(push, 1)
class DFMJJDEDODL : public ::Il2CppObject {
public:
    ::DGGGANEOKLM* KBDCLCIEDLP; // 0x10
    ::System::Single PCKJPAIKCEK; // 0x18
    ::System::Int32 FOLGGBCDKAL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDD7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1FDD7CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1FDD7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1FDD7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0x1FDD7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FDD7FE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FDD7FF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Single (*)(::DFMJJDEDODL*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FDD8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Single BBNJCKPKPDN(::DFMJJDEDODL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::DFMJJDEDODL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::DFMJJDEDODL*, ::DFMJJDEDODL*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FDD8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::DFMJJDEDODL* a1, ::DFMJJDEDODL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DFMJJDEDODL*, ::DFMJJDEDODL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::DFMJJDEDODL*, ::DFMJJDEDODL*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FDD8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::DFMJJDEDODL* a1, ::DFMJJDEDODL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMJJDEDODL_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DFMJJDEDODL*, ::DFMJJDEDODL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMJJDEDODL_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFMJJDEDODL) == 0x20, "DFMJJDEDODL size mismatch");
static_assert(offsetof(DFMJJDEDODL, KBDCLCIEDLP) == 0x10, "DFMJJDEDODL.KBDCLCIEDLP offset mismatch");
static_assert(offsetof(DFMJJDEDODL, PCKJPAIKCEK) == 0x18, "DFMJJDEDODL.PCKJPAIKCEK offset mismatch");
static_assert(offsetof(DFMJJDEDODL, FOLGGBCDKAL) == 0x1C, "DFMJJDEDODL.FOLGGBCDKAL offset mismatch");
UNITYSDK_DIAG_POP
