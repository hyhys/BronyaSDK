#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingStratageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TransitionLoadingType.h"

#define RPG_GAMECORE_SETLOADINGSTRATAGETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB718E0)
#define RPG_GAMECORE_SETLOADINGSTRATAGETYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB718B0)
#define RPG_GAMECORE_SETLOADINGSTRATAGETYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB718F0)

namespace RPG::GameCore {
namespace offsets {
struct SetLoadingStratageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22608u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StratageType = 0x18u;
    static constexpr ::std::size_t kField_LoadingType = 0x1Cu;
    static constexpr ::std::size_t kField_RollBackWhenMissionFail = 0x20u;
    static constexpr ::std::size_t kField_SubmissionID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB718E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB718B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB718F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetLoadingStratageType_TypeDefinitionIndex = 22608u;
#pragma pack(push, 1)
class SetLoadingStratageType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LoadingStratageType StratageType; // 0x18
    ::RPG::GameCore::TransitionLoadingType LoadingType; // 0x1C
    ::System::Boolean RollBackWhenMissionFail; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 SubmissionID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB718E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETLOADINGSTRATAGETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETLOADINGSTRATAGETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoadingStratageType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetLoadingStratageType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETLOADINGSTRATAGETYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoadingStratageType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETLOADINGSTRATAGETYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoadingStratageType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB718F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetLoadingStratageType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETLOADINGSTRATAGETYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoadingStratageType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETLOADINGSTRATAGETYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetLoadingStratageType) == 0x28, "SetLoadingStratageType size mismatch");
static_assert(offsetof(SetLoadingStratageType, StratageType) == 0x18, "SetLoadingStratageType.StratageType offset mismatch");
static_assert(offsetof(SetLoadingStratageType, LoadingType) == 0x1C, "SetLoadingStratageType.LoadingType offset mismatch");
static_assert(offsetof(SetLoadingStratageType, RollBackWhenMissionFail) == 0x20, "SetLoadingStratageType.RollBackWhenMissionFail offset mismatch");
static_assert(offsetof(SetLoadingStratageType, SubmissionID) == 0x24, "SetLoadingStratageType.SubmissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
