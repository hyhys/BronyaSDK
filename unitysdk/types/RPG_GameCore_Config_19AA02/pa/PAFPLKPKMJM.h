#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PAFPLKPKMJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3627F0)
#define PAFPLKPKMJM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F362730)
#define PAFPLKPKMJM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F362800)

namespace offsets {
struct PAFPLKPKMJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22539u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3627F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F362730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F362800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAFPLKPKMJM_TypeDefinitionIndex = 22539u;
#pragma pack(push, 1)
class PAFPLKPKMJM : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3627F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPLKPKMJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPLKPKMJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PAFPLKPKMJM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F362730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PAFPLKPKMJM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPLKPKMJM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PAFPLKPKMJM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPLKPKMJM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PAFPLKPKMJM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F362800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PAFPLKPKMJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPLKPKMJM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PAFPLKPKMJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPLKPKMJM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAFPLKPKMJM) == 0x18, "PAFPLKPKMJM size mismatch");
UNITYSDK_DIAG_POP
