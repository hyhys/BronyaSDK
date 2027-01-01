#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_INNERAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7FF310)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_INNERAREAINFO_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF7FFF90)

namespace RPG::Client {
namespace offsets {
struct UIDragEnterEventTrigger__InnerAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76400u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserObjectData = 0x10u;
    static constexpr ::std::size_t kField_GameObject = 0x18u;
    static constexpr ::std::size_t kField_ScreenRect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7FF310u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xF7FFF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragEnterEventTrigger__InnerAreaInfo_TypeDefinitionIndex = 76400u;
#pragma pack(push, 1)
class UIDragEnterEventTrigger__InnerAreaInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* UserObjectData; // 0x10
    ::UnityEngine::GameObject* GameObject; // 0x18
    ::UnityEngine::Rect ScreenRect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7FF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_INNERAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_INNERAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xF7FFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_INNERAREAINFO_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_INNERAREAINFO_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragEnterEventTrigger__InnerAreaInfo) == 0x30, "UIDragEnterEventTrigger__InnerAreaInfo size mismatch");
static_assert(offsetof(UIDragEnterEventTrigger__InnerAreaInfo, UserObjectData) == 0x10, "UIDragEnterEventTrigger__InnerAreaInfo.UserObjectData offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger__InnerAreaInfo, GameObject) == 0x18, "UIDragEnterEventTrigger__InnerAreaInfo.GameObject offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger__InnerAreaInfo, ScreenRect) == 0x20, "UIDragEnterEventTrigger__InnerAreaInfo.ScreenRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
