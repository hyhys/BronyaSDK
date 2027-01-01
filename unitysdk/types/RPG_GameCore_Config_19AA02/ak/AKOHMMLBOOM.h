#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AKOHMMLBOOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE9DB0)
#define AKOHMMLBOOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE9D80)
#define AKOHMMLBOOM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECE9DC0)

namespace offsets {
struct AKOHMMLBOOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25304u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOOACLEFDGM = 0x18u;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x20u;
    static constexpr ::std::size_t kField_BBOFFGLPHCJ = 0x28u;
    static constexpr ::std::size_t kField_BCJFPLDEDJE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECE9DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECE9D80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECE9DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKOHMMLBOOM_TypeDefinitionIndex = 25304u;
#pragma pack(push, 1)
class AKOHMMLBOOM : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::JsonEnum* OOOACLEFDGM; // 0x18
    ::RPG::GameCore::TargetEvaluator* CGNJAJMEKOI; // 0x20
    ::RPG::GameCore::TargetEvaluator* BBOFFGLPHCJ; // 0x28
    ::RPG::GameCore::TargetEvaluator* BCJFPLDEDJE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECE9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHMMLBOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHMMLBOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AKOHMMLBOOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECE9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AKOHMMLBOOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHMMLBOOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AKOHMMLBOOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHMMLBOOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AKOHMMLBOOM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECE9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AKOHMMLBOOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHMMLBOOM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AKOHMMLBOOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHMMLBOOM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKOHMMLBOOM) == 0x38, "AKOHMMLBOOM size mismatch");
static_assert(offsetof(AKOHMMLBOOM, OOOACLEFDGM) == 0x18, "AKOHMMLBOOM.OOOACLEFDGM offset mismatch");
static_assert(offsetof(AKOHMMLBOOM, CGNJAJMEKOI) == 0x20, "AKOHMMLBOOM.CGNJAJMEKOI offset mismatch");
static_assert(offsetof(AKOHMMLBOOM, BBOFFGLPHCJ) == 0x28, "AKOHMMLBOOM.BBOFFGLPHCJ offset mismatch");
static_assert(offsetof(AKOHMMLBOOM, BCJFPLDEDJE) == 0x30, "AKOHMMLBOOM.BCJFPLDEDJE offset mismatch");
UNITYSDK_DIAG_POP
