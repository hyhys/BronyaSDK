#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHSHOTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0F110)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphShotParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63466u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShotAims = 0x10u;
    static constexpr ::std::size_t kField_TargetEntityList = 0x18u;
    static constexpr ::std::size_t kField_SkipPhotoPreviewDialog = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0F110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphShotParam_TypeDefinitionIndex = 63466u;
#pragma pack(push, 1)
class PhotoGraphShotParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* ShotAims; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* TargetEntityList; // 0x18
    ::System::Boolean SkipPhotoPreviewDialog; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::System::Boolean a2, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSHOTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSHOTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphShotParam) == 0x28, "PhotoGraphShotParam size mismatch");
static_assert(offsetof(PhotoGraphShotParam, ShotAims) == 0x10, "PhotoGraphShotParam.ShotAims offset mismatch");
static_assert(offsetof(PhotoGraphShotParam, TargetEntityList) == 0x18, "PhotoGraphShotParam.TargetEntityList offset mismatch");
static_assert(offsetof(PhotoGraphShotParam, SkipPhotoPreviewDialog) == 0x20, "PhotoGraphShotParam.SkipPhotoPreviewDialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
