#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BHPKKLEKLJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F810B40)
#define BHPKKLEKLJN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F810B10)
#define BHPKKLEKLJN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F810B50)

namespace offsets {
struct BHPKKLEKLJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22510u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x18u;
    static constexpr ::std::size_t kField_GMJKHCGCNKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F810B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F810B10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F810B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPKKLEKLJN_TypeDefinitionIndex = 22510u;
#pragma pack(push, 1)
class BHPKKLEKLJN : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CDEEHGCEOKN; // 0x18
    ::RPG::GameCore::ChenLingFesTargetConfig* GMJKHCGCNKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F810B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPKKLEKLJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPKKLEKLJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BHPKKLEKLJN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F810B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BHPKKLEKLJN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPKKLEKLJN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BHPKKLEKLJN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPKKLEKLJN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BHPKKLEKLJN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F810B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BHPKKLEKLJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPKKLEKLJN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BHPKKLEKLJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPKKLEKLJN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPKKLEKLJN) == 0x28, "BHPKKLEKLJN size mismatch");
static_assert(offsetof(BHPKKLEKLJN, CDEEHGCEOKN) == 0x18, "BHPKKLEKLJN.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(BHPKKLEKLJN, GMJKHCGCNKA) == 0x20, "BHPKKLEKLJN.GMJKHCGCNKA offset mismatch");
UNITYSDK_DIAG_POP
