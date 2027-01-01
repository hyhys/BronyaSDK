#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGLMDDJIGBL_CTOR_OFFSET UNITYSDK_OFFSET(0x171B7300)
#define FGLMDDJIGBL_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x171B7310)
#define FGLMDDJIGBL_EBLGEPPGOFI_OFFSET UNITYSDK_OFFSET(0x171B7470)
#define FGLMDDJIGBL_NNEKCMIAONE_OFFSET UNITYSDK_OFFSET(0x171B75D0)
#define FGLMDDJIGBL_BKIFEFODILP_OFFSET UNITYSDK_OFFSET(0x171B7C90)

namespace offsets {
struct FGLMDDJIGBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81891u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B7300u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x171B7310u;
    static constexpr ::std::uintptr_t kRva_EBLGEPPGOFI = 0x171B7470u;
    static constexpr ::std::uintptr_t kRva_NNEKCMIAONE = 0x171B75D0u;
    static constexpr ::std::uintptr_t kRva_BKIFEFODILP = 0x171B7C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGLMDDJIGBL_TypeDefinitionIndex = 81891u;
#pragma pack(push, 1)
class FGLMDDJIGBL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::FGLMDDJIGBL__u_u_c_u_DisplayClass5_0;
    ::HAJDFCHFBGN* BJGGFKFAJMA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLMDDJIGBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLMDDJIGBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelPredicateBase*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x171B7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::RPG::GameCore::ChimeraDuelPredicateBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLMDDJIGBL_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelPredicateBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLMDDJIGBL_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBLGEPPGOFI = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelValueComparePredicate*, const ::MethodInfo*);
    struct Hook_EBLGEPPGOFI { static constexpr ::std::uintptr_t rva = 0x171B7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLGEPPGOFI"; using Fn = Fn_EBLGEPPGOFI; };
    ::System::Boolean EBLGEPPGOFI(::RPG::GameCore::ChimeraDuelValueComparePredicate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLMDDJIGBL_EBLGEPPGOFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelValueComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLMDDJIGBL_EBLGEPPGOFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNEKCMIAONE = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate*, const ::MethodInfo*);
    struct Hook_NNEKCMIAONE { static constexpr ::std::uintptr_t rva = 0x171B75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEKCMIAONE"; using Fn = Fn_NNEKCMIAONE; };
    ::System::Boolean NNEKCMIAONE(::RPG::GameCore::ChimeraDuelAttributeComparePredicate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLMDDJIGBL_NNEKCMIAONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelAttributeComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLMDDJIGBL_NNEKCMIAONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKIFEFODILP = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelAreSelectionsEqualPredicate*, const ::MethodInfo*);
    struct Hook_BKIFEFODILP { static constexpr ::std::uintptr_t rva = 0x171B7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIFEFODILP"; using Fn = Fn_BKIFEFODILP; };
    ::System::Boolean BKIFEFODILP(::RPG::GameCore::ChimeraDuelAreSelectionsEqualPredicate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLMDDJIGBL_BKIFEFODILP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelAreSelectionsEqualPredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLMDDJIGBL_BKIFEFODILP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGLMDDJIGBL) == 0x18, "FGLMDDJIGBL size mismatch");
static_assert(offsetof(FGLMDDJIGBL, BJGGFKFAJMA) == 0x10, "FGLMDDJIGBL.BJGGFKFAJMA offset mismatch");
UNITYSDK_DIAG_POP
