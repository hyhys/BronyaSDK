#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bk/BKABEBEPPJK.h"

#define LHJPMDPJPEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E905C80)
#define LHJPMDPJPEC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E90B280)
#define LHJPMDPJPEC_KDNAAOHECPD_OFFSET UNITYSDK_OFFSET(0x1E90B340)

namespace offsets {
struct LHJPMDPJPEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44802u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x18u;
    static constexpr ::std::size_t kField_CNMEGFAOPIA = 0x20u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E905C80u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E90B280u;
    static constexpr ::std::uintptr_t kRva_KDNAAOHECPD = 0x1E90B340u;
    static constexpr int kSlot_KDNAAOHECPD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHJPMDPJPEC_TypeDefinitionIndex = 44802u;
#pragma pack(push, 1)
class LHJPMDPJPEC : public ::BKABEBEPPJK {
public:
    ::COHADEJAPEF* LNMOCNDILJN; // 0x18
    ::RPG::GameCore::MarblePredicateConfig* CNMEGFAOPIA; // 0x20
    ::COHADEJAPEF* CHOOMNGLJHI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarblePredicateConfig*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E905C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarblePredicateConfig* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJPMDPJPEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarblePredicateConfig*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJPMDPJPEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E90B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJPMDPJPEC_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJPMDPJPEC_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDNAAOHECPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDNAAOHECPD { static constexpr ::std::uintptr_t rva = 0x1E90B340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDNAAOHECPD"; using Fn = Fn_KDNAAOHECPD; };
    ::System::Boolean KDNAAOHECPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJPMDPJPEC_KDNAAOHECPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJPMDPJPEC_KDNAAOHECPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KDNAAOHECPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHJPMDPJPEC) == 0x30, "LHJPMDPJPEC size mismatch");
static_assert(offsetof(LHJPMDPJPEC, LNMOCNDILJN) == 0x18, "LHJPMDPJPEC.LNMOCNDILJN offset mismatch");
static_assert(offsetof(LHJPMDPJPEC, CNMEGFAOPIA) == 0x20, "LHJPMDPJPEC.CNMEGFAOPIA offset mismatch");
static_assert(offsetof(LHJPMDPJPEC, CHOOMNGLJHI) == 0x28, "LHJPMDPJPEC.CHOOMNGLJHI offset mismatch");
UNITYSDK_DIAG_POP
