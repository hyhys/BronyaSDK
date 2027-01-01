#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define LHOKPKHEBIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F17F4C0)
#define LHOKPKHEBIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F17F480)
#define LHOKPKHEBIK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F17F4D0)

namespace offsets {
struct LHOKPKHEBIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24417u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLEOLOJJFDA = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_FCGFFNKCLNJ = 0x28u;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x30u;
    static constexpr ::std::size_t kField_MOAPMBBKJAK = 0x38u;
    static constexpr ::std::size_t kField_BGNCHHNAHEJ = 0x3Cu;
    static constexpr ::std::size_t kField_MPFLMHPNOOB = 0x40u;
    static constexpr ::std::size_t kField_HAIBFNMDPKE = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F17F4C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F17F480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F17F4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHOKPKHEBIK_TypeDefinitionIndex = 24417u;
#pragma pack(push, 1)
class LHOKPKHEBIK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* BLEOLOJJFDA; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::String* FCGFFNKCLNJ; // 0x28
    ::RPG::GameCore::FormatString ECNKCCNJNPJ; // 0x30
    ::System::Single MOAPMBBKJAK; // 0x38
    ::System::Boolean BGNCHHNAHEJ; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::MVector3 MPFLMHPNOOB; // 0x40
    ::RPG::MVector3 HAIBFNMDPKE; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F17F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOKPKHEBIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOKPKHEBIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LHOKPKHEBIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F17F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LHOKPKHEBIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOKPKHEBIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LHOKPKHEBIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOKPKHEBIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LHOKPKHEBIK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F17F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LHOKPKHEBIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOKPKHEBIK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LHOKPKHEBIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOKPKHEBIK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHOKPKHEBIK) == 0x58, "LHOKPKHEBIK size mismatch");
static_assert(offsetof(LHOKPKHEBIK, BLEOLOJJFDA) == 0x18, "LHOKPKHEBIK.BLEOLOJJFDA offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, HILNFHCPEAD) == 0x20, "LHOKPKHEBIK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, FCGFFNKCLNJ) == 0x28, "LHOKPKHEBIK.FCGFFNKCLNJ offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, ECNKCCNJNPJ) == 0x30, "LHOKPKHEBIK.ECNKCCNJNPJ offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, MOAPMBBKJAK) == 0x38, "LHOKPKHEBIK.MOAPMBBKJAK offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, BGNCHHNAHEJ) == 0x3C, "LHOKPKHEBIK.BGNCHHNAHEJ offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, MPFLMHPNOOB) == 0x40, "LHOKPKHEBIK.MPFLMHPNOOB offset mismatch");
static_assert(offsetof(LHOKPKHEBIK, HAIBFNMDPKE) == 0x4C, "LHOKPKHEBIK.HAIBFNMDPKE offset mismatch");
UNITYSDK_DIAG_POP
