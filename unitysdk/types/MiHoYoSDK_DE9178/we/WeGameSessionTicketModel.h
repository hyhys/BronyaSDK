#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_WEGAMESESSIONTICKETMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB0340)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct WeGameSessionTicketModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9609u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rail_id = 0x10u;
    static constexpr ::std::size_t kField_rail_session_ticket = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB0340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeGameSessionTicketModel_TypeDefinitionIndex = 9609u;
#pragma pack(push, 1)
class WeGameSessionTicketModel : public ::Il2CppObject {
public:
    ::System::String* rail_id; // 0x10
    ::System::String* rail_session_ticket; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMESESSIONTICKETMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMESESSIONTICKETMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeGameSessionTicketModel) == 0x20, "WeGameSessionTicketModel size mismatch");
static_assert(offsetof(WeGameSessionTicketModel, rail_id) == 0x10, "WeGameSessionTicketModel.rail_id offset mismatch");
static_assert(offsetof(WeGameSessionTicketModel, rail_session_ticket) == 0x18, "WeGameSessionTicketModel.rail_session_ticket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
