#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARGLOBALBUFFDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD93CBE0)

namespace RPG::Client {
namespace offsets {
struct AvatarGlobalBuffDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65365u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ObtainedAvatar = 0x10u;
    static constexpr ::std::size_t kField_GlobalBuffConfig = 0x18u;
    static constexpr ::std::size_t kField_MazeBuff = 0x20u;
    static constexpr ::std::size_t kField_GlobalBuffProvider = 0x28u;
    static constexpr ::std::size_t kField_AvatarName = 0x30u;
    static constexpr ::std::size_t kField_AvatarIconPath = 0x38u;
    static constexpr ::std::size_t kField_AvatarID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93CBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGlobalBuffDisplayData_TypeDefinitionIndex = 65365u;
#pragma pack(push, 1)
class AvatarGlobalBuffDisplayData : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* ObtainedAvatar; // 0x10
    ::RPG::GameCore::AvatarGlobalBuffConfigRow* GlobalBuffConfig; // 0x18
    ::RPG::GameCore::MazeBuffRow* MazeBuff; // 0x20
    ::RPG::AvatarSystem::IAvatar* GlobalBuffProvider; // 0x28
    ::System::String* AvatarName; // 0x30
    ::System::String* AvatarIconPath; // 0x38
    ::System::UInt32 AvatarID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGlobalBuffDisplayData) == 0x48, "AvatarGlobalBuffDisplayData size mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, ObtainedAvatar) == 0x10, "AvatarGlobalBuffDisplayData.ObtainedAvatar offset mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, GlobalBuffConfig) == 0x18, "AvatarGlobalBuffDisplayData.GlobalBuffConfig offset mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, MazeBuff) == 0x20, "AvatarGlobalBuffDisplayData.MazeBuff offset mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, GlobalBuffProvider) == 0x28, "AvatarGlobalBuffDisplayData.GlobalBuffProvider offset mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, AvatarName) == 0x30, "AvatarGlobalBuffDisplayData.AvatarName offset mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, AvatarIconPath) == 0x38, "AvatarGlobalBuffDisplayData.AvatarIconPath offset mismatch");
static_assert(offsetof(AvatarGlobalBuffDisplayData, AvatarID) == 0x40, "AvatarGlobalBuffDisplayData.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
