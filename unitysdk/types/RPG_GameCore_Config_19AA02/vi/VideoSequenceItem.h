#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VIDEOSEQUENCEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4C9B0)
#define RPG_GAMECORE_VIDEOSEQUENCEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4C7A0)

namespace RPG::GameCore {
namespace offsets {
struct VideoSequenceItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17799u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoID = 0x10u;
    static constexpr ::std::size_t kField_IsLoop = 0x14u;
    static constexpr ::std::size_t kField_DefaultTexturePath = 0x18u;
    static constexpr ::std::size_t kField_SoundEvent = 0x20u;
    static constexpr ::std::size_t kField_VoiceID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4C9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4C7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoSequenceItem_TypeDefinitionIndex = 17799u;
#pragma pack(push, 1)
class VideoSequenceItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 VideoID; // 0x10
    ::System::Boolean IsLoop; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::String* DefaultTexturePath; // 0x18
    ::System::String* SoundEvent; // 0x20
    ::System::UInt32 VoiceID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOSEQUENCEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOSEQUENCEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoSequenceItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VideoSequenceItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOSEQUENCEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoSequenceItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOSEQUENCEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoSequenceItem) == 0x30, "VideoSequenceItem size mismatch");
static_assert(offsetof(VideoSequenceItem, VideoID) == 0x10, "VideoSequenceItem.VideoID offset mismatch");
static_assert(offsetof(VideoSequenceItem, IsLoop) == 0x14, "VideoSequenceItem.IsLoop offset mismatch");
static_assert(offsetof(VideoSequenceItem, DefaultTexturePath) == 0x18, "VideoSequenceItem.DefaultTexturePath offset mismatch");
static_assert(offsetof(VideoSequenceItem, SoundEvent) == 0x20, "VideoSequenceItem.SoundEvent offset mismatch");
static_assert(offsetof(VideoSequenceItem, VoiceID) == 0x28, "VideoSequenceItem.VoiceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
