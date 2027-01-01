#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_CTOR_OFFSET UNITYSDK_OFFSET(0x179CED70)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_AHBHFIMGBJC_OFFSET UNITYSDK_OFFSET(0x179CF600)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x179CED80)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x179CEFD0)
#define IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_DKPPOOIHCPB_OFFSET UNITYSDK_OFFSET(0x179CF670)

namespace offsets {
struct IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62637u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x10u;
    static constexpr ::std::size_t kField_MDKGDLJDCLC = 0x18u;
    static constexpr ::std::size_t kField_NPNKJAPMINI = 0x24u;
    static constexpr ::std::size_t kField_AMNFEGCAHKB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CED70u;
    static constexpr ::std::uintptr_t kRva_AHBHFIMGBJC = 0x179CF600u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x179CED80u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x179CEFD0u;
    static constexpr ::std::uintptr_t kRva_DKPPOOIHCPB = 0x179CF670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD_TypeDefinitionIndex = 62637u;
#pragma pack(push, 1)
class IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD : public ::Il2CppObject {
public:
    ::FKIODIMJPNA* MIPCILCJBMP; // 0x10
    ::RPG::MVector3 MDKGDLJDCLC; // 0x18
    ::System::Single NPNKJAPMINI; // 0x24
    ::System::Boolean AMNFEGCAHKB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHBHFIMGBJC = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_AHBHFIMGBJC { static constexpr ::std::uintptr_t rva = 0x179CF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBHFIMGBJC"; using Fn = Fn_AHBHFIMGBJC; };
    ::System::Void AHBHFIMGBJC(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_AHBHFIMGBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_AHBHFIMGBJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x179CED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x179CEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKPPOOIHCPB = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKPPOOIHCPB { static constexpr ::std::uintptr_t rva = 0x179CF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPPOOIHCPB"; using Fn = Fn_DKPPOOIHCPB; };
    ::System::Void DKPPOOIHCPB(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_DKPPOOIHCPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD_DKPPOOIHCPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD) == 0x30, "IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD size mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD, MIPCILCJBMP) == 0x10, "IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD.MIPCILCJBMP offset mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD, MDKGDLJDCLC) == 0x18, "IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD.MDKGDLJDCLC offset mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD, NPNKJAPMINI) == 0x24, "IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD.NPNKJAPMINI offset mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD, AMNFEGCAHKB) == 0x28, "IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD.AMNFEGCAHKB offset mismatch");
UNITYSDK_DIAG_POP
