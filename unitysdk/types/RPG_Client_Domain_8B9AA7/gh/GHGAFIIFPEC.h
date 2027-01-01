#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHGAFIIFPEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51A820)
#define GHGAFIIFPEC_KEBEIGGJIPA_OFFSET UNITYSDK_OFFSET(0x1E51A8B0)
#define GHGAFIIFPEC_HMEHKBCAONE_OFFSET UNITYSDK_OFFSET(0x1E51AB10)
#define GHGAFIIFPEC_DHBELBCPNBP_OFFSET UNITYSDK_OFFSET(0x1E51AB50)
#define GHGAFIIFPEC_BLPMILFCFBG_OFFSET UNITYSDK_OFFSET(0x1E51ADB0)
#define GHGAFIIFPEC_PGBIPGAOKFG_OFFSET UNITYSDK_OFFSET(0x1E51AE10)
#define GHGAFIIFPEC_AMAIAJLMDIH_OFFSET UNITYSDK_OFFSET(0x1E51AF20)
#define GHGAFIIFPEC_NPALABKHMLL_OFFSET UNITYSDK_OFFSET(0x1E51B440)

namespace offsets {
struct GHGAFIIFPEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43485u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_CCECMIKFAME = 0x18u;
    static constexpr ::std::size_t kField_BFNJCCIHKBI = 0x20u;
    static constexpr ::std::size_t kField_JIFFPCDGGID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51A820u;
    static constexpr ::std::uintptr_t kRva_KEBEIGGJIPA = 0x1E51A8B0u;
    static constexpr ::std::uintptr_t kRva_HMEHKBCAONE = 0x1E51AB10u;
    static constexpr ::std::uintptr_t kRva_DHBELBCPNBP = 0x1E51AB50u;
    static constexpr ::std::uintptr_t kRva_BLPMILFCFBG = 0x1E51ADB0u;
    static constexpr ::std::uintptr_t kRva_PGBIPGAOKFG = 0x1E51AE10u;
    static constexpr ::std::uintptr_t kRva_AMAIAJLMDIH = 0x1E51AF20u;
    static constexpr ::std::uintptr_t kRva_NPALABKHMLL = 0x1E51B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHGAFIIFPEC_TypeDefinitionIndex = 43485u;
#pragma pack(push, 1)
class GHGAFIIFPEC : public ::Il2CppObject {
public:
    ::HPNACKEGJIF* LIOJKFIGGIJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::AJPKLDCIKGL*>* CCECMIKFAME; // 0x18
    ::AJPKLDCIKGL* BFNJCCIHKBI; // 0x20
    ::FNHHCDAKILF* JIFFPCDGGID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HPNACKEGJIF*, ::FNHHCDAKILF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPNACKEGJIF* a1, ::FNHHCDAKILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPNACKEGJIF*, ::FNHHCDAKILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEBEIGGJIPA = ::AJPKLDCIKGL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEBEIGGJIPA { static constexpr ::std::uintptr_t rva = 0x1E51A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBEIGGJIPA"; using Fn = Fn_KEBEIGGJIPA; };
    ::AJPKLDCIKGL* KEBEIGGJIPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_KEBEIGGJIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPKLDCIKGL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_KEBEIGGJIPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMEHKBCAONE = ::AJPKLDCIKGL* (*)(void*, const ::MethodInfo*);
    struct Hook_HMEHKBCAONE { static constexpr ::std::uintptr_t rva = 0x1E51AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEHKBCAONE"; using Fn = Fn_HMEHKBCAONE; };
    ::AJPKLDCIKGL* HMEHKBCAONE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_HMEHKBCAONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPKLDCIKGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_HMEHKBCAONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBELBCPNBP = ::System::UInt32 (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*);
    struct Hook_DHBELBCPNBP { static constexpr ::std::uintptr_t rva = 0x1E51AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBELBCPNBP"; using Fn = Fn_DHBELBCPNBP; };
    ::System::UInt32 DHBELBCPNBP(::AJPKLDCIKGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_DHBELBCPNBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_DHBELBCPNBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLPMILFCFBG = ::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*);
    struct Hook_BLPMILFCFBG { static constexpr ::std::uintptr_t rva = 0x1E51ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPMILFCFBG"; using Fn = Fn_BLPMILFCFBG; };
    ::GPLMLPKBGGE* BLPMILFCFBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_BLPMILFCFBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_BLPMILFCFBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGBIPGAOKFG = ::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_PGBIPGAOKFG { static constexpr ::std::uintptr_t rva = 0x1E51AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBIPGAOKFG"; using Fn = Fn_PGBIPGAOKFG; };
    ::System::Void PGBIPGAOKFG(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_PGBIPGAOKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_PGBIPGAOKFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMAIAJLMDIH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMAIAJLMDIH { static constexpr ::std::uintptr_t rva = 0x1E51AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMAIAJLMDIH"; using Fn = Fn_AMAIAJLMDIH; };
    ::System::Void AMAIAJLMDIH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_AMAIAJLMDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_AMAIAJLMDIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPALABKHMLL = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPALABKHMLL { static constexpr ::std::uintptr_t rva = 0x1E51B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPALABKHMLL"; using Fn = Fn_NPALABKHMLL; };
    ::GPLMLPKBGGE* NPALABKHMLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGAFIIFPEC_NPALABKHMLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGAFIIFPEC_NPALABKHMLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHGAFIIFPEC) == 0x30, "GHGAFIIFPEC size mismatch");
static_assert(offsetof(GHGAFIIFPEC, LIOJKFIGGIJ) == 0x10, "GHGAFIIFPEC.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(GHGAFIIFPEC, CCECMIKFAME) == 0x18, "GHGAFIIFPEC.CCECMIKFAME offset mismatch");
static_assert(offsetof(GHGAFIIFPEC, BFNJCCIHKBI) == 0x20, "GHGAFIIFPEC.BFNJCCIHKBI offset mismatch");
static_assert(offsetof(GHGAFIIFPEC, JIFFPCDGGID) == 0x28, "GHGAFIIFPEC.JIFFPCDGGID offset mismatch");
UNITYSDK_DIAG_POP
