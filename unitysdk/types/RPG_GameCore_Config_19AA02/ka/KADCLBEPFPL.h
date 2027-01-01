#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KADCLBEPFPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D8350)
#define KADCLBEPFPL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D8320)
#define KADCLBEPFPL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0D8360)

namespace offsets {
struct KADCLBEPFPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23720u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCLBNEHOIDD = 0x18u;
    static constexpr ::std::size_t kField_BPMLAGEHDPE = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_DIOGHDMOLBA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0D8350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0D8320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0D8360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADCLBEPFPL_TypeDefinitionIndex = 23720u;
#pragma pack(push, 1)
class KADCLBEPFPL : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* GCLBNEHOIDD; // 0x18
    ::RPG::GameCore::TargetEvaluator* BPMLAGEHDPE; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::Boolean DIOGHDMOLBA; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0D8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADCLBEPFPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADCLBEPFPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KADCLBEPFPL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0D8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KADCLBEPFPL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADCLBEPFPL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KADCLBEPFPL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADCLBEPFPL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KADCLBEPFPL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0D8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KADCLBEPFPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADCLBEPFPL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KADCLBEPFPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADCLBEPFPL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADCLBEPFPL) == 0x38, "KADCLBEPFPL size mismatch");
static_assert(offsetof(KADCLBEPFPL, GCLBNEHOIDD) == 0x18, "KADCLBEPFPL.GCLBNEHOIDD offset mismatch");
static_assert(offsetof(KADCLBEPFPL, BPMLAGEHDPE) == 0x20, "KADCLBEPFPL.BPMLAGEHDPE offset mismatch");
static_assert(offsetof(KADCLBEPFPL, HILNFHCPEAD) == 0x28, "KADCLBEPFPL.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KADCLBEPFPL, DIOGHDMOLBA) == 0x30, "KADCLBEPFPL.DIOGHDMOLBA offset mismatch");
UNITYSDK_DIAG_POP
