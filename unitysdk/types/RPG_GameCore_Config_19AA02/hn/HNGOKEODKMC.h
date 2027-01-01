#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HNGOKEODKMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF44CB0)
#define HNGOKEODKMC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF44C80)
#define HNGOKEODKMC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF44CC0)

namespace offsets {
struct HNGOKEODKMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22427u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF44CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF44C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF44CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGOKEODKMC_TypeDefinitionIndex = 22427u;
#pragma pack(push, 1)
class HNGOKEODKMC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* MNMHMECGDAK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF44CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGOKEODKMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGOKEODKMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNGOKEODKMC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF44C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNGOKEODKMC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGOKEODKMC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNGOKEODKMC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGOKEODKMC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HNGOKEODKMC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF44CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HNGOKEODKMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGOKEODKMC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNGOKEODKMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGOKEODKMC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGOKEODKMC) == 0x20, "HNGOKEODKMC size mismatch");
static_assert(offsetof(HNGOKEODKMC, MNMHMECGDAK) == 0x18, "HNGOKEODKMC.MNMHMECGDAK offset mismatch");
UNITYSDK_DIAG_POP
