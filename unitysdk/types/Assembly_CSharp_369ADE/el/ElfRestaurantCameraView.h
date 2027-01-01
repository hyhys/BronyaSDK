#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElfRestaurantView.h"

#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTCAMERAVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8567A0)

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct ElfRestaurantCameraView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80856u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8567A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantCameraView_TypeDefinitionIndex = 80856u;
#pragma pack(push, 1)
class ElfRestaurantCameraView : public ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantView {
public:
    ::Cinemachine::CinemachineVirtualCamera* VirtualCamera; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8567A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTCAMERAVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTCAMERAVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantCameraView) == 0x70, "ElfRestaurantCameraView size mismatch");
static_assert(offsetof(ElfRestaurantCameraView, VirtualCamera) == 0x68, "ElfRestaurantCameraView.VirtualCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ElfRestaurant
