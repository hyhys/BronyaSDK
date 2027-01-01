#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_AVATARMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x21568830)
#define UNITYENGINE_AVATARMASK_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21568840)
#define UNITYENGINE_AVATARMASK_GET_HUMANOIDBODYPARTCOUNT_OFFSET UNITYSDK_OFFSET(0x21568850)
#define UNITYENGINE_AVATARMASK_GETHUMANOIDBODYPARTACTIVE_OFFSET UNITYSDK_OFFSET(0x21568860)
#define UNITYENGINE_AVATARMASK_SETHUMANOIDBODYPARTACTIVE_OFFSET UNITYSDK_OFFSET(0x21568870)
#define UNITYENGINE_AVATARMASK_GET_TRANSFORMCOUNT_OFFSET UNITYSDK_OFFSET(0x21568880)
#define UNITYENGINE_AVATARMASK_SET_TRANSFORMCOUNT_OFFSET UNITYSDK_OFFSET(0x21568890)
#define UNITYENGINE_AVATARMASK_ADDTRANSFORMPATH_OFFSET UNITYSDK_OFFSET(0x215688A0)
#define UNITYENGINE_AVATARMASK_ADDTRANSFORMPATH_OFFSET_2 UNITYSDK_OFFSET(0x215688B0)
#define UNITYENGINE_AVATARMASK_REMOVETRANSFORMPATH_OFFSET UNITYSDK_OFFSET(0x215688C0)
#define UNITYENGINE_AVATARMASK_REMOVETRANSFORMPATH_OFFSET_2 UNITYSDK_OFFSET(0x215688D0)
#define UNITYENGINE_AVATARMASK_GETTRANSFORMPATH_OFFSET UNITYSDK_OFFSET(0x215688E0)
#define UNITYENGINE_AVATARMASK_SETTRANSFORMPATH_OFFSET UNITYSDK_OFFSET(0x215688F0)
#define UNITYENGINE_AVATARMASK_GETTRANSFORMWEIGHT_OFFSET UNITYSDK_OFFSET(0x21568900)
#define UNITYENGINE_AVATARMASK_SETTRANSFORMWEIGHT_OFFSET UNITYSDK_OFFSET(0x21568910)
#define UNITYENGINE_AVATARMASK_GETTRANSFORMACTIVE_OFFSET UNITYSDK_OFFSET(0x21568920)
#define UNITYENGINE_AVATARMASK_SETTRANSFORMACTIVE_OFFSET UNITYSDK_OFFSET(0x21568940)
#define UNITYENGINE_AVATARMASK_GET_HASFEETIK_OFFSET UNITYSDK_OFFSET(0x21568980)
#define UNITYENGINE_AVATARMASK_COPY_OFFSET UNITYSDK_OFFSET(0x21568990)

