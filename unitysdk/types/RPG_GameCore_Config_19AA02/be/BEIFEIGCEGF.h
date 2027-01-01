#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityDiceCombatV2ScoreType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BEIFEIGCEGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED15E70)
#define BEIFEIGCEGF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED15C50)

namespace offsets {
struct BEIFEIGCEGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11676u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_OACJHAFNCCB = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_FBBBHPDMFAP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED15E70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED15C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEIFEIGCEGF_TypeDefinitionIndex = 11676u;
#pragma pack(push, 1)
class BEIFEIGCEGF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PBLPLDJKPEI; // 0x10
    ::RPG::Client::TextID OACJHAFNCCB; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::RPG::GameCore::ActivityDiceCombatV2ScoreType FBBBHPDMFAP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED15E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIFEIGCEGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIFEIGCEGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BEIFEIGCEGF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED15C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BEIFEIGCEGF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIFEIGCEGF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BEIFEIGCEGF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIFEIGCEGF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEIFEIGCEGF) == 0x30, "BEIFEIGCEGF size mismatch");
static_assert(offsetof(BEIFEIGCEGF, PBLPLDJKPEI) == 0x10, "BEIFEIGCEGF.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(BEIFEIGCEGF, OACJHAFNCCB) == 0x18, "BEIFEIGCEGF.OACJHAFNCCB offset mismatch");
static_assert(offsetof(BEIFEIGCEGF, PHFMCACHFIJ) == 0x28, "BEIFEIGCEGF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BEIFEIGCEGF, FBBBHPDMFAP) == 0x2C, "BEIFEIGCEGF.FBBBHPDMFAP offset mismatch");
UNITYSDK_DIAG_POP
