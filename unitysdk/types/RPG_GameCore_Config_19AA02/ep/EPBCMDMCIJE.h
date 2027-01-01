#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EPBCMDMCIJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE10980)
#define EPBCMDMCIJE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE10950)
#define EPBCMDMCIJE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE10990)

namespace offsets {
struct EPBCMDMCIJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23524u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x20u;
    static constexpr ::std::size_t kField_KBFPDJJLDFA = 0x28u;
    static constexpr ::std::size_t kField_NPMMJCIGLJP = 0x30u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE10980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE10950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE10990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPBCMDMCIJE_TypeDefinitionIndex = 23524u;
#pragma pack(push, 1)
class EPBCMDMCIJE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IEHPFADHJFD; // 0x18
    ::RPG::GameCore::DynamicFloat* BJOCBPFKJDP; // 0x20
    ::RPG::GameCore::TargetEvaluator* KBFPDJJLDFA; // 0x28
    ::RPG::GameCore::FloatCurve* NPMMJCIGLJP; // 0x30
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE10980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBCMDMCIJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBCMDMCIJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPBCMDMCIJE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE10950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPBCMDMCIJE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBCMDMCIJE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPBCMDMCIJE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBCMDMCIJE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EPBCMDMCIJE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE10990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EPBCMDMCIJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBCMDMCIJE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPBCMDMCIJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBCMDMCIJE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPBCMDMCIJE) == 0x40, "EPBCMDMCIJE size mismatch");
static_assert(offsetof(EPBCMDMCIJE, IEHPFADHJFD) == 0x18, "EPBCMDMCIJE.IEHPFADHJFD offset mismatch");
static_assert(offsetof(EPBCMDMCIJE, BJOCBPFKJDP) == 0x20, "EPBCMDMCIJE.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(EPBCMDMCIJE, KBFPDJJLDFA) == 0x28, "EPBCMDMCIJE.KBFPDJJLDFA offset mismatch");
static_assert(offsetof(EPBCMDMCIJE, NPMMJCIGLJP) == 0x30, "EPBCMDMCIJE.NPMMJCIGLJP offset mismatch");
static_assert(offsetof(EPBCMDMCIJE, HILNFHCPEAD) == 0x38, "EPBCMDMCIJE.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
