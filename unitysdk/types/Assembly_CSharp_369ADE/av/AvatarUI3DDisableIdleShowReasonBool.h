#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD966610)
#define RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_ISNEEDDISABLE_OFFSET UNITYSDK_OFFSET(0xD966620)
#define RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_SETDISABLE_OFFSET UNITYSDK_OFFSET(0xD966670)

namespace RPG::Client {
namespace offsets {
struct AvatarUI3DDisableIdleShowReasonBool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65076u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReasonBool = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD966610u;
    static constexpr ::std::uintptr_t kRva_IsNeedDisable = 0xD966620u;
    static constexpr ::std::uintptr_t kRva_SetDisable = 0xD966670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarUI3DDisableIdleShowReasonBool_TypeDefinitionIndex = 65076u;
#pragma pack(push, 1)
class AvatarUI3DDisableIdleShowReasonBool : public ::Il2CppObject {
public:
    ::std::uint8_t m_ReasonBool[0x8]; // 0x10 (opaque: RPG.Client.ReasonBool<RPG.Client.AvatarUI3DDisableIdleShowReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD966610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedDisable { static constexpr ::std::uintptr_t rva = 0xD966620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedDisable"; using Fn = Fn_IsNeedDisable; };
    ::System::Boolean IsNeedDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_ISNEEDDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_ISNEEDDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDisable = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::AvatarUI3DDisableIdleShowReason, const ::MethodInfo*);
    struct Hook_SetDisable { static constexpr ::std::uintptr_t rva = 0xD966670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisable"; using Fn = Fn_SetDisable; };
    ::System::Void SetDisable(::System::Boolean a1, ::RPG::Client::AvatarUI3DDisableIdleShowReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_SETDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::AvatarUI3DDisableIdleShowReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUI3DDISABLEIDLESHOWREASONBOOL_SETDISABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarUI3DDisableIdleShowReasonBool) == 0x18, "AvatarUI3DDisableIdleShowReasonBool size mismatch");
static_assert(offsetof(AvatarUI3DDisableIdleShowReasonBool, m_ReasonBool) == 0x10, "AvatarUI3DDisableIdleShowReasonBool.m_ReasonBool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