namespace UnityEngine {
namespace offsets {
struct AvatarMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5743u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21568830u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21568840u;
    static constexpr ::std::uintptr_t kRva_get_humanoidBodyPartCount = 0x21568850u;
    static constexpr ::std::uintptr_t kRva_GetHumanoidBodyPartActive = 0x21568860u;
    static constexpr ::std::uintptr_t kRva_SetHumanoidBodyPartActive = 0x21568870u;
    static constexpr ::std::uintptr_t kRva_get_transformCount = 0x21568880u;
    static constexpr ::std::uintptr_t kRva_set_transformCount = 0x21568890u;
    static constexpr ::std::uintptr_t kRva_AddTransformPath = 0x215688A0u;
    static constexpr ::std::uintptr_t kRva_AddTransformPath_2 = 0x215688B0u;
    static constexpr ::std::uintptr_t kRva_RemoveTransformPath = 0x215688C0u;
    static constexpr ::std::uintptr_t kRva_RemoveTransformPath_2 = 0x215688D0u;
    static constexpr ::std::uintptr_t kRva_GetTransformPath = 0x215688E0u;
    static constexpr ::std::uintptr_t kRva_SetTransformPath = 0x215688F0u;
    static constexpr ::std::uintptr_t kRva_GetTransformWeight = 0x21568900u;
    static constexpr ::std::uintptr_t kRva_SetTransformWeight = 0x21568910u;
    static constexpr ::std::uintptr_t kRva_GetTransformActive = 0x21568920u;
    static constexpr ::std::uintptr_t kRva_SetTransformActive = 0x21568940u;
    static constexpr ::std::uintptr_t kRva_get_hasFeetIK = 0x21568980u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x21568990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarMask_TypeDefinitionIndex = 5743u;
#pragma pack(push, 1)
class AvatarMask : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21568830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::AvatarMask*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21568840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::AvatarMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AvatarMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_humanoidBodyPartCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_humanoidBodyPartCount { static constexpr ::std::uintptr_t rva = 0x21568850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_humanoidBodyPartCount"; using Fn = Fn_get_humanoidBodyPartCount; };
    ::System::Int32 get_humanoidBodyPartCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GET_HUMANOIDBODYPARTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GET_HUMANOIDBODYPARTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHumanoidBodyPartActive = ::System::Boolean (*)(void*, ::UnityEngine::AvatarMaskBodyPart, const ::MethodInfo*);
    struct Hook_GetHumanoidBodyPartActive { static constexpr ::std::uintptr_t rva = 0x21568860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHumanoidBodyPartActive"; using Fn = Fn_GetHumanoidBodyPartActive; };
    ::System::Boolean GetHumanoidBodyPartActive(::UnityEngine::AvatarMaskBodyPart a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GETHUMANOIDBODYPARTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AvatarMaskBodyPart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GETHUMANOIDBODYPARTACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHumanoidBodyPartActive = ::System::Void (*)(void*, ::UnityEngine::AvatarMaskBodyPart, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHumanoidBodyPartActive { static constexpr ::std::uintptr_t rva = 0x21568870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHumanoidBodyPartActive"; using Fn = Fn_SetHumanoidBodyPartActive; };
    ::System::Void SetHumanoidBodyPartActive(::UnityEngine::AvatarMaskBodyPart a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_SETHUMANOIDBODYPARTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarMaskBodyPart, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_SETHUMANOIDBODYPARTACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_transformCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_transformCount { static constexpr ::std::uintptr_t rva = 0x21568880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transformCount"; using Fn = Fn_get_transformCount; };
    ::System::Int32 get_transformCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GET_TRANSFORMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GET_TRANSFORMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transformCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_transformCount { static constexpr ::std::uintptr_t rva = 0x21568890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transformCount"; using Fn = Fn_set_transformCount; };
    ::System::Void set_transformCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_SET_TRANSFORMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_SET_TRANSFORMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTransformPath = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddTransformPath { static constexpr ::std::uintptr_t rva = 0x215688A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTransformPath"; using Fn = Fn_AddTransformPath; };
    ::System::Void AddTransformPath(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_ADDTRANSFORMPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_ADDTRANSFORMPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTransformPath_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddTransformPath_2 { static constexpr ::std::uintptr_t rva = 0x215688B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTransformPath"; using Fn = Fn_AddTransformPath_2; };
    ::System::Void AddTransformPath_2(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_ADDTRANSFORMPATH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_ADDTRANSFORMPATH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveTransformPath = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RemoveTransformPath { static constexpr ::std::uintptr_t rva = 0x215688C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTransformPath"; using Fn = Fn_RemoveTransformPath; };
    ::System::Void RemoveTransformPath(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_REMOVETRANSFORMPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_REMOVETRANSFORMPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTransformPath_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveTransformPath_2 { static constexpr ::std::uintptr_t rva = 0x215688D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTransformPath"; using Fn = Fn_RemoveTransformPath_2; };
    ::System::Void RemoveTransformPath_2(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_REMOVETRANSFORMPATH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_REMOVETRANSFORMPATH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTransformPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTransformPath { static constexpr ::std::uintptr_t rva = 0x215688E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformPath"; using Fn = Fn_GetTransformPath; };
    ::System::String* GetTransformPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GETTRANSFORMPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GETTRANSFORMPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransformPath = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTransformPath { static constexpr ::std::uintptr_t rva = 0x215688F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransformPath"; using Fn = Fn_SetTransformPath; };
    ::System::Void SetTransformPath(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_SETTRANSFORMPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_SETTRANSFORMPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTransformWeight = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTransformWeight { static constexpr ::std::uintptr_t rva = 0x21568900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformWeight"; using Fn = Fn_GetTransformWeight; };
    ::System::Single GetTransformWeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GETTRANSFORMWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GETTRANSFORMWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransformWeight = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTransformWeight { static constexpr ::std::uintptr_t rva = 0x21568910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransformWeight"; using Fn = Fn_SetTransformWeight; };
    ::System::Void SetTransformWeight(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_SETTRANSFORMWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_SETTRANSFORMWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTransformActive = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTransformActive { static constexpr ::std::uintptr_t rva = 0x21568920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformActive"; using Fn = Fn_GetTransformActive; };
    ::System::Boolean GetTransformActive(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GETTRANSFORMACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GETTRANSFORMACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransformActive = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTransformActive { static constexpr ::std::uintptr_t rva = 0x21568940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransformActive"; using Fn = Fn_SetTransformActive; };
    ::System::Void SetTransformActive(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_SETTRANSFORMACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_SETTRANSFORMACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_hasFeetIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasFeetIK { static constexpr ::std::uintptr_t rva = 0x21568980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasFeetIK"; using Fn = Fn_get_hasFeetIK; };
    ::System::Boolean get_hasFeetIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_GET_HASFEETIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_GET_HASFEETIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, ::UnityEngine::AvatarMask*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x21568990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(::UnityEngine::AvatarMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AVATARMASK_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AVATARMASK_COPY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarMask) == 0x18, "AvatarMask size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
