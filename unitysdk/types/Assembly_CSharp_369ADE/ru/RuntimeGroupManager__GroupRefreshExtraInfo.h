#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__CustomPredicatorType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__GroupRefreshReason.h"

#define RPG_CLIENT_RUNTIMEGROUPMANAGER_GROUPREFRESHEXTRAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4AA600)

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__GroupRefreshExtraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64649u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAsync = 0x10u;
    static constexpr ::std::size_t kField_PredicatorType = 0x14u;
    static constexpr ::std::size_t kField_Reason = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4AA600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGroupManager__GroupRefreshExtraInfo_TypeDefinitionIndex = 64649u;
#pragma pack(push, 1)
class RuntimeGroupManager__GroupRefreshExtraInfo : public ::Il2CppObject {
public:
    ::System::Boolean IsAsync; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::RuntimeGroupManager__CustomPredicatorType PredicatorType; // 0x14
    ::RPG::Client::RuntimeGroupManager__GroupRefreshReason Reason; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4AA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_GROUPREFRESHEXTRAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_GROUPREFRESHEXTRAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGroupManager__GroupRefreshExtraInfo) == 0x20, "RuntimeGroupManager__GroupRefreshExtraInfo size mismatch");
static_assert(offsetof(RuntimeGroupManager__GroupRefreshExtraInfo, IsAsync) == 0x10, "RuntimeGroupManager__GroupRefreshExtraInfo.IsAsync offset mismatch");
static_assert(offsetof(RuntimeGroupManager__GroupRefreshExtraInfo, PredicatorType) == 0x14, "RuntimeGroupManager__GroupRefreshExtraInfo.PredicatorType offset mismatch");
static_assert(offsetof(RuntimeGroupManager__GroupRefreshExtraInfo, Reason) == 0x18, "RuntimeGroupManager__GroupRefreshExtraInfo.Reason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
