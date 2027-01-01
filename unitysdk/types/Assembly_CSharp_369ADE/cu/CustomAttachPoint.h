#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CUSTOMATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE94070)
#define RPG_CLIENT_CUSTOMATTACHPOINT_RESETORIGINY_OFFSET UNITYSDK_OFFSET(0xDE93D70)
#define RPG_CLIENT_CUSTOMATTACHPOINT_REFRESH_OFFSET UNITYSDK_OFFSET(0xDE93E30)
#define RPG_CLIENT_CUSTOMATTACHPOINT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDE94020)

namespace RPG::Client {
namespace offsets {
struct CustomAttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71555u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RootNode = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_X = 0x2Cu;
    static constexpr ::std::size_t kField_Y = 0x2Du;
    static constexpr ::std::size_t kField_Z = 0x2Eu;
    static constexpr ::std::size_t kField_FollowRotation = 0x2Fu;
    static constexpr ::std::size_t kField_IsFreeze = 0x30u;
    static constexpr ::std::size_t kField_ILGDMEDGFBF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE94070u;
    static constexpr ::std::uintptr_t kRva_ResetOriginY = 0xDE93D70u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDE93E30u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDE94020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAttachPoint_TypeDefinitionIndex = 71555u;
#pragma pack(push, 1)
class CustomAttachPoint : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* RootNode; // 0x18
    ::UnityEngine::Vector3 Offset; // 0x20
    ::System::Boolean X; // 0x2C
    ::System::Boolean Y; // 0x2D
    ::System::Boolean Z; // 0x2E
    ::System::Boolean FollowRotation; // 0x2F
    ::System::Boolean IsFreeze; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 ILGDMEDGFBF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE94070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOriginY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetOriginY { static constexpr ::std::uintptr_t rva = 0xDE93D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOriginY"; using Fn = Fn_ResetOriginY; };
    ::System::Void ResetOriginY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMATTACHPOINT_RESETORIGINY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMATTACHPOINT_RESETORIGINY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDE93E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMATTACHPOINT_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMATTACHPOINT_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDE94020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMATTACHPOINT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMATTACHPOINT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAttachPoint) == 0x40, "CustomAttachPoint size mismatch");
static_assert(offsetof(CustomAttachPoint, RootNode) == 0x18, "CustomAttachPoint.RootNode offset mismatch");
static_assert(offsetof(CustomAttachPoint, Offset) == 0x20, "CustomAttachPoint.Offset offset mismatch");
static_assert(offsetof(CustomAttachPoint, X) == 0x2C, "CustomAttachPoint.X offset mismatch");
static_assert(offsetof(CustomAttachPoint, Y) == 0x2D, "CustomAttachPoint.Y offset mismatch");
static_assert(offsetof(CustomAttachPoint, Z) == 0x2E, "CustomAttachPoint.Z offset mismatch");
static_assert(offsetof(CustomAttachPoint, FollowRotation) == 0x2F, "CustomAttachPoint.FollowRotation offset mismatch");
static_assert(offsetof(CustomAttachPoint, IsFreeze) == 0x30, "CustomAttachPoint.IsFreeze offset mismatch");
static_assert(offsetof(CustomAttachPoint, ILGDMEDGFBF) == 0x34, "CustomAttachPoint.ILGDMEDGFBF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
