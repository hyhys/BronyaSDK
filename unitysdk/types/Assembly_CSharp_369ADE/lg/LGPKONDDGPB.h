#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGPKONDDGPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC694E20)
#define LGPKONDDGPB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC695E50)
#define LGPKONDDGPB_MMLFGEIHPML_OFFSET UNITYSDK_OFFSET(0xC695230)
#define LGPKONDDGPB_LMAFIOLAGDA_OFFSET UNITYSDK_OFFSET(0xC695270)
#define LGPKONDDGPB_KKHKPOFINPI_OFFSET UNITYSDK_OFFSET(0xC694EA0)
#define LGPKONDDGPB_LGEDOBDMIJC_OFFSET UNITYSDK_OFFSET(0xC6952B0)
#define LGPKONDDGPB_IAJDJGCPDLH_OFFSET UNITYSDK_OFFSET(0xC695880)

namespace offsets {
struct LGPKONDDGPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFELKELDAFP = 0x10u;
    static constexpr ::std::size_t kField_FIDJDAAPECB = 0x18u;
    static constexpr ::std::uint32_t kStatic_LHAGCOCNHNG = 0x681A0u;
    static constexpr ::std::uint32_t kStatic_FAOLDNBDFMG = 0x681A8u;
    static constexpr ::std::uint32_t kStatic_BCEKLGDAPCN = 0x681B0u;
    static constexpr ::std::uint32_t kStatic_EMIIHCPBODC = 0x681B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC694E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC695E50u;
    static constexpr ::std::uintptr_t kRva_MMLFGEIHPML = 0xC695230u;
    static constexpr ::std::uintptr_t kRva_LMAFIOLAGDA = 0xC695270u;
    static constexpr ::std::uintptr_t kRva_KKHKPOFINPI = 0xC694EA0u;
    static constexpr ::std::uintptr_t kRva_LGEDOBDMIJC = 0xC6952B0u;
    static constexpr ::std::uintptr_t kRva_IAJDJGCPDLH = 0xC695880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGPKONDDGPB_TypeDefinitionIndex = 76504u;
#pragma pack(push, 1)
class LGPKONDDGPB : public ::Il2CppObject {
public:
    ::Il2CppList<::CHNKGINBJBI*>* NFELKELDAFP; // 0x10
    ::Il2CppList<::LJFMPPNPGAA*>* FIDJDAAPECB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::LFOAAABKKHC*>** StaticGet_LHAGCOCNHNG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::LFOAAABKKHC*>**>(::Il2CppClass::GetStaticFieldFromIndex(LGPKONDDGPB_TypeDefinitionIndex, 0x681A0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::IJCMAKLBINJ*>** StaticGet_FAOLDNBDFMG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::IJCMAKLBINJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(LGPKONDDGPB_TypeDefinitionIndex, 0x681A8u));
    }
    [[nodiscard]] static ::IJCMAKLBINJ** StaticGet_BCEKLGDAPCN() noexcept {
        return reinterpret_cast<::IJCMAKLBINJ**>(::Il2CppClass::GetStaticFieldFromIndex(LGPKONDDGPB_TypeDefinitionIndex, 0x681B0u));
    }
    [[nodiscard]] static ::LFOAAABKKHC** StaticGet_EMIIHCPBODC() noexcept {
        return reinterpret_cast<::LFOAAABKKHC**>(::Il2CppClass::GetStaticFieldFromIndex(LGPKONDDGPB_TypeDefinitionIndex, 0x681B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC694E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC695E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MMLFGEIHPML = ::Il2CppList<::CHNKGINBJBI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MMLFGEIHPML { static constexpr ::std::uintptr_t rva = 0xC695230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMLFGEIHPML"; using Fn = Fn_MMLFGEIHPML; };
    ::Il2CppList<::CHNKGINBJBI*>* MMLFGEIHPML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_MMLFGEIHPML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CHNKGINBJBI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_MMLFGEIHPML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMAFIOLAGDA = ::Il2CppList<::LJFMPPNPGAA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LMAFIOLAGDA { static constexpr ::std::uintptr_t rva = 0xC695270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMAFIOLAGDA"; using Fn = Fn_LMAFIOLAGDA; };
    ::Il2CppList<::LJFMPPNPGAA*>* LMAFIOLAGDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_LMAFIOLAGDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LJFMPPNPGAA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_LMAFIOLAGDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKHKPOFINPI = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_KKHKPOFINPI { static constexpr ::std::uintptr_t rva = 0xC694EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHKPOFINPI"; using Fn = Fn_KKHKPOFINPI; };
    ::System::Void KKHKPOFINPI(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_KKHKPOFINPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_KKHKPOFINPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGEDOBDMIJC = ::CHNKGINBJBI* (*)(void*, ::System::Reflection::MethodInfo_*, ::OKICIAPALHL*, const ::MethodInfo*);
    struct Hook_LGEDOBDMIJC { static constexpr ::std::uintptr_t rva = 0xC6952B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGEDOBDMIJC"; using Fn = Fn_LGEDOBDMIJC; };
    ::CHNKGINBJBI* LGEDOBDMIJC(::System::Reflection::MethodInfo_* a1, ::OKICIAPALHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_LGEDOBDMIJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHNKGINBJBI* (*)(void*, ::System::Reflection::MethodInfo_*, ::OKICIAPALHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_LGEDOBDMIJC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAJDJGCPDLH = ::LJFMPPNPGAA* (*)(void*, ::System::Reflection::MethodInfo_*, ::ACPNMANEGEH*, const ::MethodInfo*);
    struct Hook_IAJDJGCPDLH { static constexpr ::std::uintptr_t rva = 0xC695880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJDJGCPDLH"; using Fn = Fn_IAJDJGCPDLH; };
    ::LJFMPPNPGAA* IAJDJGCPDLH(::System::Reflection::MethodInfo_* a1, ::ACPNMANEGEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKONDDGPB_IAJDJGCPDLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFMPPNPGAA* (*)(void*, ::System::Reflection::MethodInfo_*, ::ACPNMANEGEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKONDDGPB_IAJDJGCPDLH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGPKONDDGPB) == 0x20, "LGPKONDDGPB size mismatch");
static_assert(offsetof(LGPKONDDGPB, NFELKELDAFP) == 0x10, "LGPKONDDGPB.NFELKELDAFP offset mismatch");
static_assert(offsetof(LGPKONDDGPB, FIDJDAAPECB) == 0x18, "LGPKONDDGPB.FIDJDAAPECB offset mismatch");
UNITYSDK_DIAG_POP
