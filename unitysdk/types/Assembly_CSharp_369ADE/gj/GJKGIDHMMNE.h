#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJKGIDHMMNE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17501F50)
#define GJKGIDHMMNE_IKAHNBNDHDL_OFFSET UNITYSDK_OFFSET(0x175010C0)
#define GJKGIDHMMNE_JDAIJFKEJIJ_OFFSET UNITYSDK_OFFSET(0x17501600)
#define GJKGIDHMMNE_KBIDMAKCJEF_OFFSET UNITYSDK_OFFSET(0x175019E0)
#define GJKGIDHMMNE_IBFJEOMEKHB_OFFSET UNITYSDK_OFFSET(0x17501E70)
#define GJKGIDHMMNE_EACMKNIJLDK_OFFSET UNITYSDK_OFFSET(0x17501ED0)
#define GJKGIDHMMNE_FNPKEIBCPOF_OFFSET UNITYSDK_OFFSET(0x175013D0)
#define GJKGIDHMMNE_IPMMBHHMNCA_OFFSET UNITYSDK_OFFSET(0x17501190)
#define GJKGIDHMMNE_DFLFBMCNNNK_OFFSET UNITYSDK_OFFSET(0x17501B70)

namespace offsets {
struct GJKGIDHMMNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72526u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BPCEIPKOFEI = 0x68010u;
    static constexpr ::std::uint32_t kStatic_PGFGEANDAEF = 0x68018u;
    static constexpr ::std::uint32_t kStatic_ECCHJMONEKL = 0x68020u;
    static constexpr ::std::uint32_t kStatic_FMBHLCBOFAD = 0x14EF0u;
    static constexpr ::std::uint32_t kStatic_FPMKOHIJLMN = 0x14EF1u;
    static constexpr ::std::uint32_t kStatic_PKHAGCGAAJH = 0x14EF2u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17501F50u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL = 0x175010C0u;
    static constexpr ::std::uintptr_t kRva_JDAIJFKEJIJ = 0x17501600u;
    static constexpr ::std::uintptr_t kRva_KBIDMAKCJEF = 0x175019E0u;
    static constexpr ::std::uintptr_t kRva_IBFJEOMEKHB = 0x17501E70u;
    static constexpr ::std::uintptr_t kRva_EACMKNIJLDK = 0x17501ED0u;
    static constexpr ::std::uintptr_t kRva_FNPKEIBCPOF = 0x175013D0u;
    static constexpr ::std::uintptr_t kRva_IPMMBHHMNCA = 0x17501190u;
    static constexpr ::std::uintptr_t kRva_DFLFBMCNNNK = 0x17501B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJKGIDHMMNE_TypeDefinitionIndex = 72526u;
#pragma pack(push, 1)
class GJKGIDHMMNE : public ::Il2CppObject {
public:
    using KPKABGLMBEE = ::GJKGIDHMMNE__KPKABGLMBEE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::GJKGIDHMMNE__KPKABGLMBEE>** StaticGet_BPCEIPKOFEI() noexcept {
        return reinterpret_cast<::Il2CppList<::GJKGIDHMMNE__KPKABGLMBEE>**>(::Il2CppClass::GetStaticFieldFromIndex(GJKGIDHMMNE_TypeDefinitionIndex, 0x68010u));
    }
    [[nodiscard]] static ::Il2CppArray<::KEAPJMLCJFM>** StaticGet_PGFGEANDAEF() noexcept {
        return reinterpret_cast<::Il2CppArray<::KEAPJMLCJFM>**>(::Il2CppClass::GetStaticFieldFromIndex(GJKGIDHMMNE_TypeDefinitionIndex, 0x68018u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_ECCHJMONEKL() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GJKGIDHMMNE_TypeDefinitionIndex, 0x68020u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FMBHLCBOFAD() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GJKGIDHMMNE_TypeDefinitionIndex, 0x14EF0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FPMKOHIJLMN() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GJKGIDHMMNE_TypeDefinitionIndex, 0x14EF1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_PKHAGCGAAJH() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GJKGIDHMMNE_TypeDefinitionIndex, 0x14EF2u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17501F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IKAHNBNDHDL = ::System::Void (*)(::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL { static constexpr ::std::uintptr_t rva = 0x175010C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL; };
    static ::System::Void IKAHNBNDHDL(::PHHBNPBBKGE* a1, ::System::UInt32 a2, ::System::UInt16 a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_IKAHNBNDHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_IKAHNBNDHDL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JDAIJFKEJIJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JDAIJFKEJIJ { static constexpr ::std::uintptr_t rva = 0x17501600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAIJFKEJIJ"; using Fn = Fn_JDAIJFKEJIJ; };
    static ::System::Void JDAIJFKEJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_JDAIJFKEJIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_JDAIJFKEJIJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KBIDMAKCJEF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KBIDMAKCJEF { static constexpr ::std::uintptr_t rva = 0x175019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIDMAKCJEF"; using Fn = Fn_KBIDMAKCJEF; };
    static ::System::Void KBIDMAKCJEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_KBIDMAKCJEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_KBIDMAKCJEF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IBFJEOMEKHB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IBFJEOMEKHB { static constexpr ::std::uintptr_t rva = 0x17501E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFJEOMEKHB"; using Fn = Fn_IBFJEOMEKHB; };
    static ::System::Void IBFJEOMEKHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_IBFJEOMEKHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_IBFJEOMEKHB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EACMKNIJLDK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EACMKNIJLDK { static constexpr ::std::uintptr_t rva = 0x17501ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EACMKNIJLDK"; using Fn = Fn_EACMKNIJLDK; };
    static ::System::Void EACMKNIJLDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_EACMKNIJLDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_EACMKNIJLDK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPKEIBCPOF = ::System::Void (*)(::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNPKEIBCPOF { static constexpr ::std::uintptr_t rva = 0x175013D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPKEIBCPOF"; using Fn = Fn_FNPKEIBCPOF; };
    static ::System::Void FNPKEIBCPOF(::PHHBNPBBKGE* a1, ::System::UInt32 a2, ::System::UInt16 a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_FNPKEIBCPOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_FNPKEIBCPOF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IPMMBHHMNCA = ::System::Boolean (*)(::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPMMBHHMNCA { static constexpr ::std::uintptr_t rva = 0x17501190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMMBHHMNCA"; using Fn = Fn_IPMMBHHMNCA; };
    static ::System::Boolean IPMMBHHMNCA(::PHHBNPBBKGE* a1, ::System::UInt32 a2, ::System::UInt16 a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_IPMMBHHMNCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_IPMMBHHMNCA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DFLFBMCNNNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DFLFBMCNNNK { static constexpr ::std::uintptr_t rva = 0x17501B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLFBMCNNNK"; using Fn = Fn_DFLFBMCNNNK; };
    static ::System::Void DFLFBMCNNNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_DFLFBMCNNNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_DFLFBMCNNNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJKGIDHMMNE) == 0x10, "GJKGIDHMMNE size mismatch");
UNITYSDK_DIAG_POP
