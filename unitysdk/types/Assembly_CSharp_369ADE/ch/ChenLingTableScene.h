#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGTABLESCENE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2F4B0)

namespace RPG::Client {
namespace offsets {
struct ChenLingTableScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75760u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueNodes = 0x18u;
    static constexpr ::std::size_t kField_m_VirtualCamera = 0x20u;
    static constexpr ::std::size_t kField__4x3VirtualCamera = 0x28u;
    static constexpr ::std::size_t kField_m_TableMatRenderer = 0x30u;
    static constexpr ::std::size_t kField_m_TableMatIndex = 0x38u;
    static constexpr ::std::size_t kField_m_TableMatOpcityValue = 0x3Cu;
    static constexpr ::std::size_t kField_DefaultAudioListenerPosition = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingTableScene_TypeDefinitionIndex = 75760u;
#pragma pack(push, 1)
class ChenLingTableScene : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Transform*>* m_UniqueNodes; // 0x18
    ::Cinemachine::CinemachineVirtualCamera* m_VirtualCamera; // 0x20
    ::Cinemachine::CinemachineVirtualCamera* _4x3VirtualCamera; // 0x28
    ::UnityEngine::Renderer* m_TableMatRenderer; // 0x30
    ::System::Int32 m_TableMatIndex; // 0x38
    ::System::Single m_TableMatOpcityValue; // 0x3C
    ::UnityEngine::Vector3 DefaultAudioListenerPosition; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLESCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLESCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingTableScene) == 0x50, "ChenLingTableScene size mismatch");
static_assert(offsetof(ChenLingTableScene, m_UniqueNodes) == 0x18, "ChenLingTableScene.m_UniqueNodes offset mismatch");
static_assert(offsetof(ChenLingTableScene, m_VirtualCamera) == 0x20, "ChenLingTableScene.m_VirtualCamera offset mismatch");
static_assert(offsetof(ChenLingTableScene, _4x3VirtualCamera) == 0x28, "ChenLingTableScene._4x3VirtualCamera offset mismatch");
static_assert(offsetof(ChenLingTableScene, m_TableMatRenderer) == 0x30, "ChenLingTableScene.m_TableMatRenderer offset mismatch");
static_assert(offsetof(ChenLingTableScene, m_TableMatIndex) == 0x38, "ChenLingTableScene.m_TableMatIndex offset mismatch");
static_assert(offsetof(ChenLingTableScene, m_TableMatOpcityValue) == 0x3C, "ChenLingTableScene.m_TableMatOpcityValue offset mismatch");
static_assert(offsetof(ChenLingTableScene, DefaultAudioListenerPosition) == 0x40, "ChenLingTableScene.DefaultAudioListenerPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
