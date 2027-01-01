#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTTUTORIALGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC79270)
#define RPG_GAMECORE_STARTTUTORIALGRAPH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC79240)
#define RPG_GAMECORE_STARTTUTORIALGRAPH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC79280)

namespace RPG::GameCore {
namespace offsets {
struct StartTutorialGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24514u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadFromTableKey = 0x18u;
    static constexpr ::std::size_t kField_Path = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC79270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC79240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC79280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartTutorialGraph_TypeDefinitionIndex = 24514u;
#pragma pack(push, 1)
class StartTutorialGraph : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* LoadFromTableKey; // 0x18
    ::System::String* Path; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC79270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTTUTORIALGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTTUTORIALGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTutorialGraph**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC79240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartTutorialGraph** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTTUTORIALGRAPH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTutorialGraph**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTTUTORIALGRAPH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTutorialGraph*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC79280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartTutorialGraph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTTUTORIALGRAPH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTutorialGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTTUTORIALGRAPH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartTutorialGraph) == 0x28, "StartTutorialGraph size mismatch");
static_assert(offsetof(StartTutorialGraph, LoadFromTableKey) == 0x18, "StartTutorialGraph.LoadFromTableKey offset mismatch");
static_assert(offsetof(StartTutorialGraph, Path) == 0x20, "StartTutorialGraph.Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
