#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IEICGPPGDAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF66610)
#define IEICGPPGDAO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF665E0)
#define IEICGPPGDAO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF66620)

namespace offsets {
struct IEICGPPGDAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24830u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPOICLIDHEH = 0x18u;
    static constexpr ::std::size_t kField_KKJIDEIGBIF = 0x20u;
    static constexpr ::std::size_t kField_BPCHFCBIOEB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF66610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF665E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF66620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEICGPPGDAO_TypeDefinitionIndex = 24830u;
#pragma pack(push, 1)
class IEICGPPGDAO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* GPOICLIDHEH; // 0x18
    ::RPG::GameCore::TargetEvaluator* KKJIDEIGBIF; // 0x20
    ::RPG::GameCore::TargetEvaluator* BPCHFCBIOEB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF66610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEICGPPGDAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEICGPPGDAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IEICGPPGDAO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF665E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IEICGPPGDAO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEICGPPGDAO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IEICGPPGDAO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEICGPPGDAO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IEICGPPGDAO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF66620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IEICGPPGDAO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEICGPPGDAO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IEICGPPGDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEICGPPGDAO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEICGPPGDAO) == 0x30, "IEICGPPGDAO size mismatch");
static_assert(offsetof(IEICGPPGDAO, GPOICLIDHEH) == 0x18, "IEICGPPGDAO.GPOICLIDHEH offset mismatch");
static_assert(offsetof(IEICGPPGDAO, KKJIDEIGBIF) == 0x20, "IEICGPPGDAO.KKJIDEIGBIF offset mismatch");
static_assert(offsetof(IEICGPPGDAO, BPCHFCBIOEB) == 0x28, "IEICGPPGDAO.BPCHFCBIOEB offset mismatch");
UNITYSDK_DIAG_POP
