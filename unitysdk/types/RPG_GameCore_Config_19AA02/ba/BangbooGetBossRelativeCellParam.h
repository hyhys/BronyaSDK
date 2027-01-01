#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialDynamicParamBase.h"

#define RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F3EA0)
#define RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F3E50)
#define RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F3EB0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooGetBossRelativeCellParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20853u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaneOffset = 0x10u;
    static constexpr ::std::size_t kField_CellOffset = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F3EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F3E50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F3EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooGetBossRelativeCellParam_TypeDefinitionIndex = 20853u;
#pragma pack(push, 1)
class BangbooGetBossRelativeCellParam : public ::RPG::GameCore::TutorialDynamicParamBase {
public:
    ::System::Int32 LaneOffset; // 0x10
    ::System::Int32 CellOffset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetBossRelativeCellParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetBossRelativeCellParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetBossRelativeCellParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetBossRelativeCellParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetBossRelativeCellParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetBossRelativeCellParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOGETBOSSRELATIVECELLPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooGetBossRelativeCellParam) == 0x18, "BangbooGetBossRelativeCellParam size mismatch");
static_assert(offsetof(BangbooGetBossRelativeCellParam, LaneOffset) == 0x10, "BangbooGetBossRelativeCellParam.LaneOffset offset mismatch");
static_assert(offsetof(BangbooGetBossRelativeCellParam, CellOffset) == 0x14, "BangbooGetBossRelativeCellParam.CellOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
