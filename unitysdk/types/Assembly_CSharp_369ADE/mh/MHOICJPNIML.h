#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHOICJPNIML_CTOR_OFFSET UNITYSDK_OFFSET(0xC987E60)
#define MHOICJPNIML_CEHLAAJNLKG_OFFSET UNITYSDK_OFFSET(0xC987F20)
#define MHOICJPNIML_EIAPDCEIPPC_OFFSET UNITYSDK_OFFSET(0xC987FC0)
#define MHOICJPNIML_NAKILKGGEDC_OFFSET UNITYSDK_OFFSET(0xC988040)
#define MHOICJPNIML_BHDGOECMFDG_OFFSET UNITYSDK_OFFSET(0xC9882B0)
#define MHOICJPNIML_LNLCIKCFJFG_OFFSET UNITYSDK_OFFSET(0xC988310)

namespace offsets {
struct MHOICJPNIML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69853u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLDCGGEPFG = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MEGLBLIJGCF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC987E60u;
    static constexpr ::std::uintptr_t kRva_CEHLAAJNLKG = 0xC987F20u;
    static constexpr ::std::uintptr_t kRva_EIAPDCEIPPC = 0xC987FC0u;
    static constexpr ::std::uintptr_t kRva_NAKILKGGEDC = 0xC988040u;
    static constexpr ::std::uintptr_t kRva_BHDGOECMFDG = 0xC9882B0u;
    static constexpr ::std::uintptr_t kRva_LNLCIKCFJFG = 0xC988310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHOICJPNIML_TypeDefinitionIndex = 69853u;
#pragma pack(push, 1)
class MHOICJPNIML : public ::Il2CppObject {
public:
    ::ILCBMMHOHMM* EDLDCGGEPFG; // 0x10
    ::LLMNADLMHPJ* EEFMDEHLLFI; // 0x18
    ::HJCHNOIBJCA* MEGLBLIJGCF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLMNADLMHPJ*, ::HJCHNOIBJCA*, ::ILCBMMHOHMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC987E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLMNADLMHPJ* a1, ::HJCHNOIBJCA* a2, ::ILCBMMHOHMM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOICJPNIML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLMNADLMHPJ*, ::HJCHNOIBJCA*, ::ILCBMMHOHMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOICJPNIML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CEHLAAJNLKG = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CEHLAAJNLKG { static constexpr ::std::uintptr_t rva = 0xC987F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHLAAJNLKG"; using Fn = Fn_CEHLAAJNLKG; };
    ::System::Void CEHLAAJNLKG(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOICJPNIML_CEHLAAJNLKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOICJPNIML_CEHLAAJNLKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIAPDCEIPPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIAPDCEIPPC { static constexpr ::std::uintptr_t rva = 0xC987FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIAPDCEIPPC"; using Fn = Fn_EIAPDCEIPPC; };
    ::System::Void EIAPDCEIPPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOICJPNIML_EIAPDCEIPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOICJPNIML_EIAPDCEIPPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAKILKGGEDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAKILKGGEDC { static constexpr ::std::uintptr_t rva = 0xC988040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKILKGGEDC"; using Fn = Fn_NAKILKGGEDC; };
    ::System::Void NAKILKGGEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOICJPNIML_NAKILKGGEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOICJPNIML_NAKILKGGEDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHDGOECMFDG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BHDGOECMFDG { static constexpr ::std::uintptr_t rva = 0xC9882B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDGOECMFDG"; using Fn = Fn_BHDGOECMFDG; };
    ::System::Boolean BHDGOECMFDG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOICJPNIML_BHDGOECMFDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOICJPNIML_BHDGOECMFDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNLCIKCFJFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNLCIKCFJFG { static constexpr ::std::uintptr_t rva = 0xC988310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLCIKCFJFG"; using Fn = Fn_LNLCIKCFJFG; };
    ::System::Void LNLCIKCFJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOICJPNIML_LNLCIKCFJFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOICJPNIML_LNLCIKCFJFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHOICJPNIML) == 0x28, "MHOICJPNIML size mismatch");
static_assert(offsetof(MHOICJPNIML, EDLDCGGEPFG) == 0x10, "MHOICJPNIML.EDLDCGGEPFG offset mismatch");
static_assert(offsetof(MHOICJPNIML, EEFMDEHLLFI) == 0x18, "MHOICJPNIML.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MHOICJPNIML, MEGLBLIJGCF) == 0x20, "MHOICJPNIML.MEGLBLIJGCF offset mismatch");
UNITYSDK_DIAG_POP
