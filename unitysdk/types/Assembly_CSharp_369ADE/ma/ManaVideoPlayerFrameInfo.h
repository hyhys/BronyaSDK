#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MANAVIDEOPLAYERFRAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE923CB0)
#define RPG_CLIENT_MANAVIDEOPLAYERFRAMEINFO_UPDATEINFO_OFFSET UNITYSDK_OFFSET(0xE923BA0)

namespace RPG::Client {
namespace offsets {
struct ManaVideoPlayerFrameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76547u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FullTime = 0x10u;
    static constexpr ::std::size_t kField_FullFrame = 0x14u;
    static constexpr ::std::size_t kField_Time = 0x18u;
    static constexpr ::std::size_t kField_Frame = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE923CB0u;
    static constexpr ::std::uintptr_t kRva_UpdateInfo = 0xE923BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoPlayerFrameInfo_TypeDefinitionIndex = 76547u;
#pragma pack(push, 1)
class ManaVideoPlayerFrameInfo : public ::Il2CppObject {
public:
    ::System::Single FullTime; // 0x10
    ::System::UInt32 FullFrame; // 0x14
    ::System::Single Time; // 0x18
    ::System::Int32 Frame; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE923CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYERFRAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYERFRAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInfo = ::System::Void (*)(void*, ::CriWare::CriMana::FrameInfo*, const ::MethodInfo*);
    struct Hook_UpdateInfo { static constexpr ::std::uintptr_t rva = 0xE923BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInfo"; using Fn = Fn_UpdateInfo; };
    ::System::Void UpdateInfo(::CriWare::CriMana::FrameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYERFRAMEINFO_UPDATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::FrameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYERFRAMEINFO_UPDATEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoPlayerFrameInfo) == 0x20, "ManaVideoPlayerFrameInfo size mismatch");
static_assert(offsetof(ManaVideoPlayerFrameInfo, FullTime) == 0x10, "ManaVideoPlayerFrameInfo.FullTime offset mismatch");
static_assert(offsetof(ManaVideoPlayerFrameInfo, FullFrame) == 0x14, "ManaVideoPlayerFrameInfo.FullFrame offset mismatch");
static_assert(offsetof(ManaVideoPlayerFrameInfo, Time) == 0x18, "ManaVideoPlayerFrameInfo.Time offset mismatch");
static_assert(offsetof(ManaVideoPlayerFrameInfo, Frame) == 0x1C, "ManaVideoPlayerFrameInfo.Frame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
