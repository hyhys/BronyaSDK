#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock__BlockType.h"

#define RPG_CLIENT_CHATCONTACTPAM_SENDBLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC7AC80)

namespace RPG::Client {
namespace offsets {
struct ChatContactPam__SendBlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Data = 0x10u;
    static constexpr ::std::size_t kField_BlockType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC7AC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContactPam__SendBlockData_TypeDefinitionIndex = 65839u;
#pragma pack(push, 1)
class ChatContactPam__SendBlockData : public ::Il2CppObject {
public:
    ::Il2CppObject* Data; // 0x10
    ::RPG::Client::MessageContentBlock__BlockType BlockType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC7AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SENDBLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SENDBLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContactPam__SendBlockData) == 0x20, "ChatContactPam__SendBlockData size mismatch");
static_assert(offsetof(ChatContactPam__SendBlockData, Data) == 0x10, "ChatContactPam__SendBlockData.Data offset mismatch");
static_assert(offsetof(ChatContactPam__SendBlockData, BlockType) == 0x18, "ChatContactPam__SendBlockData.BlockType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
