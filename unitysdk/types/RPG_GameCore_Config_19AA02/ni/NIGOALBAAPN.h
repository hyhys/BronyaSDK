#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NIGOALBAAPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2BE3D0)
#define NIGOALBAAPN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2BE3A0)
#define NIGOALBAAPN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2BE3E0)

namespace offsets {
struct NIGOALBAAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22433u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKKGNJDOANO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2BE3D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2BE3A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2BE3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIGOALBAAPN_TypeDefinitionIndex = 22433u;
#pragma pack(push, 1)
class NIGOALBAAPN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LittleGameFireEffectParams* EKKGNJDOANO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2BE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGOALBAAPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGOALBAAPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NIGOALBAAPN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2BE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NIGOALBAAPN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGOALBAAPN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIGOALBAAPN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGOALBAAPN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NIGOALBAAPN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2BE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NIGOALBAAPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGOALBAAPN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIGOALBAAPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGOALBAAPN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIGOALBAAPN) == 0x20, "NIGOALBAAPN size mismatch");
static_assert(offsetof(NIGOALBAAPN, EKKGNJDOANO) == 0x18, "NIGOALBAAPN.EKKGNJDOANO offset mismatch");
UNITYSDK_DIAG_POP
