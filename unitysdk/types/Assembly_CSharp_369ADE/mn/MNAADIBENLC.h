#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNAADIBENLC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA33EE0)
#define MNAADIBENLC_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA32210)
#define MNAADIBENLC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA32250)
#define MNAADIBENLC_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xCA33250)
#define MNAADIBENLC_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xCA33440)
#define MNAADIBENLC_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCA32760)
#define MNAADIBENLC_JEJPBIGFOOB_OFFSET UNITYSDK_OFFSET(0xCA33330)
#define MNAADIBENLC_MGINCIJOPIL_OFFSET UNITYSDK_OFFSET(0xCA33CF0)
#define MNAADIBENLC_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCA33EC0)

namespace offsets {
struct MNAADIBENLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56063u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_BCNKCIJBGEF = 0x18u;
    static constexpr ::std::size_t kField_BMNKALMLGFP = 0x20u;
    static constexpr ::std::size_t kField_GCBHBMNNHPJ = 0x28u;
    static constexpr ::std::size_t kField_CMKFNEEAGOC = 0x30u;
    static constexpr ::std::size_t kField_KCBBGOGCNLP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA33EE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCA32210u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA32250u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xCA33250u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xCA33440u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCA32760u;
    static constexpr ::std::uintptr_t kRva_JEJPBIGFOOB = 0xCA33330u;
    static constexpr ::std::uintptr_t kRva_MGINCIJOPIL = 0xCA33CF0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xCA33EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNAADIBENLC_TypeDefinitionIndex = 56063u;
#pragma pack(push, 1)
class MNAADIBENLC : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtSubModifierData* IGHAHBNLIJA; // 0x10
    ::GELIALJDFBL* BCNKCIJBGEF; // 0x18
    ::RPG::GameCore::RtModifierConfig* BMNKALMLGFP; // 0x20
    ::MNBNFBAMKKI* GCBHBMNNHPJ; // 0x28
    ::Il2CppList<::JLBPMGGAFJE>* CMKFNEEAGOC; // 0x30
    ::Il2CppList<::CFJJFFMMEAF>* KCBBGOGCNLP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA33EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCA32210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::MNBNFBAMKKI*, ::RPG::GameCore::RtSubModifierData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA32250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::MNBNFBAMKKI* a1, ::RPG::GameCore::RtSubModifierData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, ::RPG::GameCore::RtSubModifierData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xCA33250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::RPG::GameCore::RtSubModifierData*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xCA33440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::RPG::GameCore::RtSubModifierData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtSubModifierData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCA32760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJPBIGFOOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJPBIGFOOB { static constexpr ::std::uintptr_t rva = 0xCA33330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJPBIGFOOB"; using Fn = Fn_JEJPBIGFOOB; };
    ::System::Void JEJPBIGFOOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_JEJPBIGFOOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_JEJPBIGFOOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGINCIJOPIL = ::OEOLGJFLJDO* (*)(void*, const ::MethodInfo*);
    struct Hook_MGINCIJOPIL { static constexpr ::std::uintptr_t rva = 0xCA33CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGINCIJOPIL"; using Fn = Fn_MGINCIJOPIL; };
    ::OEOLGJFLJDO* MGINCIJOPIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_MGINCIJOPIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEOLGJFLJDO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_MGINCIJOPIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xCA33EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAADIBENLC_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAADIBENLC_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNAADIBENLC) == 0x40, "MNAADIBENLC size mismatch");
static_assert(offsetof(MNAADIBENLC, IGHAHBNLIJA) == 0x10, "MNAADIBENLC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MNAADIBENLC, BCNKCIJBGEF) == 0x18, "MNAADIBENLC.BCNKCIJBGEF offset mismatch");
static_assert(offsetof(MNAADIBENLC, BMNKALMLGFP) == 0x20, "MNAADIBENLC.BMNKALMLGFP offset mismatch");
static_assert(offsetof(MNAADIBENLC, GCBHBMNNHPJ) == 0x28, "MNAADIBENLC.GCBHBMNNHPJ offset mismatch");
static_assert(offsetof(MNAADIBENLC, CMKFNEEAGOC) == 0x30, "MNAADIBENLC.CMKFNEEAGOC offset mismatch");
static_assert(offsetof(MNAADIBENLC, KCBBGOGCNLP) == 0x38, "MNAADIBENLC.KCBBGOGCNLP offset mismatch");
UNITYSDK_DIAG_POP
