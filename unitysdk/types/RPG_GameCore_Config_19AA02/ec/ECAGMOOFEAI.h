#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define ECAGMOOFEAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB0430)
#define ECAGMOOFEAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDB03C0)
#define ECAGMOOFEAI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDB0480)

namespace offsets {
struct ECAGMOOFEAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25235u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMADKPNEFDD = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_MLKAGGJKCGN = 0x28u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x2Cu;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDB0430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDB03C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDB0480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECAGMOOFEAI_TypeDefinitionIndex = 25235u;
#pragma pack(push, 1)
class ECAGMOOFEAI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* FMADKPNEFDD; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Single MLKAGGJKCGN; // 0x28
    ::System::Single IEHPFADHJFD; // 0x2C
    ::RPG::MVector3 LJDHGFECMHJ; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDB0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAGMOOFEAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAGMOOFEAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ECAGMOOFEAI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDB03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ECAGMOOFEAI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAGMOOFEAI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ECAGMOOFEAI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAGMOOFEAI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ECAGMOOFEAI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDB0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ECAGMOOFEAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAGMOOFEAI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ECAGMOOFEAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAGMOOFEAI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECAGMOOFEAI) == 0x40, "ECAGMOOFEAI size mismatch");
static_assert(offsetof(ECAGMOOFEAI, FMADKPNEFDD) == 0x18, "ECAGMOOFEAI.FMADKPNEFDD offset mismatch");
static_assert(offsetof(ECAGMOOFEAI, HILNFHCPEAD) == 0x20, "ECAGMOOFEAI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(ECAGMOOFEAI, MLKAGGJKCGN) == 0x28, "ECAGMOOFEAI.MLKAGGJKCGN offset mismatch");
static_assert(offsetof(ECAGMOOFEAI, IEHPFADHJFD) == 0x2C, "ECAGMOOFEAI.IEHPFADHJFD offset mismatch");
static_assert(offsetof(ECAGMOOFEAI, LJDHGFECMHJ) == 0x30, "ECAGMOOFEAI.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
