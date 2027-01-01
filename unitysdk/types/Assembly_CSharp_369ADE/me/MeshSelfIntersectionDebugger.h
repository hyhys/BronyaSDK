#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"

#define RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6355F0)
#define RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF635600)

namespace RPG::Client::TAUtils {
namespace offsets {
struct MeshSelfIntersectionDebugger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76989u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetRenderers = 0x18u;
    static constexpr ::std::size_t kField_overrideClip = 0x20u;
    static constexpr ::std::size_t kField_overlapThreshold = 0x28u;
    static constexpr ::std::size_t kField_triClusterMaxAreaSizeThreshold = 0x2Cu;
    static constexpr ::std::size_t kField_enableTriClusterMaxAreaSizeThreshold = 0x30u;
    static constexpr ::std::size_t kField_hasResult = 0x31u;
    static constexpr ::std::size_t kField_resultClipName = 0x38u;
    static constexpr ::std::size_t kField_resultFrame = 0x40u;
    static constexpr ::std::size_t kField_resultTime = 0x44u;
    static constexpr ::std::size_t kField_resultGroupCount = 0x48u;
    static constexpr ::std::size_t kField_resultSelfIntersectionProjectionArea = 0x4Cu;
    static constexpr ::std::size_t kField_BIGHPJHJJGG = 0x50u;
    static constexpr ::std::uint32_t kStatic_NOFFDGKAJEL = 0x1ECB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6355F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF635600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshSelfIntersectionDebugger_TypeDefinitionIndex = 76989u;
#pragma pack(push, 1)
class MeshSelfIntersectionDebugger : public ::RPG::Client::TAMonoBase {
public:
    using JHCHCMJGKNO = ::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__JHCHCMJGKNO;
    using GLECDGONCHA = ::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__GLECDGONCHA;
    ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* targetRenderers; // 0x18
    ::UnityEngine::AnimationClip* overrideClip; // 0x20
    ::System::Single overlapThreshold; // 0x28
    ::System::Single triClusterMaxAreaSizeThreshold; // 0x2C
    ::System::Boolean enableTriClusterMaxAreaSizeThreshold; // 0x30
    ::System::Boolean hasResult; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::System::String* resultClipName; // 0x38
    ::System::Int32 resultFrame; // 0x40
    ::System::Single resultTime; // 0x44
    ::System::Int32 resultGroupCount; // 0x48
    ::System::Single resultSelfIntersectionProjectionArea; // 0x4C
    ::Il2CppList<::Il2CppList<::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__JHCHCMJGKNO>*>* BIGHPJHJJGG; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Color>** StaticGet_NOFFDGKAJEL() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Color>**>(::Il2CppClass::GetStaticFieldFromIndex(MeshSelfIntersectionDebugger_TypeDefinitionIndex, 0x1ECB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6355F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF635600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshSelfIntersectionDebugger) == 0x58, "MeshSelfIntersectionDebugger size mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, targetRenderers) == 0x18, "MeshSelfIntersectionDebugger.targetRenderers offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, overrideClip) == 0x20, "MeshSelfIntersectionDebugger.overrideClip offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, overlapThreshold) == 0x28, "MeshSelfIntersectionDebugger.overlapThreshold offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, triClusterMaxAreaSizeThreshold) == 0x2C, "MeshSelfIntersectionDebugger.triClusterMaxAreaSizeThreshold offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, enableTriClusterMaxAreaSizeThreshold) == 0x30, "MeshSelfIntersectionDebugger.enableTriClusterMaxAreaSizeThreshold offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, hasResult) == 0x31, "MeshSelfIntersectionDebugger.hasResult offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, resultClipName) == 0x38, "MeshSelfIntersectionDebugger.resultClipName offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, resultFrame) == 0x40, "MeshSelfIntersectionDebugger.resultFrame offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, resultTime) == 0x44, "MeshSelfIntersectionDebugger.resultTime offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, resultGroupCount) == 0x48, "MeshSelfIntersectionDebugger.resultGroupCount offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, resultSelfIntersectionProjectionArea) == 0x4C, "MeshSelfIntersectionDebugger.resultSelfIntersectionProjectionArea offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger, BIGHPJHJJGG) == 0x50, "MeshSelfIntersectionDebugger.BIGHPJHJJGG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
