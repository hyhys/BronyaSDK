#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/INLJLNCHJHB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NIDNKHHNCDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2BC500)
#define NIDNKHHNCDD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2BC4A0)
#define NIDNKHHNCDD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2BC540)

namespace offsets {
struct NIDNKHHNCDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2BC500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2BC4A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2BC540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIDNKHHNCDD_TypeDefinitionIndex = 24248u;
#pragma pack(push, 1)
class NIDNKHHNCDD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::INLJLNCHJHB GMPGDEINODK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDNKHHNCDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDNKHHNCDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NIDNKHHNCDD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2BC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NIDNKHHNCDD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDNKHHNCDD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIDNKHHNCDD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDNKHHNCDD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NIDNKHHNCDD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2BC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NIDNKHHNCDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDNKHHNCDD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIDNKHHNCDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDNKHHNCDD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIDNKHHNCDD) == 0x28, "NIDNKHHNCDD size mismatch");
static_assert(offsetof(NIDNKHHNCDD, HILNFHCPEAD) == 0x18, "NIDNKHHNCDD.HILNFHCPEAD offset mismatch");
static_assert(offsetof(NIDNKHHNCDD, GMPGDEINODK) == 0x20, "NIDNKHHNCDD.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
