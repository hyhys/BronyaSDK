#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define RPG_CLIENT_MISSIONMODULE_NOTIFYPACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace RPG::Client {
namespace offsets {
struct MissionModule__NotifyPack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69271u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_Type = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__NotifyPack_TypeDefinitionIndex = 69271u;
#pragma pack(push, 1)
struct MissionModule__NotifyPack {
    ::System::UInt32 ID; // 0x0
    ::RPG::Client::NotifyType Type; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::NotifyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_NOTIFYPACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_NOTIFYPACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__NotifyPack) == 0x8, "MissionModule__NotifyPack size mismatch");
static_assert(offsetof(MissionModule__NotifyPack, ID) == 0x0, "MissionModule__NotifyPack.ID offset mismatch");
static_assert(offsetof(MissionModule__NotifyPack, Type) == 0x4, "MissionModule__NotifyPack.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
