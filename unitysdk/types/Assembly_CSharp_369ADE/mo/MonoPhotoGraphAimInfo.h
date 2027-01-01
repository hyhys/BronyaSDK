#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5E4E0)
#define RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_ISBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEC5E2D0)
#define RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_ISCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xEC5E390)
#define RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_GETCOLLIDERAIMPOS_OFFSET UNITYSDK_OFFSET(0xEC5E450)

namespace RPG::Client {
namespace offsets {
struct MonoPhotoGraphAimInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71765u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Collider = 0x18u;
    static constexpr ::std::size_t kField_IsDynamic = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5E4E0u;
    static constexpr ::std::uintptr_t kRva_IsBoxCollider = 0xEC5E2D0u;
    static constexpr ::std::uintptr_t kRva_IsCapsuleCollider = 0xEC5E390u;
    static constexpr ::std::uintptr_t kRva_GetColliderAimPos = 0xEC5E450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPhotoGraphAimInfo_TypeDefinitionIndex = 71765u;
#pragma pack(push, 1)
class MonoPhotoGraphAimInfo : public ::UnityEngine::MonoBehaviour {
public:
    using KeyPointType = ::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType;
    ::UnityEngine::Collider* Collider; // 0x18
    ::System::Boolean IsDynamic; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBoxCollider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBoxCollider { static constexpr ::std::uintptr_t rva = 0xEC5E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBoxCollider"; using Fn = Fn_IsBoxCollider; };
    ::System::Boolean IsBoxCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_ISBOXCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_ISBOXCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCapsuleCollider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCapsuleCollider { static constexpr ::std::uintptr_t rva = 0xEC5E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCapsuleCollider"; using Fn = Fn_IsCapsuleCollider; };
    ::System::Boolean IsCapsuleCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_ISCAPSULECOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_ISCAPSULECOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetColliderAimPos = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, const ::MethodInfo*);
    struct Hook_GetColliderAimPos { static constexpr ::std::uintptr_t rva = 0xEC5E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderAimPos"; using Fn = Fn_GetColliderAimPos; };
    ::UnityEngine::Vector3 GetColliderAimPos(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_GETCOLLIDERAIMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPHOTOGRAPHAIMINFO_GETCOLLIDERAIMPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPhotoGraphAimInfo) == 0x28, "MonoPhotoGraphAimInfo size mismatch");
static_assert(offsetof(MonoPhotoGraphAimInfo, Collider) == 0x18, "MonoPhotoGraphAimInfo.Collider offset mismatch");
static_assert(offsetof(MonoPhotoGraphAimInfo, IsDynamic) == 0x20, "MonoPhotoGraphAimInfo.IsDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
