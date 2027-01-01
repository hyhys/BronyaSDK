#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HNLAMNAIFNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF450C0)
#define HNLAMNAIFNF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF45090)
#define HNLAMNAIFNF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF450D0)

namespace offsets {
struct HNLAMNAIFNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25268u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECNHHNDAHKB = 0x18u;
    static constexpr ::std::size_t kField_CABHEAGLNDD = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF450C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF45090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF450D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLAMNAIFNF_TypeDefinitionIndex = 25268u;
#pragma pack(push, 1)
class HNLAMNAIFNF : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::RtLifeBindingConfig* ECNHHNDAHKB; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CABHEAGLNDD; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF450C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLAMNAIFNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLAMNAIFNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNLAMNAIFNF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF45090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNLAMNAIFNF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLAMNAIFNF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNLAMNAIFNF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLAMNAIFNF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HNLAMNAIFNF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF450D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HNLAMNAIFNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLAMNAIFNF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNLAMNAIFNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLAMNAIFNF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLAMNAIFNF) == 0x30, "HNLAMNAIFNF size mismatch");
static_assert(offsetof(HNLAMNAIFNF, ECNHHNDAHKB) == 0x18, "HNLAMNAIFNF.ECNHHNDAHKB offset mismatch");
static_assert(offsetof(HNLAMNAIFNF, CABHEAGLNDD) == 0x20, "HNLAMNAIFNF.CABHEAGLNDD offset mismatch");
static_assert(offsetof(HNLAMNAIFNF, HILNFHCPEAD) == 0x28, "HNLAMNAIFNF.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
