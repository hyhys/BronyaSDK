#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTASSISTANTMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EB1A0)

namespace RPG::Client {
namespace offsets {
struct GridFightAssistantMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67002u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Msg = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EB1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAssistantMessage_TypeDefinitionIndex = 67002u;
#pragma pack(push, 1)
class GridFightAssistantMessage : public ::Il2CppObject {
public:
    ::System::String* Msg; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANTMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANTMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAssistantMessage) == 0x18, "GridFightAssistantMessage size mismatch");
static_assert(offsetof(GridFightAssistantMessage, Msg) == 0x10, "GridFightAssistantMessage.Msg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
