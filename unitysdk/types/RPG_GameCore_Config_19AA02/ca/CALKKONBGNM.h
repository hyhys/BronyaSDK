#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskExecutePhase.h"

#define CALKKONBGNM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2BDA0)
#define CALKKONBGNM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA2BD70)
#define CALKKONBGNM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA2BDB0)

namespace offsets {
struct CALKKONBGNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23505u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLOBIMGOPOP = 0x18u;
    static constexpr ::std::size_t kField_LNFFCDHBNGG = 0x20u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2BDA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA2BD70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA2BDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CALKKONBGNM_TypeDefinitionIndex = 23505u;
#pragma pack(push, 1)
class CALKKONBGNM : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* LLOBIMGOPOP; // 0x18
    ::System::String* LNFFCDHBNGG; // 0x20
    ::RPG::GameCore::STTaskExecutePhase PPOIJHJIMLL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALKKONBGNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALKKONBGNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CALKKONBGNM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA2BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CALKKONBGNM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALKKONBGNM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CALKKONBGNM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALKKONBGNM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CALKKONBGNM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA2BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CALKKONBGNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALKKONBGNM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CALKKONBGNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALKKONBGNM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CALKKONBGNM) == 0x30, "CALKKONBGNM size mismatch");
static_assert(offsetof(CALKKONBGNM, LLOBIMGOPOP) == 0x18, "CALKKONBGNM.LLOBIMGOPOP offset mismatch");
static_assert(offsetof(CALKKONBGNM, LNFFCDHBNGG) == 0x20, "CALKKONBGNM.LNFFCDHBNGG offset mismatch");
static_assert(offsetof(CALKKONBGNM, PPOIJHJIMLL) == 0x28, "CALKKONBGNM.PPOIJHJIMLL offset mismatch");
UNITYSDK_DIAG_POP
