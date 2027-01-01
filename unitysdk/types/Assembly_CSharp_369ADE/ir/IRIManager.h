#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_IRIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE715180)
#define RPG_CLIENT_IRIMANAGER_ADDVOLUME_OFFSET UNITYSDK_OFFSET(0xE714C90)
#define RPG_CLIENT_IRIMANAGER_REMOVEVOLUME_OFFSET UNITYSDK_OFFSET(0xE715000)
#define RPG_CLIENT_IRIMANAGER_SETVOLUMEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE715100)

namespace RPG::Client {
namespace offsets {
struct IRIManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72046u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlobalVolume = 0x18u;
    static constexpr ::std::size_t kField_EAEAALPPFAF = 0x20u;
    static constexpr ::std::size_t kField_IGOPPJKFNBD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE715180u;
    static constexpr ::std::uintptr_t kRva_AddVolume = 0xE714C90u;
    static constexpr ::std::uintptr_t kRva_RemoveVolume = 0xE715000u;
    static constexpr ::std::uintptr_t kRva_SetVolumeVisible = 0xE715100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIManager_TypeDefinitionIndex = 72046u;
#pragma pack(push, 1)
class IRIManager : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RPGInstancedItemBlock* GlobalVolume; // 0x18
    ::UnityEngine::GameObject* EAEAALPPFAF; // 0x20
    ::Il2CppObject* IGOPPJKFNBD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE715180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddVolume = ::System::Void (*)(void*, ::RPG::Client::IRIRenderer*, ::CFNALNFLBIN*, ::UnityEngine::Bounds, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_AddVolume { static constexpr ::std::uintptr_t rva = 0xE714C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVolume"; using Fn = Fn_AddVolume; };
    ::System::Void AddVolume(::RPG::Client::IRIRenderer* a1, ::CFNALNFLBIN* a2, ::UnityEngine::Bounds a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIMANAGER_ADDVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRIRenderer*, ::CFNALNFLBIN*, ::UnityEngine::Bounds, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIMANAGER_ADDVOLUME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveVolume = ::System::Boolean (*)(void*, ::RPG::Client::IRIRenderer*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveVolume { static constexpr ::std::uintptr_t rva = 0xE715000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveVolume"; using Fn = Fn_RemoveVolume; };
    ::System::Boolean RemoveVolume(::RPG::Client::IRIRenderer* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIMANAGER_REMOVEVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRIRenderer*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIMANAGER_REMOVEVOLUME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVolumeVisible = ::System::Void (*)(void*, ::System::UInt64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVolumeVisible { static constexpr ::std::uintptr_t rva = 0xE715100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolumeVisible"; using Fn = Fn_SetVolumeVisible; };
    ::System::Void SetVolumeVisible(::System::UInt64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIMANAGER_SETVOLUMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIMANAGER_SETVOLUMEVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIManager) == 0x30, "IRIManager size mismatch");
static_assert(offsetof(IRIManager, GlobalVolume) == 0x18, "IRIManager.GlobalVolume offset mismatch");
static_assert(offsetof(IRIManager, EAEAALPPFAF) == 0x20, "IRIManager.EAEAALPPFAF offset mismatch");
static_assert(offsetof(IRIManager, IGOPPJKFNBD) == 0x28, "IRIManager.IGOPPJKFNBD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
