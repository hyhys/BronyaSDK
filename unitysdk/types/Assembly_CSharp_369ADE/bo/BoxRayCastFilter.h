#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BOXRAYCASTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB52AC0)
#define RPG_CLIENT_BOXRAYCASTFILTER_GET_HULLVALID_OFFSET UNITYSDK_OFFSET(0xDB51E50)
#define RPG_CLIENT_BOXRAYCASTFILTER_PREPARE_OFFSET UNITYSDK_OFFSET(0xDB51ED0)
#define RPG_CLIENT_BOXRAYCASTFILTER_DUMPTOLIST_OFFSET UNITYSDK_OFFSET(0xDB52180)
#define RPG_CLIENT_BOXRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xDB52290)
#define RPG_CLIENT_BOXRAYCASTFILTER_ISHIT_OFFSET UNITYSDK_OFFSET(0xDB52440)
#define RPG_CLIENT_BOXRAYCASTFILTER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xDB524B0)
#define RPG_CLIENT_BOXRAYCASTFILTER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xDB52660)
#define RPG_CLIENT_BOXRAYCASTFILTER_PRINT_OFFSET UNITYSDK_OFFSET(0xDB526B0)
#define RPG_CLIENT_BOXRAYCASTFILTER_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xDB52500)
#define RPG_CLIENT_BOXRAYCASTFILTER_GETVECTOR3_OFFSET UNITYSDK_OFFSET(0xDB52900)
#define RPG_CLIENT_BOXRAYCASTFILTER_FORCEREBUILDHULL_OFFSET UNITYSDK_OFFSET(0xDB529D0)
#define RPG_CLIENT_BOXRAYCASTFILTER_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0xDB52A20)

namespace RPG::Client {
namespace offsets {
struct BoxRayCastFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75802u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tmpPoints = 0x18u;
    static constexpr ::std::size_t kField_points = 0x20u;
    static constexpr ::std::size_t kField_hull = 0x28u;
    static constexpr ::std::size_t kField_Isrebulding = 0x30u;
    static constexpr ::std::size_t kField_hitPos = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB52AC0u;
    static constexpr ::std::uintptr_t kRva_get_HullValid = 0xDB51E50u;
    static constexpr ::std::uintptr_t kRva_Prepare = 0xDB51ED0u;
    static constexpr ::std::uintptr_t kRva_DumpToList = 0xDB52180u;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0xDB52290u;
    static constexpr int kSlot_IsRaycastLocationValid = 4;
    static constexpr ::std::uintptr_t kRva_IsHit = 0xDB52440u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xDB524B0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xDB52660u;
    static constexpr ::std::uintptr_t kRva_Print = 0xDB526B0u;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0xDB52500u;
    static constexpr ::std::uintptr_t kRva_GetVector3 = 0xDB52900u;
    static constexpr ::std::uintptr_t kRva_ForceRebuildHull = 0xDB529D0u;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0xDB52A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxRayCastFilter_TypeDefinitionIndex = 75802u;
#pragma pack(push, 1)
class BoxRayCastFilter : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* tmpPoints; // 0x18
    ::Il2CppList<::UnityEngine::Vector2>* points; // 0x20
    ::Il2CppObject* hull; // 0x28
    ::System::Boolean Isrebulding; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 hitPos; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB52AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HullValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HullValid { static constexpr ::std::uintptr_t rva = 0xDB51E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HullValid"; using Fn = Fn_get_HullValid; };
    ::System::Boolean get_HullValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_GET_HULLVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_GET_HULLVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Prepare = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0xDB51ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_PREPARE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DumpToList = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_DumpToList { static constexpr ::std::uintptr_t rva = 0xDB52180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpToList"; using Fn = Fn_DumpToList; };
    ::System::Void DumpToList(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_DUMPTOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_DUMPTOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0xDB52290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_IsHit = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsHit { static constexpr ::std::uintptr_t rva = 0xDB52440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHit"; using Fn = Fn_IsHit; };
    ::System::Boolean IsHit(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_ISHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_ISHIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xDB524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xDB52660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Print = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Print { static constexpr ::std::uintptr_t rva = 0xDB526B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Print"; using Fn = Fn_Print; };
    ::System::Void Print(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_PRINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_PRINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0xDB52500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_DRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVector3 = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVector3 { static constexpr ::std::uintptr_t rva = 0xDB52900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector3"; using Fn = Fn_GetVector3; };
    ::UnityEngine::Vector3 GetVector3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_GETVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_GETVECTOR3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceRebuildHull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRebuildHull { static constexpr ::std::uintptr_t rva = 0xDB529D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRebuildHull"; using Fn = Fn_ForceRebuildHull; };
    ::System::Void ForceRebuildHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_FORCEREBUILDHULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_FORCEREBUILDHULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0xDB52A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXRAYCASTFILTER_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXRAYCASTFILTER_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxRayCastFilter) == 0x40, "BoxRayCastFilter size mismatch");
static_assert(offsetof(BoxRayCastFilter, tmpPoints) == 0x18, "BoxRayCastFilter.tmpPoints offset mismatch");
static_assert(offsetof(BoxRayCastFilter, points) == 0x20, "BoxRayCastFilter.points offset mismatch");
static_assert(offsetof(BoxRayCastFilter, hull) == 0x28, "BoxRayCastFilter.hull offset mismatch");
static_assert(offsetof(BoxRayCastFilter, Isrebulding) == 0x30, "BoxRayCastFilter.Isrebulding offset mismatch");
static_assert(offsetof(BoxRayCastFilter, hitPos) == 0x34, "BoxRayCastFilter.hitPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
