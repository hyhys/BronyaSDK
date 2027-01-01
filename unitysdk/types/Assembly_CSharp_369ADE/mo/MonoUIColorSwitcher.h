#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUICOLORSWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC827B0)
#define RPG_CLIENT_MONOUICOLORSWITCHER_GETCOLORBYSTATE_OFFSET UNITYSDK_OFFSET(0xEC821A0)
#define RPG_CLIENT_MONOUICOLORSWITCHER_SWITCHCOLORSTATE_OFFSET UNITYSDK_OFFSET(0xEC82360)

namespace RPG::Client {
namespace offsets {
struct MonoUIColorSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72131u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeRecords = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC827B0u;
    static constexpr ::std::uintptr_t kRva_GetColorByState = 0xEC821A0u;
    static constexpr ::std::uintptr_t kRva_SwitchColorState = 0xEC82360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIColorSwitcher_TypeDefinitionIndex = 72131u;
#pragma pack(push, 1)
class MonoUIColorSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    using NodeRecord = ::RPG::Client::MonoUIColorSwitcher__NodeRecord;
    using ColorItem = ::RPG::Client::MonoUIColorSwitcher__ColorItem;
    using NodeItem = ::RPG::Client::MonoUIColorSwitcher__NodeItem;
    ::Il2CppList<::RPG::Client::MonoUIColorSwitcher__NodeRecord*>* NodeRecords; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC827B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICOLORSWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICOLORSWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetColorByState = ::UnityEngine::Color (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColorByState { static constexpr ::std::uintptr_t rva = 0xEC821A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorByState"; using Fn = Fn_GetColorByState; };
    ::UnityEngine::Color GetColorByState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICOLORSWITCHER_GETCOLORBYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICOLORSWITCHER_GETCOLORBYSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchColorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchColorState { static constexpr ::std::uintptr_t rva = 0xEC82360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchColorState"; using Fn = Fn_SwitchColorState; };
    ::System::Void SwitchColorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICOLORSWITCHER_SWITCHCOLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICOLORSWITCHER_SWITCHCOLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIColorSwitcher) == 0x20, "MonoUIColorSwitcher size mismatch");
static_assert(offsetof(MonoUIColorSwitcher, NodeRecords) == 0x18, "MonoUIColorSwitcher.NodeRecords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
