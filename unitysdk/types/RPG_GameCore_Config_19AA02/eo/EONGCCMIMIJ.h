#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define EONGCCMIMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE0F3B0)
#define EONGCCMIMIJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE0F380)
#define EONGCCMIMIJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE0F3C0)

namespace offsets {
struct EONGCCMIMIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23944u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOCGPGMHMEP = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_BMALIACHMOO = 0x28u;
    static constexpr ::std::size_t kField_NNACFJKJOHO = 0x30u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE0F3B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE0F380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE0F3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EONGCCMIMIJ_TypeDefinitionIndex = 23944u;
#pragma pack(push, 1)
class EONGCCMIMIJ : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AOCGPGMHMEP; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::String* BMALIACHMOO; // 0x28
    ::RPG::MVector3 NNACFJKJOHO; // 0x30
    ::System::Single IEHPFADHJFD; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE0F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONGCCMIMIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONGCCMIMIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EONGCCMIMIJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE0F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EONGCCMIMIJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONGCCMIMIJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EONGCCMIMIJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONGCCMIMIJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EONGCCMIMIJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE0F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EONGCCMIMIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONGCCMIMIJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EONGCCMIMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONGCCMIMIJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EONGCCMIMIJ) == 0x40, "EONGCCMIMIJ size mismatch");
static_assert(offsetof(EONGCCMIMIJ, AOCGPGMHMEP) == 0x18, "EONGCCMIMIJ.AOCGPGMHMEP offset mismatch");
static_assert(offsetof(EONGCCMIMIJ, HILNFHCPEAD) == 0x20, "EONGCCMIMIJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EONGCCMIMIJ, BMALIACHMOO) == 0x28, "EONGCCMIMIJ.BMALIACHMOO offset mismatch");
static_assert(offsetof(EONGCCMIMIJ, NNACFJKJOHO) == 0x30, "EONGCCMIMIJ.NNACFJKJOHO offset mismatch");
static_assert(offsetof(EONGCCMIMIJ, IEHPFADHJFD) == 0x3C, "EONGCCMIMIJ.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
