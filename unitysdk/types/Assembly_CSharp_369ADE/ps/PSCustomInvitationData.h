#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define RPG_CLIENT_PSCUSTOMINVITATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE730A0)

namespace RPG::Client {
namespace offsets {
struct PSCustomInvitationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_RoomID = 0x18u;
    static constexpr ::std::size_t kField_GameParamList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE730A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSCustomInvitationData_TypeDefinitionIndex = 68891u;
#pragma pack(push, 1)
class PSCustomInvitationData : public ::Il2CppObject {
public:
    ::FJPMJPEKLJL Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::UInt64 RoomID; // 0x18
    ::Il2CppList<::System::UInt32>* GameParamList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE730A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSCUSTOMINVITATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSCUSTOMINVITATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSCustomInvitationData) == 0x28, "PSCustomInvitationData size mismatch");
static_assert(offsetof(PSCustomInvitationData, Type) == 0x10, "PSCustomInvitationData.Type offset mismatch");
static_assert(offsetof(PSCustomInvitationData, RoomID) == 0x18, "PSCustomInvitationData.RoomID offset mismatch");
static_assert(offsetof(PSCustomInvitationData, GameParamList) == 0x20, "PSCustomInvitationData.GameParamList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
