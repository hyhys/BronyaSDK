#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77E510)
#define RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77E4E0)
#define RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77E520)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimStartSplineMoveWithParamAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19446u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartPoint = 0x10u;
    static constexpr ::std::size_t kField_EndPoint = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_MusicDirectorID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77E510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77E4E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77E520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStartSplineMoveWithParamAction_TypeDefinitionIndex = 19446u;
#pragma pack(push, 1)
class FiveDimStartSplineMoveWithParamAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* StartPoint; // 0x10
    ::System::String* EndPoint; // 0x18
    ::System::Single Duration; // 0x20
    ::System::UInt32 MusicDirectorID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartSplineMoveWithParamAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartSplineMoveWithParamAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartSplineMoveWithParamAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartSplineMoveWithParamAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartSplineMoveWithParamAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartSplineMoveWithParamAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTSPLINEMOVEWITHPARAMACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStartSplineMoveWithParamAction) == 0x28, "FiveDimStartSplineMoveWithParamAction size mismatch");
static_assert(offsetof(FiveDimStartSplineMoveWithParamAction, StartPoint) == 0x10, "FiveDimStartSplineMoveWithParamAction.StartPoint offset mismatch");
static_assert(offsetof(FiveDimStartSplineMoveWithParamAction, EndPoint) == 0x18, "FiveDimStartSplineMoveWithParamAction.EndPoint offset mismatch");
static_assert(offsetof(FiveDimStartSplineMoveWithParamAction, Duration) == 0x20, "FiveDimStartSplineMoveWithParamAction.Duration offset mismatch");
static_assert(offsetof(FiveDimStartSplineMoveWithParamAction, MusicDirectorID) == 0x24, "FiveDimStartSplineMoveWithParamAction.MusicDirectorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
