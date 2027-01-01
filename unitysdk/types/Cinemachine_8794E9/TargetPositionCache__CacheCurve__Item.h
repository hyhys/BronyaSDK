#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_LERP_OFFSET UNITYSDK_OFFSET(0x17DECD90)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x17DECE70)

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache__CacheCurve__Item_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41437u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x0u;
    static constexpr ::std::size_t kField_Rot = 0xCu;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x17DECD90u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x17DECE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetPositionCache__CacheCurve__Item_TypeDefinitionIndex = 41437u;
#pragma pack(push, 1)
struct TargetPositionCache__CacheCurve__Item {
    ::UnityEngine::Vector3 Pos; // 0x0
    ::UnityEngine::Quaternion Rot; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Lerp = ::Cinemachine::TargetPositionCache__CacheCurve__Item (*)(::Cinemachine::TargetPositionCache__CacheCurve__Item, ::Cinemachine::TargetPositionCache__CacheCurve__Item, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x17DECD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::Cinemachine::TargetPositionCache__CacheCurve__Item Lerp(::Cinemachine::TargetPositionCache__CacheCurve__Item a1, ::Cinemachine::TargetPositionCache__CacheCurve__Item a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::TargetPositionCache__CacheCurve__Item (*)(::Cinemachine::TargetPositionCache__CacheCurve__Item, ::Cinemachine::TargetPositionCache__CacheCurve__Item, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Empty = ::Cinemachine::TargetPositionCache__CacheCurve__Item (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x17DECE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::Cinemachine::TargetPositionCache__CacheCurve__Item get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::TargetPositionCache__CacheCurve__Item (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ITEM_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetPositionCache__CacheCurve__Item) == 0x1C, "TargetPositionCache__CacheCurve__Item size mismatch");
static_assert(offsetof(TargetPositionCache__CacheCurve__Item, Pos) == 0x0, "TargetPositionCache__CacheCurve__Item.Pos offset mismatch");
static_assert(offsetof(TargetPositionCache__CacheCurve__Item, Rot) == 0xC, "TargetPositionCache__CacheCurve__Item.Rot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
