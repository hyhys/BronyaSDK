#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HFFMLLBLAMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF013E0)
#define HFFMLLBLAMH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF013B0)
#define HFFMLLBLAMH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF013F0)

namespace offsets {
struct HFFMLLBLAMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20904u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJODJNFGMCB = 0x18u;
    static constexpr ::std::size_t kField_LDCJONHGDAN = 0x20u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF013E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF013B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF013F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFFMLLBLAMH_TypeDefinitionIndex = 20904u;
#pragma pack(push, 1)
class HFFMLLBLAMH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* BJODJNFGMCB; // 0x18
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardEffectInfo*>* LDCJONHGDAN; // 0x20
    ::System::Boolean GNDCCBNILML; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF013E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFMLLBLAMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFMLLBLAMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HFFMLLBLAMH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF013B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HFFMLLBLAMH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFMLLBLAMH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFFMLLBLAMH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFMLLBLAMH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HFFMLLBLAMH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF013F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HFFMLLBLAMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFMLLBLAMH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFFMLLBLAMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFMLLBLAMH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFFMLLBLAMH) == 0x30, "HFFMLLBLAMH size mismatch");
static_assert(offsetof(HFFMLLBLAMH, BJODJNFGMCB) == 0x18, "HFFMLLBLAMH.BJODJNFGMCB offset mismatch");
static_assert(offsetof(HFFMLLBLAMH, LDCJONHGDAN) == 0x20, "HFFMLLBLAMH.LDCJONHGDAN offset mismatch");
static_assert(offsetof(HFFMLLBLAMH, GNDCCBNILML) == 0x28, "HFFMLLBLAMH.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
