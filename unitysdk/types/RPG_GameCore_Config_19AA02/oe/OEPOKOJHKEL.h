#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OEPOKOJHKEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F301590)
#define OEPOKOJHKEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F301560)
#define OEPOKOJHKEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3015A0)

namespace offsets {
struct OEPOKOJHKEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23936u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHFEMAFJNN = 0x18u;
    static constexpr ::std::size_t kField_FOBFFEIDADN = 0x20u;
    static constexpr ::std::size_t kField_NPIKCFCKBLM = 0x28u;
    static constexpr ::std::size_t kField_NPLCDLGCHNJ = 0x30u;
    static constexpr ::std::size_t kField_HDJHDKLHLAM = 0x38u;
    static constexpr ::std::size_t kField_BPIBFOGDDHD = 0x40u;
    static constexpr ::std::size_t kField_DOABIHDOJLJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F301590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F301560u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3015A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEPOKOJHKEL_TypeDefinitionIndex = 23936u;
#pragma pack(push, 1)
class OEPOKOJHKEL : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ECHFEMAFJNN; // 0x18
    ::BHELCIBGKGA* FOBFFEIDADN; // 0x20
    ::System::String* NPIKCFCKBLM; // 0x28
    ::RPG::GameCore::DynamicFloat* NPLCDLGCHNJ; // 0x30
    ::JBPIHNMIAPO* HDJHDKLHLAM; // 0x38
    ::RPG::GameCore::TargetEvaluator* BPIBFOGDDHD; // 0x40
    ::System::Boolean DOABIHDOJLJ; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F301590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPOKOJHKEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPOKOJHKEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OEPOKOJHKEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F301560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OEPOKOJHKEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPOKOJHKEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OEPOKOJHKEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPOKOJHKEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OEPOKOJHKEL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3015A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OEPOKOJHKEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPOKOJHKEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OEPOKOJHKEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPOKOJHKEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEPOKOJHKEL) == 0x50, "OEPOKOJHKEL size mismatch");
static_assert(offsetof(OEPOKOJHKEL, ECHFEMAFJNN) == 0x18, "OEPOKOJHKEL.ECHFEMAFJNN offset mismatch");
static_assert(offsetof(OEPOKOJHKEL, FOBFFEIDADN) == 0x20, "OEPOKOJHKEL.FOBFFEIDADN offset mismatch");
static_assert(offsetof(OEPOKOJHKEL, NPIKCFCKBLM) == 0x28, "OEPOKOJHKEL.NPIKCFCKBLM offset mismatch");
static_assert(offsetof(OEPOKOJHKEL, NPLCDLGCHNJ) == 0x30, "OEPOKOJHKEL.NPLCDLGCHNJ offset mismatch");
static_assert(offsetof(OEPOKOJHKEL, HDJHDKLHLAM) == 0x38, "OEPOKOJHKEL.HDJHDKLHLAM offset mismatch");
static_assert(offsetof(OEPOKOJHKEL, BPIBFOGDDHD) == 0x40, "OEPOKOJHKEL.BPIBFOGDDHD offset mismatch");
static_assert(offsetof(OEPOKOJHKEL, DOABIHDOJLJ) == 0x48, "OEPOKOJHKEL.DOABIHDOJLJ offset mismatch");
UNITYSDK_DIAG_POP
