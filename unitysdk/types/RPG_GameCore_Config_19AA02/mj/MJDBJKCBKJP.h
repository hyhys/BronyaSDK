#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MJDBJKCBKJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25B1A0)
#define MJDBJKCBKJP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25B170)
#define MJDBJKCBKJP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25B1B0)

namespace offsets {
struct MJDBJKCBKJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGCCFFPEALM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25B1A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25B170u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F25B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJDBJKCBKJP_TypeDefinitionIndex = 25242u;
#pragma pack(push, 1)
class MJDBJKCBKJP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ValueEvaluatorConfig* BGCCFFPEALM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDBJKCBKJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDBJKCBKJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MJDBJKCBKJP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJDBJKCBKJP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDBJKCBKJP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJDBJKCBKJP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDBJKCBKJP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MJDBJKCBKJP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F25B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJDBJKCBKJP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJDBJKCBKJP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJDBJKCBKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJDBJKCBKJP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJDBJKCBKJP) == 0x20, "MJDBJKCBKJP size mismatch");
static_assert(offsetof(MJDBJKCBKJP, BGCCFFPEALM) == 0x18, "MJDBJKCBKJP.BGCCFFPEALM offset mismatch");
UNITYSDK_DIAG_POP
