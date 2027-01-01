#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXACTIVITYPARAMEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF113A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxActivityParamExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8762u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connectionString = 0x10u;
    static constexpr ::std::size_t kField_maxPlayers = 0x18u;
    static constexpr ::std::size_t kField_currentPlayers = 0x1Cu;
    static constexpr ::std::size_t kField_groupId = 0x20u;
    static constexpr ::std::size_t kField_joinRestriction = 0x28u;
    static constexpr ::std::size_t kField_allowCrossPlatformJoin = 0x2Cu;
    static constexpr ::std::size_t kField_xuids = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF113A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxActivityParamExtension_TypeDefinitionIndex = 8762u;
#pragma pack(push, 1)
class XboxActivityParamExtension : public ::Il2CppObject {
public:
    ::System::String* connectionString; // 0x10
    ::System::Int32 maxPlayers; // 0x18
    ::System::Int32 currentPlayers; // 0x1C
    ::System::String* groupId; // 0x20
    ::System::Int32 joinRestriction; // 0x28
    ::System::Boolean allowCrossPlatformJoin; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::Il2CppArray<::System::String*>* xuids; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF113A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXACTIVITYPARAMEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXACTIVITYPARAMEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxActivityParamExtension) == 0x38, "XboxActivityParamExtension size mismatch");
static_assert(offsetof(XboxActivityParamExtension, connectionString) == 0x10, "XboxActivityParamExtension.connectionString offset mismatch");
static_assert(offsetof(XboxActivityParamExtension, maxPlayers) == 0x18, "XboxActivityParamExtension.maxPlayers offset mismatch");
static_assert(offsetof(XboxActivityParamExtension, currentPlayers) == 0x1C, "XboxActivityParamExtension.currentPlayers offset mismatch");
static_assert(offsetof(XboxActivityParamExtension, groupId) == 0x20, "XboxActivityParamExtension.groupId offset mismatch");
static_assert(offsetof(XboxActivityParamExtension, joinRestriction) == 0x28, "XboxActivityParamExtension.joinRestriction offset mismatch");
static_assert(offsetof(XboxActivityParamExtension, allowCrossPlatformJoin) == 0x2C, "XboxActivityParamExtension.allowCrossPlatformJoin offset mismatch");
static_assert(offsetof(XboxActivityParamExtension, xuids) == 0x30, "XboxActivityParamExtension.xuids offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
