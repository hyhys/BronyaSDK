#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SMELLPATHEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4A960)
#define RPG_GAMECORE_SMELLPATHEDGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4A790)

namespace RPG::GameCore {
namespace offsets {
struct SmellPathEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18368u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeIndexA = 0x10u;
    static constexpr ::std::size_t kField_NodeIndexB = 0x14u;
    static constexpr ::std::size_t kField_AssistantNodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4A960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmellPathEdge_TypeDefinitionIndex = 18368u;
#pragma pack(push, 1)
class SmellPathEdge : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 NodeIndexA; // 0x10
    ::System::Int32 NodeIndexB; // 0x14
    ::Il2CppArray<::RPG::MVector3>* AssistantNodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SMELLPATHEDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SMELLPATHEDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SmellPathEdge**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SmellPathEdge** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SMELLPATHEDGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SmellPathEdge**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SMELLPATHEDGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmellPathEdge) == 0x20, "SmellPathEdge size mismatch");
static_assert(offsetof(SmellPathEdge, NodeIndexA) == 0x10, "SmellPathEdge.NodeIndexA offset mismatch");
static_assert(offsetof(SmellPathEdge, NodeIndexB) == 0x14, "SmellPathEdge.NodeIndexB offset mismatch");
static_assert(offsetof(SmellPathEdge, AssistantNodes) == 0x18, "SmellPathEdge.AssistantNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
