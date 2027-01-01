#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFF_GPUINSTANCETEST_CTOR_OFFSET UNITYSDK_OFFSET(0xE066040)
#define RPG_CLIENT_EFF_GPUINSTANCETEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0658A0)
#define RPG_CLIENT_EFF_GPUINSTANCETEST_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE065F30)

namespace RPG::Client {
namespace offsets {
struct Eff_GpuInstanceTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73585u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instanceNum = 0x18u;
    static constexpr ::std::size_t kField_Range = 0x1Cu;
    static constexpr ::std::size_t kField_Go = 0x20u;
    static constexpr ::std::size_t kField_mat = 0x28u;
    static constexpr ::std::size_t kField_AniTime = 0x30u;
    static constexpr ::std::size_t kField_DEOMNJNDJLP = 0x38u;
    static constexpr ::std::size_t kField_GFDJMOODMOJ = 0x40u;
    static constexpr ::std::size_t kField_BCHHLPKOMCK = 0x48u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE066040u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0658A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE065F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Eff_GpuInstanceTest_TypeDefinitionIndex = 73585u;
#pragma pack(push, 1)
class Eff_GpuInstanceTest : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 instanceNum; // 0x18
    ::System::Int32 Range; // 0x1C
    ::UnityEngine::GameObject* Go; // 0x20
    ::UnityEngine::Material* mat; // 0x28
    ::System::Single AniTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::UnityEngine::Matrix4x4>* DEOMNJNDJLP; // 0x38
    ::Il2CppList<::System::Single>* GFDJMOODMOJ; // 0x40
    ::UnityEngine::Mesh* BCHHLPKOMCK; // 0x48
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE066040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFF_GPUINSTANCETEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFF_GPUINSTANCETEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0658A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFF_GPUINSTANCETEST_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFF_GPUINSTANCETEST_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE065F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFF_GPUINSTANCETEST_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFF_GPUINSTANCETEST_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Eff_GpuInstanceTest) == 0x58, "Eff_GpuInstanceTest size mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, instanceNum) == 0x18, "Eff_GpuInstanceTest.instanceNum offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, Range) == 0x1C, "Eff_GpuInstanceTest.Range offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, Go) == 0x20, "Eff_GpuInstanceTest.Go offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, mat) == 0x28, "Eff_GpuInstanceTest.mat offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, AniTime) == 0x30, "Eff_GpuInstanceTest.AniTime offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, DEOMNJNDJLP) == 0x38, "Eff_GpuInstanceTest.DEOMNJNDJLP offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, GFDJMOODMOJ) == 0x40, "Eff_GpuInstanceTest.GFDJMOODMOJ offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, BCHHLPKOMCK) == 0x48, "Eff_GpuInstanceTest.BCHHLPKOMCK offset mismatch");
static_assert(offsetof(Eff_GpuInstanceTest, BMCPFHADPKJ) == 0x50, "Eff_GpuInstanceTest.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
