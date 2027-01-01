#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectInt.h"

#define UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYTILES_OFFSET UNITYSDK_OFFSET(0x21474DD0)
#define UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYROW_OFFSET UNITYSDK_OFFSET(0x21474E90)
#define UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYCOL_OFFSET UNITYSDK_OFFSET(0x21474F00)

namespace UnityEngine::Rendering {
namespace offsets {
struct TileLayoutUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryLayoutByTiles = 0x21474DD0u;
    static constexpr ::std::uintptr_t kRva_TryLayoutByRow = 0x21474E90u;
    static constexpr ::std::uintptr_t kRva_TryLayoutByCol = 0x21474F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TileLayoutUtils_TypeDefinitionIndex = 37298u;
#pragma pack(push, 1)
class TileLayoutUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryLayoutByTiles = ::System::Boolean (*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, const ::MethodInfo*);
    struct Hook_TryLayoutByTiles { static constexpr ::std::uintptr_t rva = 0x21474DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLayoutByTiles"; using Fn = Fn_TryLayoutByTiles; };
    static ::System::Boolean TryLayoutByTiles(::UnityEngine::RectInt a1, ::System::UInt32 a2, ::UnityEngine::RectInt* a3, ::UnityEngine::RectInt* a4, ::UnityEngine::RectInt* a5, ::UnityEngine::RectInt* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYTILES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYTILES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TryLayoutByRow = ::System::Boolean (*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, const ::MethodInfo*);
    struct Hook_TryLayoutByRow { static constexpr ::std::uintptr_t rva = 0x21474E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLayoutByRow"; using Fn = Fn_TryLayoutByRow; };
    static ::System::Boolean TryLayoutByRow(::UnityEngine::RectInt a1, ::System::UInt32 a2, ::UnityEngine::RectInt* a3, ::UnityEngine::RectInt* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYROW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryLayoutByCol = ::System::Boolean (*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, const ::MethodInfo*);
    struct Hook_TryLayoutByCol { static constexpr ::std::uintptr_t rva = 0x21474F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLayoutByCol"; using Fn = Fn_TryLayoutByCol; };
    static ::System::Boolean TryLayoutByCol(::UnityEngine::RectInt a1, ::System::UInt32 a2, ::UnityEngine::RectInt* a3, ::UnityEngine::RectInt* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt*, ::UnityEngine::RectInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYCOL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TileLayoutUtils) == 0x10, "TileLayoutUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
