#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FCCIDFIMONC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE24230)
#define FCCIDFIMONC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE24200)
#define FCCIDFIMONC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE24240)

namespace offsets {
struct FCCIDFIMONC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMJBGFDNAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE24230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE24200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE24240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCIDFIMONC_TypeDefinitionIndex = 23926u;
#pragma pack(push, 1)
class FCCIDFIMONC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean NMMJBGFDNAI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE24230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCIDFIMONC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCIDFIMONC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FCCIDFIMONC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE24200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FCCIDFIMONC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCIDFIMONC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCCIDFIMONC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCIDFIMONC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FCCIDFIMONC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE24240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FCCIDFIMONC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCIDFIMONC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCCIDFIMONC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCIDFIMONC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCIDFIMONC) == 0x20, "FCCIDFIMONC size mismatch");
static_assert(offsetof(FCCIDFIMONC, NMMJBGFDNAI) == 0x18, "FCCIDFIMONC.NMMJBGFDNAI offset mismatch");
UNITYSDK_DIAG_POP
