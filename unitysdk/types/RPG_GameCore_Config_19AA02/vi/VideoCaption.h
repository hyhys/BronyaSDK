#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VideoCaptionPosition.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_VIDEOCAPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4B6C0)
#define RPG_GAMECORE_VIDEOCAPTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4B440)

namespace RPG::GameCore {
namespace offsets {
struct VideoCaption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17797u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CaptionTextID = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::size_t kField_StartTime = 0x24u;
    static constexpr ::std::size_t kField_EndTime = 0x28u;
    static constexpr ::std::size_t kField_EaseIn = 0x2Cu;
    static constexpr ::std::size_t kField_EaseOut = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4B6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoCaption_TypeDefinitionIndex = 17797u;
#pragma pack(push, 1)
class VideoCaption : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID CaptionTextID; // 0x10
    ::RPG::GameCore::VideoCaptionPosition Position; // 0x20
    ::System::Single StartTime; // 0x24
    ::System::Single EndTime; // 0x28
    ::System::Single EaseIn; // 0x2C
    ::System::Single EaseOut; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOCAPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOCAPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoCaption**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VideoCaption** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOCAPTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoCaption**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOCAPTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoCaption) == 0x38, "VideoCaption size mismatch");
static_assert(offsetof(VideoCaption, CaptionTextID) == 0x10, "VideoCaption.CaptionTextID offset mismatch");
static_assert(offsetof(VideoCaption, Position) == 0x20, "VideoCaption.Position offset mismatch");
static_assert(offsetof(VideoCaption, StartTime) == 0x24, "VideoCaption.StartTime offset mismatch");
static_assert(offsetof(VideoCaption, EndTime) == 0x28, "VideoCaption.EndTime offset mismatch");
static_assert(offsetof(VideoCaption, EaseIn) == 0x2C, "VideoCaption.EaseIn offset mismatch");
static_assert(offsetof(VideoCaption, EaseOut) == 0x30, "VideoCaption.EaseOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
