#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_VIDEOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4C600)
#define RPG_GAMECORE_VIDEOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD4BC30)

namespace RPG::GameCore {
namespace offsets {
struct VideoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15940u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoPath = 0x10u;
    static constexpr ::std::size_t kField_CaptionPath = 0x18u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x20u;
    static constexpr ::std::size_t kField_VideoID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4C600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD4BC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoConfigRow_TypeDefinitionIndex = 15940u;
#pragma pack(push, 1)
class VideoConfigRow : public ::Il2CppObject {
public:
    ::System::String* VideoPath; // 0x10
    ::System::String* CaptionPath; // 0x18
    ::System::Boolean IsPlayerInvolved; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 VideoID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD4BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::VideoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoConfigRow) == 0x28, "VideoConfigRow size mismatch");
static_assert(offsetof(VideoConfigRow, VideoPath) == 0x10, "VideoConfigRow.VideoPath offset mismatch");
static_assert(offsetof(VideoConfigRow, CaptionPath) == 0x18, "VideoConfigRow.CaptionPath offset mismatch");
static_assert(offsetof(VideoConfigRow, IsPlayerInvolved) == 0x20, "VideoConfigRow.IsPlayerInvolved offset mismatch");
static_assert(offsetof(VideoConfigRow, VideoID) == 0x24, "VideoConfigRow.VideoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
