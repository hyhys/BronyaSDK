#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define MGCHEABMOLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC94C7E0)
#define MGCHEABMOLP_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0xC94CA40)
#define MGCHEABMOLP_LLONJNCDCKC_OFFSET UNITYSDK_OFFSET(0xC94CAE0)
#define MGCHEABMOLP_CKGFJJFAJHA_OFFSET UNITYSDK_OFFSET(0xC94CBA0)
#define MGCHEABMOLP_HIBIKPLIDAL_OFFSET UNITYSDK_OFFSET(0xC94CBF0)
#define MGCHEABMOLP_KINLFJBIPCL_OFFSET UNITYSDK_OFFSET(0xC94CCC0)
#define MGCHEABMOLP_JENKFALJOBE_OFFSET UNITYSDK_OFFSET(0xC94CD30)
#define MGCHEABMOLP_GOKKKABOAGJ_OFFSET UNITYSDK_OFFSET(0xC94CE10)

namespace offsets {
struct MGCHEABMOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80197u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCONJEFBHFB = 0x30u;
    static constexpr ::std::size_t kField_ABOAIMLKANJ = 0x38u;
    static constexpr ::std::size_t kField_OFIFEOHKBLM = 0x40u;
    static constexpr ::std::size_t kField_BEGAIPBODKB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94C7E0u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0xC94CA40u;
    static constexpr ::std::uintptr_t kRva_LLONJNCDCKC = 0xC94CAE0u;
    static constexpr ::std::uintptr_t kRva_CKGFJJFAJHA = 0xC94CBA0u;
    static constexpr ::std::uintptr_t kRva_HIBIKPLIDAL = 0xC94CBF0u;
    static constexpr ::std::uintptr_t kRva_KINLFJBIPCL = 0xC94CCC0u;
    static constexpr ::std::uintptr_t kRva_JENKFALJOBE = 0xC94CD30u;
    static constexpr ::std::uintptr_t kRva_GOKKKABOAGJ = 0xC94CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGCHEABMOLP_TypeDefinitionIndex = 80197u;
#pragma pack(push, 1)
class MGCHEABMOLP : public ::DJJKNHPLHDI {
public:
    ::KICNCKIMCHC* CCONJEFBHFB; // 0x30
    ::AELJNMLKHFK* ABOAIMLKANJ; // 0x38
    ::FEMCEHKMPGE* OFIFEOHKBLM; // 0x40
    ::GFFKKABHPGA* BEGAIPBODKB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::JPMKMMMGNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0xC94CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    ::System::Void EMMGHDLIPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_EMMGHDLIPOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLONJNCDCKC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLONJNCDCKC { static constexpr ::std::uintptr_t rva = 0xC94CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLONJNCDCKC"; using Fn = Fn_LLONJNCDCKC; };
    ::System::Void LLONJNCDCKC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_LLONJNCDCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_LLONJNCDCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKGFJJFAJHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKGFJJFAJHA { static constexpr ::std::uintptr_t rva = 0xC94CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGFJJFAJHA"; using Fn = Fn_CKGFJJFAJHA; };
    ::System::Void CKGFJJFAJHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_CKGFJJFAJHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_CKGFJJFAJHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIBIKPLIDAL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HIBIKPLIDAL { static constexpr ::std::uintptr_t rva = 0xC94CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBIKPLIDAL"; using Fn = Fn_HIBIKPLIDAL; };
    ::System::Void HIBIKPLIDAL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_HIBIKPLIDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_HIBIKPLIDAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KINLFJBIPCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KINLFJBIPCL { static constexpr ::std::uintptr_t rva = 0xC94CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINLFJBIPCL"; using Fn = Fn_KINLFJBIPCL; };
    ::System::Void KINLFJBIPCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_KINLFJBIPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_KINLFJBIPCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JENKFALJOBE = ::System::Void (*)(void*, ::HPCKCJDCNFM*, ::System::Single, const ::MethodInfo*);
    struct Hook_JENKFALJOBE { static constexpr ::std::uintptr_t rva = 0xC94CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENKFALJOBE"; using Fn = Fn_JENKFALJOBE; };
    ::System::Void JENKFALJOBE(::HPCKCJDCNFM* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_JENKFALJOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPCKCJDCNFM*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_JENKFALJOBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOKKKABOAGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOKKKABOAGJ { static constexpr ::std::uintptr_t rva = 0xC94CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKKKABOAGJ"; using Fn = Fn_GOKKKABOAGJ; };
    ::System::Void GOKKKABOAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEABMOLP_GOKKKABOAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEABMOLP_GOKKKABOAGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGCHEABMOLP) == 0x50, "MGCHEABMOLP size mismatch");
static_assert(offsetof(MGCHEABMOLP, CCONJEFBHFB) == 0x30, "MGCHEABMOLP.CCONJEFBHFB offset mismatch");
static_assert(offsetof(MGCHEABMOLP, ABOAIMLKANJ) == 0x38, "MGCHEABMOLP.ABOAIMLKANJ offset mismatch");
static_assert(offsetof(MGCHEABMOLP, OFIFEOHKBLM) == 0x40, "MGCHEABMOLP.OFIFEOHKBLM offset mismatch");
static_assert(offsetof(MGCHEABMOLP, BEGAIPBODKB) == 0x48, "MGCHEABMOLP.BEGAIPBODKB offset mismatch");
UNITYSDK_DIAG_POP
