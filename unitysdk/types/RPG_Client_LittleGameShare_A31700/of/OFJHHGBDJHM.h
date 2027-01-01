#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ph/PHFEBIMDLNI.h"

#define OFJHHGBDJHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E792690)
#define OFJHHGBDJHM_PINBLHOFNPB_OFFSET UNITYSDK_OFFSET(0x1E7926C0)
#define OFJHHGBDJHM_IMCFCFEFHMF_OFFSET UNITYSDK_OFFSET(0x1E792710)
#define OFJHHGBDJHM_BEDBHLNCCAE_OFFSET UNITYSDK_OFFSET(0x1E7928B0)
#define OFJHHGBDJHM_EHNKLAFBFDH_OFFSET UNITYSDK_OFFSET(0x1E792B90)
#define OFJHHGBDJHM_GAPHKHCBNHO_OFFSET UNITYSDK_OFFSET(0x1E792D30)
#define OFJHHGBDJHM_MGFBFKLKOHJ_OFFSET UNITYSDK_OFFSET(0x1E792ED0)
#define OFJHHGBDJHM_JCBEAOLCMOM_OFFSET UNITYSDK_OFFSET(0x1E793080)

namespace offsets {
struct OFJHHGBDJHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38121u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNOIOPPGBNA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E792690u;
    static constexpr ::std::uintptr_t kRva_PINBLHOFNPB = 0x1E7926C0u;
    static constexpr ::std::uintptr_t kRva_IMCFCFEFHMF = 0x1E792710u;
    static constexpr ::std::uintptr_t kRva_BEDBHLNCCAE = 0x1E7928B0u;
    static constexpr ::std::uintptr_t kRva_EHNKLAFBFDH = 0x1E792B90u;
    static constexpr ::std::uintptr_t kRva_GAPHKHCBNHO = 0x1E792D30u;
    static constexpr ::std::uintptr_t kRva_MGFBFKLKOHJ = 0x1E792ED0u;
    static constexpr ::std::uintptr_t kRva_JCBEAOLCMOM = 0x1E793080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFJHHGBDJHM_TypeDefinitionIndex = 38121u;
#pragma pack(push, 1)
class OFJHHGBDJHM : public ::PHFEBIMDLNI {
public:
    ::IJFIHJJPHNA* KNOIOPPGBNA; // 0x18
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x20
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E792690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJFIHJJPHNA* a1, ::BPHJOOGJPKD* a2, ::AIMNKMEFBKE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PINBLHOFNPB = ::PNPEAAAFLAA* (*)(void*, const ::MethodInfo*);
    struct Hook_PINBLHOFNPB { static constexpr ::std::uintptr_t rva = 0x1E7926C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINBLHOFNPB"; using Fn = Fn_PINBLHOFNPB; };
    ::PNPEAAAFLAA* PINBLHOFNPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_PINBLHOFNPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNPEAAAFLAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_PINBLHOFNPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMCFCFEFHMF = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_IMCFCFEFHMF { static constexpr ::std::uintptr_t rva = 0x1E792710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCFCFEFHMF"; using Fn = Fn_IMCFCFEFHMF; };
    ::IJFIHJJPHNA* IMCFCFEFHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_IMCFCFEFHMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_IMCFCFEFHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEDBHLNCCAE = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_BEDBHLNCCAE { static constexpr ::std::uintptr_t rva = 0x1E7928B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDBHLNCCAE"; using Fn = Fn_BEDBHLNCCAE; };
    ::IJFIHJJPHNA* BEDBHLNCCAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_BEDBHLNCCAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_BEDBHLNCCAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHNKLAFBFDH = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_EHNKLAFBFDH { static constexpr ::std::uintptr_t rva = 0x1E792B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHNKLAFBFDH"; using Fn = Fn_EHNKLAFBFDH; };
    ::IJFIHJJPHNA* EHNKLAFBFDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_EHNKLAFBFDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_EHNKLAFBFDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAPHKHCBNHO = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_GAPHKHCBNHO { static constexpr ::std::uintptr_t rva = 0x1E792D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPHKHCBNHO"; using Fn = Fn_GAPHKHCBNHO; };
    ::IJFIHJJPHNA* GAPHKHCBNHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_GAPHKHCBNHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_GAPHKHCBNHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFBFKLKOHJ = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_MGFBFKLKOHJ { static constexpr ::std::uintptr_t rva = 0x1E792ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFBFKLKOHJ"; using Fn = Fn_MGFBFKLKOHJ; };
    ::IJFIHJJPHNA* MGFBFKLKOHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_MGFBFKLKOHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_MGFBFKLKOHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCBEAOLCMOM = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_JCBEAOLCMOM { static constexpr ::std::uintptr_t rva = 0x1E793080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBEAOLCMOM"; using Fn = Fn_JCBEAOLCMOM; };
    ::IJFIHJJPHNA* JCBEAOLCMOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJHHGBDJHM_JCBEAOLCMOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJHHGBDJHM_JCBEAOLCMOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFJHHGBDJHM) == 0x30, "OFJHHGBDJHM size mismatch");
static_assert(offsetof(OFJHHGBDJHM, KNOIOPPGBNA) == 0x18, "OFJHHGBDJHM.KNOIOPPGBNA offset mismatch");
static_assert(offsetof(OFJHHGBDJHM, EEFMDEHLLFI) == 0x20, "OFJHHGBDJHM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OFJHHGBDJHM, FLMODBLFAGD) == 0x28, "OFJHHGBDJHM.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
