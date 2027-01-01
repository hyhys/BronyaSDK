#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMMANAGER_CAMERACONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE338F20)
#define RPG_CLIENT_FIVEDIMMANAGER_CAMERACONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xE338ED0)

namespace RPG::Client {
namespace offsets {
struct FiveDimManager__CameraContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62984u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutBlend = 0x10u;
    static constexpr ::std::size_t kField_Instance = 0x18u;
    static constexpr ::std::size_t kField_InBlend = 0x20u;
    static constexpr ::std::size_t kField_Camera = 0x28u;
    static constexpr ::std::size_t kField_DOFConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE338F20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE338ED0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimManager__CameraContext_TypeDefinitionIndex = 62984u;
#pragma pack(push, 1)
class FiveDimManager__CameraContext : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimVCameraBlendConfig* OutBlend; // 0x10
    ::RPG::Client::FiveDimGameInstance* Instance; // 0x18
    ::RPG::GameCore::FiveDimVCameraBlendConfig* InBlend; // 0x20
    ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* Camera; // 0x28
    ::RPG::GameCore::FiveDimCameraDOFConfig* DOFConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE338F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CAMERACONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CAMERACONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE338ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CAMERACONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CAMERACONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimManager__CameraContext) == 0x38, "FiveDimManager__CameraContext size mismatch");
static_assert(offsetof(FiveDimManager__CameraContext, OutBlend) == 0x10, "FiveDimManager__CameraContext.OutBlend offset mismatch");
static_assert(offsetof(FiveDimManager__CameraContext, Instance) == 0x18, "FiveDimManager__CameraContext.Instance offset mismatch");
static_assert(offsetof(FiveDimManager__CameraContext, InBlend) == 0x20, "FiveDimManager__CameraContext.InBlend offset mismatch");
static_assert(offsetof(FiveDimManager__CameraContext, Camera) == 0x28, "FiveDimManager__CameraContext.Camera offset mismatch");
static_assert(offsetof(FiveDimManager__CameraContext, DOFConfig) == 0x30, "FiveDimManager__CameraContext.DOFConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
