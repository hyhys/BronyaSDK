#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_TRANSFORMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x325C240)
#define HOUDINIENGINEUNITY_TRANSFORMDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0x325C380)
#define HOUDINIENGINEUNITY_TRANSFORMDATA_COPYTOLOCAL_OFFSET UNITYSDK_OFFSET(0x325C410)

namespace HoudiniEngineUnity {
namespace offsets {
struct TransformData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42259u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotation = 0xCu;
    static constexpr ::std::size_t kField_localPosition = 0x1Cu;
    static constexpr ::std::size_t kField_localScale = 0x28u;
    static constexpr ::std::size_t kField_localRotation = 0x34u;
    static constexpr ::std::size_t kField_parent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x325C240u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x325C380u;
    static constexpr ::std::uintptr_t kRva_CopyToLocal = 0x325C410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformData_TypeDefinitionIndex = 42259u;
#pragma pack(push, 1)
struct TransformData {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Quaternion rotation; // 0xC
    ::UnityEngine::Vector3 localPosition; // 0x1C
    ::UnityEngine::Vector3 localScale; // 0x28
    ::UnityEngine::Quaternion localRotation; // 0x34
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* parent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x325C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TRANSFORMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TRANSFORMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x325C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TRANSFORMDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TRANSFORMDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyToLocal = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyToLocal { static constexpr ::std::uintptr_t rva = 0x325C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToLocal"; using Fn = Fn_CopyToLocal; };
    ::System::Void CopyToLocal(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TRANSFORMDATA_COPYTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TRANSFORMDATA_COPYTOLOCAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformData) == 0x50, "TransformData size mismatch");
static_assert(offsetof(TransformData, position) == 0x0, "TransformData.position offset mismatch");
static_assert(offsetof(TransformData, rotation) == 0xC, "TransformData.rotation offset mismatch");
static_assert(offsetof(TransformData, localPosition) == 0x1C, "TransformData.localPosition offset mismatch");
static_assert(offsetof(TransformData, localScale) == 0x28, "TransformData.localScale offset mismatch");
static_assert(offsetof(TransformData, localRotation) == 0x34, "TransformData.localRotation offset mismatch");
static_assert(offsetof(TransformData, parent) == 0x48, "TransformData.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
