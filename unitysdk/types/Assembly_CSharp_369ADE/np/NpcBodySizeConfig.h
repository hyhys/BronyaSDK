#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_NPCBODYSIZECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEE28D10)
#define RPG_CLIENT_NPCBODYSIZECONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xEE28990)
#define RPG_CLIENT_NPCBODYSIZECONFIG_HLCEJINBJKL_OFFSET UNITYSDK_OFFSET(0xEE28C10)

namespace RPG::Client {
namespace offsets {
struct NpcBodySizeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62468u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NpcBodySizeInfos = 0x18u;
    static constexpr ::std::size_t kField__dicNpcBodySizeConfigs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE28D10u;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xEE28990u;
    static constexpr ::std::uintptr_t kRva_HLCEJINBJKL = 0xEE28C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcBodySizeConfig_TypeDefinitionIndex = 62468u;
#pragma pack(push, 1)
class NpcBodySizeConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::NpcBodySizeInfo*>* NpcBodySizeInfos; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::NPCBodySize, ::RPG::Client::NpcBodySizeInfo*>* _dicNpcBodySizeConfigs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE28D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCBODYSIZECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCBODYSIZECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xEE28990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCBODYSIZECONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCBODYSIZECONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLCEJINBJKL = ::RPG::Client::NpcBodySizeInfo* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_HLCEJINBJKL { static constexpr ::std::uintptr_t rva = 0xEE28C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLCEJINBJKL"; using Fn = Fn_HLCEJINBJKL; };
    ::RPG::Client::NpcBodySizeInfo* HLCEJINBJKL(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCBODYSIZECONFIG_HLCEJINBJKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NpcBodySizeInfo* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCBODYSIZECONFIG_HLCEJINBJKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcBodySizeConfig) == 0x28, "NpcBodySizeConfig size mismatch");
static_assert(offsetof(NpcBodySizeConfig, NpcBodySizeInfos) == 0x18, "NpcBodySizeConfig.NpcBodySizeInfos offset mismatch");
static_assert(offsetof(NpcBodySizeConfig, _dicNpcBodySizeConfigs) == 0x20, "NpcBodySizeConfig._dicNpcBodySizeConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
