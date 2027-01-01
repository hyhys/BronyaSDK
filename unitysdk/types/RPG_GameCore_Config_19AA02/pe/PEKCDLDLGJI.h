#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PEKCDLDLGJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37A1A0)
#define PEKCDLDLGJI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37A160)
#define PEKCDLDLGJI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F37A1B0)

namespace offsets {
struct PEKCDLDLGJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23604u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x18u;
    static constexpr ::std::size_t kField_LAONHAPDGGO = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F37A1A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F37A160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F37A1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEKCDLDLGJI_TypeDefinitionIndex = 23604u;
#pragma pack(push, 1)
class PEKCDLDLGJI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x18
    ::RPG::GameCore::JsonEnum* LAONHAPDGGO; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F37A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCDLDLGJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCDLDLGJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PEKCDLDLGJI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F37A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PEKCDLDLGJI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCDLDLGJI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEKCDLDLGJI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCDLDLGJI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PEKCDLDLGJI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F37A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PEKCDLDLGJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKCDLDLGJI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEKCDLDLGJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKCDLDLGJI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEKCDLDLGJI) == 0x38, "PEKCDLDLGJI size mismatch");
static_assert(offsetof(PEKCDLDLGJI, AJHHCOHFIFA) == 0x18, "PEKCDLDLGJI.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(PEKCDLDLGJI, LAONHAPDGGO) == 0x20, "PEKCDLDLGJI.LAONHAPDGGO offset mismatch");
static_assert(offsetof(PEKCDLDLGJI, HILNFHCPEAD) == 0x28, "PEKCDLDLGJI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PEKCDLDLGJI, DNKFJMBHINL) == 0x30, "PEKCDLDLGJI.DNKFJMBHINL offset mismatch");
UNITYSDK_DIAG_POP
