#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EAFAGENDEJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA7CE0)
#define EAFAGENDEJO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDA7CB0)
#define EAFAGENDEJO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDA7CF0)

namespace offsets {
struct EAFAGENDEJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22529u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDA7CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDA7CB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDA7CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAFAGENDEJO_TypeDefinitionIndex = 22529u;
#pragma pack(push, 1)
class EAFAGENDEJO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OLOIFNNLKJP; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Single IEHPFADHJFD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDA7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFAGENDEJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFAGENDEJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EAFAGENDEJO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDA7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EAFAGENDEJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFAGENDEJO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EAFAGENDEJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFAGENDEJO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EAFAGENDEJO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDA7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EAFAGENDEJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFAGENDEJO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EAFAGENDEJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFAGENDEJO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAFAGENDEJO) == 0x30, "EAFAGENDEJO size mismatch");
static_assert(offsetof(EAFAGENDEJO, OLOIFNNLKJP) == 0x18, "EAFAGENDEJO.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(EAFAGENDEJO, HILNFHCPEAD) == 0x20, "EAFAGENDEJO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EAFAGENDEJO, IEHPFADHJFD) == 0x28, "EAFAGENDEJO.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
