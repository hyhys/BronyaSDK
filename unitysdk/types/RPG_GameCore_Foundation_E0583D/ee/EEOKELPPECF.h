#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEOKELPPECF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDE3E40)
#define EEOKELPPECF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDE45A0)
#define EEOKELPPECF_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0x1FDE3C00)
#define EEOKELPPECF_OOCHBIFMPJM_OFFSET UNITYSDK_OFFSET(0x1FDDCA80)
#define EEOKELPPECF_CIIGGPAMEIO_OFFSET UNITYSDK_OFFSET(0x1FDDD1F0)
#define EEOKELPPECF_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1FDDCB10)
#define EEOKELPPECF_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1FDDCAE0)
#define EEOKELPPECF_FODFJDNFEJG_OFFSET UNITYSDK_OFFSET(0x1FDE4060)

namespace offsets {
struct EEOKELPPECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6582u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEMBEDOKMEI = 0x10u;
    static constexpr ::std::size_t kField_KFBFGALBKNM = 0x18u;
    static constexpr ::std::size_t kField_CMEFOFJOFFC = 0x20u;
    static constexpr ::std::size_t kField_OICDAMJLDIK = 0x24u;
    static constexpr ::std::uint32_t kStatic_PCPCFNGGCOE = 0x233C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDE3E40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDE45A0u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0x1FDE3C00u;
    static constexpr int kSlot_BKHKBEJCGJK = 4;
    static constexpr ::std::uintptr_t kRva_OOCHBIFMPJM = 0x1FDDCA80u;
    static constexpr ::std::uintptr_t kRva_CIIGGPAMEIO = 0x1FDDD1F0u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1FDDCB10u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1FDDCAE0u;
    static constexpr ::std::uintptr_t kRva_FODFJDNFEJG = 0x1FDE4060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEOKELPPECF_TypeDefinitionIndex = 6582u;
#pragma pack(push, 1)
class EEOKELPPECF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::IAOFEGDCKCF*>* HEMBEDOKMEI; // 0x10
    ::System::Random* KFBFGALBKNM; // 0x18
    ::System::Byte CMEFOFJOFFC; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single OICDAMJLDIK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_PCPCFNGGCOE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(EEOKELPPECF_TypeDefinitionIndex, 0x233C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDE3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDE45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0x1FDE3C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOCHBIFMPJM = ::EEOKELPPECF* (*)(::EEOKELPPECF*, const ::MethodInfo*);
    struct Hook_OOCHBIFMPJM { static constexpr ::std::uintptr_t rva = 0x1FDDCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCHBIFMPJM"; using Fn = Fn_OOCHBIFMPJM; };
    static ::EEOKELPPECF* OOCHBIFMPJM(::EEOKELPPECF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_OOCHBIFMPJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEOKELPPECF* (*)(::EEOKELPPECF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_OOCHBIFMPJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CIIGGPAMEIO = ::System::Void (*)(::EEOKELPPECF*, const ::MethodInfo*);
    struct Hook_CIIGGPAMEIO { static constexpr ::std::uintptr_t rva = 0x1FDDD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIGGPAMEIO"; using Fn = Fn_CIIGGPAMEIO; };
    static ::System::Void CIIGGPAMEIO(::EEOKELPPECF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_CIIGGPAMEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EEOKELPPECF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_CIIGGPAMEIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1FDDCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1FDDCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FODFJDNFEJG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FODFJDNFEJG { static constexpr ::std::uintptr_t rva = 0x1FDE4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODFJDNFEJG"; using Fn = Fn_FODFJDNFEJG; };
    ::System::Single FODFJDNFEJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOKELPPECF_FODFJDNFEJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOKELPPECF_FODFJDNFEJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEOKELPPECF) == 0x28, "EEOKELPPECF size mismatch");
static_assert(offsetof(EEOKELPPECF, HEMBEDOKMEI) == 0x10, "EEOKELPPECF.HEMBEDOKMEI offset mismatch");
static_assert(offsetof(EEOKELPPECF, KFBFGALBKNM) == 0x18, "EEOKELPPECF.KFBFGALBKNM offset mismatch");
static_assert(offsetof(EEOKELPPECF, CMEFOFJOFFC) == 0x20, "EEOKELPPECF.CMEFOFJOFFC offset mismatch");
static_assert(offsetof(EEOKELPPECF, OICDAMJLDIK) == 0x24, "EEOKELPPECF.OICDAMJLDIK offset mismatch");
UNITYSDK_DIAG_POP
