#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UICUSTOMCLICKAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7FD300)
#define RPG_CLIENT_UICUSTOMCLICKAREA_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xF7FD130)
#define RPG_CLIENT_UICUSTOMCLICKAREA_KLFPDAOHLAF_OFFSET UNITYSDK_OFFSET(0xF7FD220)

namespace RPG::Client {
namespace offsets {
struct UICustomClickArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76138u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBJNKMEGPAP = 0x18u;
    static constexpr ::std::size_t kField_GPCBCGCMOPI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7FD300u;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0xF7FD130u;
    static constexpr int kSlot_IsRaycastLocationValid = 4;
    static constexpr ::std::uintptr_t kRva_KLFPDAOHLAF = 0xF7FD220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UICustomClickArea_TypeDefinitionIndex = 76138u;
#pragma pack(push, 1)
class UICustomClickArea : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider2D* IBJNKMEGPAP; // 0x18
    ::UnityEngine::Vector3 GPCBCGCMOPI; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7FD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICUSTOMCLICKAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICUSTOMCLICKAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0xF7FD130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICUSTOMCLICKAREA_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICUSTOMCLICKAREA_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_KLFPDAOHLAF = ::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*);
    struct Hook_KLFPDAOHLAF { static constexpr ::std::uintptr_t rva = 0xF7FD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFPDAOHLAF"; using Fn = Fn_KLFPDAOHLAF; };
    ::UnityEngine::Collider2D* KLFPDAOHLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICUSTOMCLICKAREA_KLFPDAOHLAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICUSTOMCLICKAREA_KLFPDAOHLAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UICustomClickArea) == 0x30, "UICustomClickArea size mismatch");
static_assert(offsetof(UICustomClickArea, IBJNKMEGPAP) == 0x18, "UICustomClickArea.IBJNKMEGPAP offset mismatch");
static_assert(offsetof(UICustomClickArea, GPCBCGCMOPI) == 0x20, "UICustomClickArea.GPCBCGCMOPI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
