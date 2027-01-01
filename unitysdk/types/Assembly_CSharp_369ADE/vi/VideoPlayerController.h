#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define VIDEOPLAYERCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE52F0)
#define VIDEOPLAYERCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xFEE4DA0)
#define VIDEOPLAYERCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xFEE4E70)
#define VIDEOPLAYERCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFEE4F10)
#define VIDEOPLAYERCONTROLLER_STARTCOMPT_OFFSET UNITYSDK_OFFSET(0xFEE4E10)
#define VIDEOPLAYERCONTROLLER_JOKIMPAOKNB_OFFSET UNITYSDK_OFFSET(0xFEE4F70)
#define VIDEOPLAYERCONTROLLER_FNDJMJNALHD_OFFSET UNITYSDK_OFFSET(0xFEE5230)
#define VIDEOPLAYERCONTROLLER_FHOLOBCHIKD_OFFSET UNITYSDK_OFFSET(0xFEE5020)
#define VIDEOPLAYERCONTROLLER_JLGPKHNAMIP_OFFSET UNITYSDK_OFFSET(0xFEE5120)

namespace offsets {
struct VideoPlayerController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49461u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANJJDLCNACO = 0x18u;
    static constexpr ::std::size_t kField_GOJFPJNCPEK = 0x20u;
    static constexpr ::std::size_t kField_MMINIDBGNDM = 0x28u;
    static constexpr ::std::size_t kField_FNIDGGBFPPG = 0x30u;
    static constexpr ::std::size_t kField_GEPONNBNGHF = 0x38u;
    static constexpr ::std::size_t kField_EGNDAJLFBCM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE52F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFEE4DA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFEE4E70u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFEE4F10u;
    static constexpr ::std::uintptr_t kRva_StartCompt = 0xFEE4E10u;
    static constexpr ::std::uintptr_t kRva_JOKIMPAOKNB = 0xFEE4F70u;
    static constexpr ::std::uintptr_t kRva_FNDJMJNALHD = 0xFEE5230u;
    static constexpr ::std::uintptr_t kRva_FHOLOBCHIKD = 0xFEE5020u;
    static constexpr ::std::uintptr_t kRva_JLGPKHNAMIP = 0xFEE5120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoPlayerController_TypeDefinitionIndex = 49461u;
#pragma pack(push, 1)
class VideoPlayerController : public ::UnityEngine::MonoBehaviour {
public:
    ::CriWare::CriManaMovieControllerForUI* ANJJDLCNACO; // 0x18
    ::System::Single GOJFPJNCPEK; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::CriWare::CriWareInitializer* MMINIDBGNDM; // 0x28
    ::CriWare::CriManaVP9Initializer* FNIDGGBFPPG; // 0x30
    ::CriWare::CriWareErrorHandler* GEPONNBNGHF; // 0x38
    ::UnityEngine::GameObject* EGNDAJLFBCM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFEE4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFEE4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFEE4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCompt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCompt { static constexpr ::std::uintptr_t rva = 0xFEE4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCompt"; using Fn = Fn_StartCompt; };
    ::System::Void StartCompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_STARTCOMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_STARTCOMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKIMPAOKNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOKIMPAOKNB { static constexpr ::std::uintptr_t rva = 0xFEE4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKIMPAOKNB"; using Fn = Fn_JOKIMPAOKNB; };
    ::System::Void JOKIMPAOKNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_JOKIMPAOKNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_JOKIMPAOKNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNDJMJNALHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNDJMJNALHD { static constexpr ::std::uintptr_t rva = 0xFEE5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDJMJNALHD"; using Fn = Fn_FNDJMJNALHD; };
    ::System::Void FNDJMJNALHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_FNDJMJNALHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_FNDJMJNALHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHOLOBCHIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOLOBCHIKD { static constexpr ::std::uintptr_t rva = 0xFEE5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOLOBCHIKD"; using Fn = Fn_FHOLOBCHIKD; };
    ::System::Void FHOLOBCHIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_FHOLOBCHIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_FHOLOBCHIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLGPKHNAMIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLGPKHNAMIP { static constexpr ::std::uintptr_t rva = 0xFEE5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGPKHNAMIP"; using Fn = Fn_JLGPKHNAMIP; };
    ::System::Void JLGPKHNAMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIDEOPLAYERCONTROLLER_JLGPKHNAMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIDEOPLAYERCONTROLLER_JLGPKHNAMIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoPlayerController) == 0x48, "VideoPlayerController size mismatch");
static_assert(offsetof(VideoPlayerController, ANJJDLCNACO) == 0x18, "VideoPlayerController.ANJJDLCNACO offset mismatch");
static_assert(offsetof(VideoPlayerController, GOJFPJNCPEK) == 0x20, "VideoPlayerController.GOJFPJNCPEK offset mismatch");
static_assert(offsetof(VideoPlayerController, MMINIDBGNDM) == 0x28, "VideoPlayerController.MMINIDBGNDM offset mismatch");
static_assert(offsetof(VideoPlayerController, FNIDGGBFPPG) == 0x30, "VideoPlayerController.FNIDGGBFPPG offset mismatch");
static_assert(offsetof(VideoPlayerController, GEPONNBNGHF) == 0x38, "VideoPlayerController.GEPONNBNGHF offset mismatch");
static_assert(offsetof(VideoPlayerController, EGNDAJLFBCM) == 0x40, "VideoPlayerController.EGNDAJLFBCM offset mismatch");
UNITYSDK_DIAG_POP
