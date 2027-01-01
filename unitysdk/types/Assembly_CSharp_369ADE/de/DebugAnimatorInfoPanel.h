#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_QA_DEBUGANIMATORINFOPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xFD10AD0)
#define RPG_QA_DEBUGANIMATORINFOPANEL_SHOWENTITY_OFFSET UNITYSDK_OFFSET(0xFD10AC0)

namespace RPG::QA {
namespace offsets {
struct DebugAnimatorInfoPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54019u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD10AD0u;
    static constexpr ::std::uintptr_t kRva_ShowEntity = 0xFD10AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugAnimatorInfoPanel_TypeDefinitionIndex = 54019u;
#pragma pack(push, 1)
class DebugAnimatorInfoPanel : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD10AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_DEBUGANIMATORINFOPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_DEBUGANIMATORINFOPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ShowEntity { static constexpr ::std::uintptr_t rva = 0xFD10AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEntity"; using Fn = Fn_ShowEntity; };
    static ::System::Void ShowEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_DEBUGANIMATORINFOPANEL_SHOWENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_DEBUGANIMATORINFOPANEL_SHOWENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugAnimatorInfoPanel) == 0x18, "DebugAnimatorInfoPanel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA
