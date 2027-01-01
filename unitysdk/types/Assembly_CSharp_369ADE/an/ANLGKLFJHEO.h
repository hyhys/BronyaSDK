#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANLGKLFJHEO_CCTOR_OFFSET UNITYSDK_OFFSET(0x170C55E0)
#define ANLGKLFJHEO_JGMLLOGAFFE_OFFSET UNITYSDK_OFFSET(0x170C4B90)
#define ANLGKLFJHEO_BFNAEOPBGLC_OFFSET UNITYSDK_OFFSET(0x170C4F20)
#define ANLGKLFJHEO_JFNPJLOLOIC_OFFSET UNITYSDK_OFFSET(0x170C4FB0)
#define ANLGKLFJHEO_FKGDMKELEOC_OFFSET UNITYSDK_OFFSET(0x170C5020)
#define ANLGKLFJHEO_IAHJBJGDPDG_OFFSET UNITYSDK_OFFSET(0x170C5090)
#define ANLGKLFJHEO_HGEFMLHHFAG_OFFSET UNITYSDK_OFFSET(0x170C5100)
#define ANLGKLFJHEO_PMGPHIJPDNA_OFFSET UNITYSDK_OFFSET(0x170C5170)
#define ANLGKLFJHEO_FEKHAOKCMIE_OFFSET UNITYSDK_OFFSET(0x170C5200)
#define ANLGKLFJHEO_OBLEEOBODFH_OFFSET UNITYSDK_OFFSET(0x170C5280)
#define ANLGKLFJHEO_EOFKKBJEBNH_OFFSET UNITYSDK_OFFSET(0x170C5300)
#define ANLGKLFJHEO_DHBIFONHBMI_OFFSET UNITYSDK_OFFSET(0x170C4C00)
#define ANLGKLFJHEO_DBIELBAPKIK_OFFSET UNITYSDK_OFFSET(0x170C53B0)

namespace offsets {
struct ANLGKLFJHEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DBCMEECFEBC = 0x3A8C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170C55E0u;
    static constexpr ::std::uintptr_t kRva_JGMLLOGAFFE = 0x170C4B90u;
    static constexpr ::std::uintptr_t kRva_BFNAEOPBGLC = 0x170C4F20u;
    static constexpr ::std::uintptr_t kRva_JFNPJLOLOIC = 0x170C4FB0u;
    static constexpr ::std::uintptr_t kRva_FKGDMKELEOC = 0x170C5020u;
    static constexpr ::std::uintptr_t kRva_IAHJBJGDPDG = 0x170C5090u;
    static constexpr ::std::uintptr_t kRva_HGEFMLHHFAG = 0x170C5100u;
    static constexpr ::std::uintptr_t kRva_PMGPHIJPDNA = 0x170C5170u;
    static constexpr ::std::uintptr_t kRva_FEKHAOKCMIE = 0x170C5200u;
    static constexpr ::std::uintptr_t kRva_OBLEEOBODFH = 0x170C5280u;
    static constexpr ::std::uintptr_t kRva_EOFKKBJEBNH = 0x170C5300u;
    static constexpr ::std::uintptr_t kRva_DHBIFONHBMI = 0x170C4C00u;
    static constexpr ::std::uintptr_t kRva_DBIELBAPKIK = 0x170C53B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANLGKLFJHEO_TypeDefinitionIndex = 62566u;
#pragma pack(push, 1)
class ANLGKLFJHEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_DBCMEECFEBC() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ANLGKLFJHEO_TypeDefinitionIndex, 0x3A8C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170C55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JGMLLOGAFFE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JGMLLOGAFFE { static constexpr ::std::uintptr_t rva = 0x170C4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMLLOGAFFE"; using Fn = Fn_JGMLLOGAFFE; };
    static ::System::Void JGMLLOGAFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_JGMLLOGAFFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_JGMLLOGAFFE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BFNAEOPBGLC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BFNAEOPBGLC { static constexpr ::std::uintptr_t rva = 0x170C4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNAEOPBGLC"; using Fn = Fn_BFNAEOPBGLC; };
    static ::System::Void BFNAEOPBGLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_BFNAEOPBGLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_BFNAEOPBGLC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JFNPJLOLOIC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JFNPJLOLOIC { static constexpr ::std::uintptr_t rva = 0x170C4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNPJLOLOIC"; using Fn = Fn_JFNPJLOLOIC; };
    static ::System::Void JFNPJLOLOIC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_JFNPJLOLOIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_JFNPJLOLOIC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FKGDMKELEOC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FKGDMKELEOC { static constexpr ::std::uintptr_t rva = 0x170C5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGDMKELEOC"; using Fn = Fn_FKGDMKELEOC; };
    static ::System::Void FKGDMKELEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_FKGDMKELEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_FKGDMKELEOC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IAHJBJGDPDG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IAHJBJGDPDG { static constexpr ::std::uintptr_t rva = 0x170C5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHJBJGDPDG"; using Fn = Fn_IAHJBJGDPDG; };
    static ::System::Void IAHJBJGDPDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_IAHJBJGDPDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_IAHJBJGDPDG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGEFMLHHFAG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HGEFMLHHFAG { static constexpr ::std::uintptr_t rva = 0x170C5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGEFMLHHFAG"; using Fn = Fn_HGEFMLHHFAG; };
    static ::System::Void HGEFMLHHFAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_HGEFMLHHFAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_HGEFMLHHFAG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PMGPHIJPDNA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PMGPHIJPDNA { static constexpr ::std::uintptr_t rva = 0x170C5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMGPHIJPDNA"; using Fn = Fn_PMGPHIJPDNA; };
    static ::System::Void PMGPHIJPDNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_PMGPHIJPDNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_PMGPHIJPDNA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FEKHAOKCMIE = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FEKHAOKCMIE { static constexpr ::std::uintptr_t rva = 0x170C5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHAOKCMIE"; using Fn = Fn_FEKHAOKCMIE; };
    static ::System::Void FEKHAOKCMIE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_FEKHAOKCMIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_FEKHAOKCMIE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OBLEEOBODFH = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OBLEEOBODFH { static constexpr ::std::uintptr_t rva = 0x170C5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLEEOBODFH"; using Fn = Fn_OBLEEOBODFH; };
    static ::System::Void OBLEEOBODFH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_OBLEEOBODFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_OBLEEOBODFH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOFKKBJEBNH = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EOFKKBJEBNH { static constexpr ::std::uintptr_t rva = 0x170C5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFKKBJEBNH"; using Fn = Fn_EOFKKBJEBNH; };
    static ::System::Void EOFKKBJEBNH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_EOFKKBJEBNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_EOFKKBJEBNH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DHBIFONHBMI = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DHBIFONHBMI { static constexpr ::std::uintptr_t rva = 0x170C4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBIFONHBMI"; using Fn = Fn_DHBIFONHBMI; };
    static ::System::Void DHBIFONHBMI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_DHBIFONHBMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_DHBIFONHBMI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBIELBAPKIK = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DBIELBAPKIK { static constexpr ::std::uintptr_t rva = 0x170C53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIELBAPKIK"; using Fn = Fn_DBIELBAPKIK; };
    static ::System::String* DBIELBAPKIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGKLFJHEO_DBIELBAPKIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGKLFJHEO_DBIELBAPKIK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANLGKLFJHEO) == 0x10, "ANLGKLFJHEO size mismatch");
UNITYSDK_DIAG_POP
