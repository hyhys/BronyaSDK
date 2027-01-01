#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define HEBOGJMNJIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEF9B40)
#define HEBOGJMNJIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEF9B10)
#define HEBOGJMNJIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEF9B50)

namespace offsets {
struct HEBOGJMNJIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23654u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKPJNBBOILP = 0x18u;
    static constexpr ::std::size_t kField_GDGJDFJKGIH = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_DANNPGBGOJA = 0x30u;
    static constexpr ::std::size_t kField_CLLHKLONBFN = 0x34u;
    static constexpr ::std::size_t kField_LJPDKMHJFMM = 0x38u;
    static constexpr ::std::size_t kField_FOGKIKPKHAE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEF9B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEF9B10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEF9B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEBOGJMNJIG_TypeDefinitionIndex = 23654u;
#pragma pack(push, 1)
class HEBOGJMNJIG : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IKPJNBBOILP; // 0x18
    ::System::String* GDGJDFJKGIH; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::Single DANNPGBGOJA; // 0x30
    ::System::Boolean CLLHKLONBFN; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single LJPDKMHJFMM; // 0x38
    ::RPG::MVector2 FOGKIKPKHAE; // 0x3C
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEF9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBOGJMNJIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBOGJMNJIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HEBOGJMNJIG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEF9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HEBOGJMNJIG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBOGJMNJIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HEBOGJMNJIG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBOGJMNJIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HEBOGJMNJIG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEF9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HEBOGJMNJIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBOGJMNJIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HEBOGJMNJIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBOGJMNJIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEBOGJMNJIG) == 0x48, "HEBOGJMNJIG size mismatch");
static_assert(offsetof(HEBOGJMNJIG, IKPJNBBOILP) == 0x18, "HEBOGJMNJIG.IKPJNBBOILP offset mismatch");
static_assert(offsetof(HEBOGJMNJIG, GDGJDFJKGIH) == 0x20, "HEBOGJMNJIG.GDGJDFJKGIH offset mismatch");
static_assert(offsetof(HEBOGJMNJIG, HILNFHCPEAD) == 0x28, "HEBOGJMNJIG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(HEBOGJMNJIG, DANNPGBGOJA) == 0x30, "HEBOGJMNJIG.DANNPGBGOJA offset mismatch");
static_assert(offsetof(HEBOGJMNJIG, CLLHKLONBFN) == 0x34, "HEBOGJMNJIG.CLLHKLONBFN offset mismatch");
static_assert(offsetof(HEBOGJMNJIG, LJPDKMHJFMM) == 0x38, "HEBOGJMNJIG.LJPDKMHJFMM offset mismatch");
static_assert(offsetof(HEBOGJMNJIG, FOGKIKPKHAE) == 0x3C, "HEBOGJMNJIG.FOGKIKPKHAE offset mismatch");
UNITYSDK_DIAG_POP
