#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BPJEJGHJKMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA25170)
#define BPJEJGHJKMK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA25140)
#define BPJEJGHJKMK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA25180)

namespace offsets {
struct BPJEJGHJKMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21880u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KACNPCBMPEK = 0x18u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA25170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA25140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA25180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPJEJGHJKMK_TypeDefinitionIndex = 21880u;
#pragma pack(push, 1)
class BPJEJGHJKMK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* KACNPCBMPEK; // 0x18
    ::RPG::GameCore::TargetEvaluator* MCLLALGABAB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA25170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJEJGHJKMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJEJGHJKMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPJEJGHJKMK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA25140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPJEJGHJKMK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJEJGHJKMK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPJEJGHJKMK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJEJGHJKMK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BPJEJGHJKMK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA25180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BPJEJGHJKMK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJEJGHJKMK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPJEJGHJKMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJEJGHJKMK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPJEJGHJKMK) == 0x28, "BPJEJGHJKMK size mismatch");
static_assert(offsetof(BPJEJGHJKMK, KACNPCBMPEK) == 0x18, "BPJEJGHJKMK.KACNPCBMPEK offset mismatch");
static_assert(offsetof(BPJEJGHJKMK, MCLLALGABAB) == 0x20, "BPJEJGHJKMK.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
