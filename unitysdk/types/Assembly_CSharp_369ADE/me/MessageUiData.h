#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/of/OfflineMessageSenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MESSAGEUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAF75C0)

namespace RPG::Client {
namespace offsets {
struct MessageUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64126u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentImg = 0x10u;
    static constexpr ::std::size_t kField_SenderIcon = 0x18u;
    static constexpr ::std::size_t kField_SelfSenderName = 0x20u;
    static constexpr ::std::size_t kField_SenderType = 0x28u;
    static constexpr ::std::size_t kField_Interval = 0x2Cu;
    static constexpr ::std::size_t kField_OnlyShowText = 0x30u;
    static constexpr ::std::size_t kField_OnlyShowImg = 0x31u;
    static constexpr ::std::size_t kField_NextContentId = 0x34u;
    static constexpr ::std::size_t kField_SenderName = 0x38u;
    static constexpr ::std::size_t kField_ContentText = 0x48u;
    static constexpr ::std::size_t kField_RelatedPrefabIndex = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAF75C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageUiData_TypeDefinitionIndex = 64126u;
#pragma pack(push, 1)
class MessageUiData : public ::Il2CppObject {
public:
    ::System::String* ContentImg; // 0x10
    ::System::String* SenderIcon; // 0x18
    ::System::String* SelfSenderName; // 0x20
    ::RPG::GameCore::OfflineMessageSenderType SenderType; // 0x28
    ::System::Single Interval; // 0x2C
    ::System::Boolean OnlyShowText; // 0x30
    ::System::Boolean OnlyShowImg; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 NextContentId; // 0x34
    ::RPG::Client::TextID SenderName; // 0x38
    ::RPG::Client::TextID ContentText; // 0x48
    ::System::Int32 RelatedPrefabIndex; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAF75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageUiData) == 0x60, "MessageUiData size mismatch");
static_assert(offsetof(MessageUiData, ContentImg) == 0x10, "MessageUiData.ContentImg offset mismatch");
static_assert(offsetof(MessageUiData, SenderIcon) == 0x18, "MessageUiData.SenderIcon offset mismatch");
static_assert(offsetof(MessageUiData, SelfSenderName) == 0x20, "MessageUiData.SelfSenderName offset mismatch");
static_assert(offsetof(MessageUiData, SenderType) == 0x28, "MessageUiData.SenderType offset mismatch");
static_assert(offsetof(MessageUiData, Interval) == 0x2C, "MessageUiData.Interval offset mismatch");
static_assert(offsetof(MessageUiData, OnlyShowText) == 0x30, "MessageUiData.OnlyShowText offset mismatch");
static_assert(offsetof(MessageUiData, OnlyShowImg) == 0x31, "MessageUiData.OnlyShowImg offset mismatch");
static_assert(offsetof(MessageUiData, NextContentId) == 0x34, "MessageUiData.NextContentId offset mismatch");
static_assert(offsetof(MessageUiData, SenderName) == 0x38, "MessageUiData.SenderName offset mismatch");
static_assert(offsetof(MessageUiData, ContentText) == 0x48, "MessageUiData.ContentText offset mismatch");
static_assert(offsetof(MessageUiData, RelatedPrefabIndex) == 0x58, "MessageUiData.RelatedPrefabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
