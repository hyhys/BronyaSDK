#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MNKHPOAFPDP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F280D00)
#define MNKHPOAFPDP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F280CB0)
#define MNKHPOAFPDP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F280D30)

namespace offsets {
struct MNKHPOAFPDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23380u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_NFECLMGILCH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F280D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F280CB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F280D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNKHPOAFPDP_TypeDefinitionIndex = 23380u;
#pragma pack(push, 1)
class MNKHPOAFPDP : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* EJHODPJIFIN; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::UInt32 NFECLMGILCH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F280D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKHPOAFPDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKHPOAFPDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MNKHPOAFPDP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F280CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MNKHPOAFPDP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKHPOAFPDP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNKHPOAFPDP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKHPOAFPDP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MNKHPOAFPDP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F280D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MNKHPOAFPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKHPOAFPDP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNKHPOAFPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKHPOAFPDP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNKHPOAFPDP) == 0x30, "MNKHPOAFPDP size mismatch");
static_assert(offsetof(MNKHPOAFPDP, EJHODPJIFIN) == 0x18, "MNKHPOAFPDP.EJHODPJIFIN offset mismatch");
static_assert(offsetof(MNKHPOAFPDP, HILNFHCPEAD) == 0x20, "MNKHPOAFPDP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MNKHPOAFPDP, NFECLMGILCH) == 0x28, "MNKHPOAFPDP.NFECLMGILCH offset mismatch");
UNITYSDK_DIAG_POP
