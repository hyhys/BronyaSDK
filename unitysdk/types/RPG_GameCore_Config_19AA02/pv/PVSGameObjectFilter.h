#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PVSGAMEOBJECTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9ADFD0)
#define RPG_GAMECORE_PVSGAMEOBJECTFILTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9ADE10)

namespace RPG::GameCore {
namespace offsets {
struct PVSGameObjectFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NameContainStr = 0x10u;
    static constexpr ::std::size_t kField_ShaderNameContainStr = 0x18u;
    static constexpr ::std::size_t kField_ComponentInChildrenContainStr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9ADFD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9ADE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSGameObjectFilter_TypeDefinitionIndex = 19993u;
#pragma pack(push, 1)
class PVSGameObjectFilter : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* NameContainStr; // 0x10
    ::Il2CppArray<::System::String*>* ShaderNameContainStr; // 0x18
    ::Il2CppArray<::System::String*>* ComponentInChildrenContainStr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9ADFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PVSGAMEOBJECTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PVSGAMEOBJECTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PVSGameObjectFilter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9ADE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PVSGameObjectFilter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PVSGAMEOBJECTFILTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PVSGameObjectFilter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PVSGAMEOBJECTFILTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSGameObjectFilter) == 0x28, "PVSGameObjectFilter size mismatch");
static_assert(offsetof(PVSGameObjectFilter, NameContainStr) == 0x10, "PVSGameObjectFilter.NameContainStr offset mismatch");
static_assert(offsetof(PVSGameObjectFilter, ShaderNameContainStr) == 0x18, "PVSGameObjectFilter.ShaderNameContainStr offset mismatch");
static_assert(offsetof(PVSGameObjectFilter, ComponentInChildrenContainStr) == 0x20, "PVSGameObjectFilter.ComponentInChildrenContainStr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
