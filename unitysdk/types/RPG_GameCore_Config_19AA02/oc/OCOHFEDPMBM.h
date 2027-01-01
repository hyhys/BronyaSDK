#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OCOHFEDPMBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2EFE10)
#define OCOHFEDPMBM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2EFD50)
#define OCOHFEDPMBM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2EFE20)

namespace offsets {
struct OCOHFEDPMBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25419u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2EFE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2EFD50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2EFE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCOHFEDPMBM_TypeDefinitionIndex = 25419u;
#pragma pack(push, 1)
class OCOHFEDPMBM : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2EFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOHFEDPMBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOHFEDPMBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OCOHFEDPMBM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2EFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OCOHFEDPMBM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOHFEDPMBM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OCOHFEDPMBM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOHFEDPMBM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OCOHFEDPMBM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2EFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OCOHFEDPMBM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOHFEDPMBM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OCOHFEDPMBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOHFEDPMBM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCOHFEDPMBM) == 0x18, "OCOHFEDPMBM size mismatch");
UNITYSDK_DIAG_POP
