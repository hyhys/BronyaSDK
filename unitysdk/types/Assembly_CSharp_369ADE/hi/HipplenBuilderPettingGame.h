#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HIPPLENBUILDERPETTINGGAME_CTOR_OFFSET UNITYSDK_OFFSET(0x178D5EA0)
#define HIPPLENBUILDERPETTINGGAME_START_OFFSET UNITYSDK_OFFSET(0x178D4500)
#define HIPPLENBUILDERPETTINGGAME_UPDATE_OFFSET UNITYSDK_OFFSET(0x178D4640)
#define HIPPLENBUILDERPETTINGGAME_OGAKAMKNICK_OFFSET UNITYSDK_OFFSET(0x178D4F30)
#define HIPPLENBUILDERPETTINGGAME_DPOJAEGNMFJ_OFFSET UNITYSDK_OFFSET(0x178D5590)
#define HIPPLENBUILDERPETTINGGAME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x178D5A20)
#define HIPPLENBUILDERPETTINGGAME_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x178D5A80)

namespace offsets {
struct HipplenBuilderPettingGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49079u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainCamera = 0x18u;
    static constexpr ::std::size_t kField_handModel = 0x20u;
    static constexpr ::std::size_t kField_skinnedMeshRenderer = 0x28u;
    static constexpr ::std::size_t kField_babyHipplenController = 0x30u;
    static constexpr ::std::size_t kField_petSpdMult = 0x38u;
    static constexpr ::std::size_t kField_petSpdMax = 0x3Cu;
    static constexpr ::std::size_t kField_AGOMIHMKJPN = 0x40u;
    static constexpr ::std::size_t kField_JPGFFJJNMFK = 0x48u;
    static constexpr ::std::size_t kField_petSpd = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D5EA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x178D4500u;
    static constexpr ::std::uintptr_t kRva_Update = 0x178D4640u;
    static constexpr ::std::uintptr_t kRva_OGAKAMKNICK = 0x178D4F30u;
    static constexpr ::std::uintptr_t kRva_DPOJAEGNMFJ = 0x178D5590u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x178D5A20u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x178D5A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderPettingGame_TypeDefinitionIndex = 49079u;
#pragma pack(push, 1)
class HipplenBuilderPettingGame : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* mainCamera; // 0x18
    ::UnityEngine::GameObject* handModel; // 0x20
    ::UnityEngine::SkinnedMeshRenderer* skinnedMeshRenderer; // 0x28
    ::BabyHipplenController* babyHipplenController; // 0x30
    ::System::Single petSpdMult; // 0x38
    ::System::Single petSpdMax; // 0x3C
    ::UnityEngine::Mesh* AGOMIHMKJPN; // 0x40
    ::UnityEngine::Vector3 JPGFFJJNMFK; // 0x48
    ::System::Single petSpd; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x178D4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x178D4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGAKAMKNICK = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Mesh*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OGAKAMKNICK { static constexpr ::std::uintptr_t rva = 0x178D4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGAKAMKNICK"; using Fn = Fn_OGAKAMKNICK; };
    ::System::Boolean OGAKAMKNICK(::UnityEngine::Ray a1, ::UnityEngine::Mesh* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_OGAKAMKNICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Mesh*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_OGAKAMKNICK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DPOJAEGNMFJ = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DPOJAEGNMFJ { static constexpr ::std::uintptr_t rva = 0x178D5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOJAEGNMFJ"; using Fn = Fn_DPOJAEGNMFJ; };
    ::System::Boolean DPOJAEGNMFJ(::UnityEngine::Ray a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_DPOJAEGNMFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_DPOJAEGNMFJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x178D5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x178D5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERPETTINGGAME_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERPETTINGGAME_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderPettingGame) == 0x58, "HipplenBuilderPettingGame size mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, mainCamera) == 0x18, "HipplenBuilderPettingGame.mainCamera offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, handModel) == 0x20, "HipplenBuilderPettingGame.handModel offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, skinnedMeshRenderer) == 0x28, "HipplenBuilderPettingGame.skinnedMeshRenderer offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, babyHipplenController) == 0x30, "HipplenBuilderPettingGame.babyHipplenController offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, petSpdMult) == 0x38, "HipplenBuilderPettingGame.petSpdMult offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, petSpdMax) == 0x3C, "HipplenBuilderPettingGame.petSpdMax offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, AGOMIHMKJPN) == 0x40, "HipplenBuilderPettingGame.AGOMIHMKJPN offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, JPGFFJJNMFK) == 0x48, "HipplenBuilderPettingGame.JPGFFJJNMFK offset mismatch");
static_assert(offsetof(HipplenBuilderPettingGame, petSpd) == 0x54, "HipplenBuilderPettingGame.petSpd offset mismatch");
UNITYSDK_DIAG_POP
