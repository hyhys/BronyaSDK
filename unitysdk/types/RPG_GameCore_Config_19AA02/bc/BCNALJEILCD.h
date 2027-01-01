#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BCNALJEILCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED0EE60)
#define BCNALJEILCD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED0EE10)
#define BCNALJEILCD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED0EE80)

namespace offsets {
struct BCNALJEILCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20905u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDCJONHGDAN = 0x18u;
    static constexpr ::std::size_t kField_NLKANDACMLF = 0x20u;
    static constexpr ::std::size_t kField_NCMIKMNHBHC = 0x28u;
    static constexpr ::std::size_t kField_KJGIGGFHKEA = 0x2Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x30u;
    static constexpr ::std::size_t kField_EMFAOBHNLBF = 0x34u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED0EE60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED0EE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED0EE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNALJEILCD_TypeDefinitionIndex = 20905u;
#pragma pack(push, 1)
class BCNALJEILCD : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardEffectInfo*>* LDCJONHGDAN; // 0x18
    ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo* NLKANDACMLF; // 0x20
    ::System::Single NCMIKMNHBHC; // 0x28
    ::System::Single KJGIGGFHKEA; // 0x2C
    ::System::Single IEHPFADHJFD; // 0x30
    ::System::Boolean EMFAOBHNLBF; // 0x34
    ::System::Boolean GNDCCBNILML; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED0EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNALJEILCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNALJEILCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BCNALJEILCD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED0EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BCNALJEILCD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNALJEILCD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BCNALJEILCD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNALJEILCD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BCNALJEILCD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED0EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BCNALJEILCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNALJEILCD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BCNALJEILCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNALJEILCD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNALJEILCD) == 0x38, "BCNALJEILCD size mismatch");
static_assert(offsetof(BCNALJEILCD, LDCJONHGDAN) == 0x18, "BCNALJEILCD.LDCJONHGDAN offset mismatch");
static_assert(offsetof(BCNALJEILCD, NLKANDACMLF) == 0x20, "BCNALJEILCD.NLKANDACMLF offset mismatch");
static_assert(offsetof(BCNALJEILCD, NCMIKMNHBHC) == 0x28, "BCNALJEILCD.NCMIKMNHBHC offset mismatch");
static_assert(offsetof(BCNALJEILCD, KJGIGGFHKEA) == 0x2C, "BCNALJEILCD.KJGIGGFHKEA offset mismatch");
static_assert(offsetof(BCNALJEILCD, IEHPFADHJFD) == 0x30, "BCNALJEILCD.IEHPFADHJFD offset mismatch");
static_assert(offsetof(BCNALJEILCD, EMFAOBHNLBF) == 0x34, "BCNALJEILCD.EMFAOBHNLBF offset mismatch");
static_assert(offsetof(BCNALJEILCD, GNDCCBNILML) == 0x35, "BCNALJEILCD.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
