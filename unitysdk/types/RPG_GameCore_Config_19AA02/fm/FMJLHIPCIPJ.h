#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FMJLHIPCIPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE63E50)
#define FMJLHIPCIPJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE63D90)
#define FMJLHIPCIPJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE63E60)

namespace offsets {
struct FMJLHIPCIPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20867u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE63E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE63D90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE63E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMJLHIPCIPJ_TypeDefinitionIndex = 20867u;
#pragma pack(push, 1)
class FMJLHIPCIPJ : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE63E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJLHIPCIPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJLHIPCIPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FMJLHIPCIPJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE63D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FMJLHIPCIPJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJLHIPCIPJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FMJLHIPCIPJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJLHIPCIPJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FMJLHIPCIPJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE63E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FMJLHIPCIPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJLHIPCIPJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FMJLHIPCIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJLHIPCIPJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMJLHIPCIPJ) == 0x18, "FMJLHIPCIPJ size mismatch");
UNITYSDK_DIAG_POP
