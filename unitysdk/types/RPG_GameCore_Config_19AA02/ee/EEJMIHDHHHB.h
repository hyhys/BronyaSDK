#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EEJMIHDHHHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC2470)
#define EEJMIHDHHHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC2440)
#define EEJMIHDHHHB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDC2480)

namespace offsets {
struct EEJMIHDHHHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20864u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x18u;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x20u;
    static constexpr ::std::size_t kField_DKOBNHEIEIJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDC2470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDC2440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDC2480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEJMIHDHHHB_TypeDefinitionIndex = 20864u;
#pragma pack(push, 1)
class EEJMIHDHHHB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x18
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x20
    ::System::Boolean DKOBNHEIEIJ; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDC2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJMIHDHHHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJMIHDHHHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EEJMIHDHHHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDC2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EEJMIHDHHHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJMIHDHHHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEJMIHDHHHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJMIHDHHHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EEJMIHDHHHB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDC2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EEJMIHDHHHB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJMIHDHHHB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEJMIHDHHHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJMIHDHHHB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEJMIHDHHHB) == 0x28, "EEJMIHDHHHB size mismatch");
static_assert(offsetof(EEJMIHDHHHB, AJHHCOHFIFA) == 0x18, "EEJMIHDHHHB.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(EEJMIHDHHHB, DNKFJMBHINL) == 0x20, "EEJMIHDHHHB.DNKFJMBHINL offset mismatch");
static_assert(offsetof(EEJMIHDHHHB, DKOBNHEIEIJ) == 0x24, "EEJMIHDHHHB.DKOBNHEIEIJ offset mismatch");
UNITYSDK_DIAG_POP
