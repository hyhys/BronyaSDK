#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE85170)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_RTF_OFFSET UNITYSDK_OFFSET(0xFE84D10)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISPCSIZE_OFFSET UNITYSDK_OFFSET(0xFE84DF0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISREDEFINESIZE_OFFSET UNITYSDK_OFFSET(0xFE84E70)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE84EC0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISTITLE_OFFSET UNITYSDK_OFFSET(0xFE85020)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_CANNAVI_OFFSET UNITYSDK_OFFSET(0xFE85030)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_SIZEDELTA_OFFSET UNITYSDK_OFFSET(0xFE85100)

namespace SuperScrollView {
namespace offsets {
struct FlexibleGridConfData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49519u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefab = 0x10u;
    static constexpr ::std::size_t kField_PCItemSize = 0x18u;
    static constexpr ::std::size_t kField_ReDefineSize = 0x20u;
    static constexpr ::std::size_t kField_GridType = 0x28u;
    static constexpr ::std::size_t kField_TopSpacing = 0x2Cu;
    static constexpr ::std::size_t kField_DownSpacing = 0x30u;
    static constexpr ::std::size_t kField_LeftSpacing = 0x34u;
    static constexpr ::std::size_t kField_RightSpacing = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE85170u;
    static constexpr ::std::uintptr_t kRva_get_u_Rtf = 0xFE84D10u;
    static constexpr ::std::uintptr_t kRva_get_IsPCSize = 0xFE84DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsRedefineSize = 0xFE84E70u;
    static constexpr ::std::uintptr_t kRva_get_ItemSize = 0xFE84EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsTitle = 0xFE85020u;
    static constexpr ::std::uintptr_t kRva_get_CanNavi = 0xFE85030u;
    static constexpr ::std::uintptr_t kRva_get_SizeDelta = 0xFE85100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlexibleGridConfData_TypeDefinitionIndex = 49519u;
#pragma pack(push, 1)
class FlexibleGridConfData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Prefab; // 0x10
    ::UnityEngine::Vector2 PCItemSize; // 0x18
    ::UnityEngine::Vector2 ReDefineSize; // 0x20
    ::SuperScrollView::GridType GridType; // 0x28
    ::System::Single TopSpacing; // 0x2C
    ::System::Single DownSpacing; // 0x30
    ::System::Single LeftSpacing; // 0x34
    ::System::Single RightSpacing; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE85170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Rtf = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Rtf { static constexpr ::std::uintptr_t rva = 0xFE84D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Rtf"; using Fn = Fn_get_u_Rtf; };
    ::UnityEngine::RectTransform* get_u_Rtf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_RTF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_RTF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPCSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPCSize { static constexpr ::std::uintptr_t rva = 0xFE84DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPCSize"; using Fn = Fn_get_IsPCSize; };
    ::System::Boolean get_IsPCSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISPCSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISPCSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRedefineSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRedefineSize { static constexpr ::std::uintptr_t rva = 0xFE84E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRedefineSize"; using Fn = Fn_get_IsRedefineSize; };
    ::System::Boolean get_IsRedefineSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISREDEFINESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISREDEFINESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSize { static constexpr ::std::uintptr_t rva = 0xFE84EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSize"; using Fn = Fn_get_ItemSize; };
    ::UnityEngine::Vector2 get_ItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ITEMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTitle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTitle { static constexpr ::std::uintptr_t rva = 0xFE85020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTitle"; using Fn = Fn_get_IsTitle; };
    ::System::Boolean get_IsTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_ISTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanNavi = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanNavi { static constexpr ::std::uintptr_t rva = 0xFE85030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanNavi"; using Fn = Fn_get_CanNavi; };
    ::System::Boolean get_CanNavi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_CANNAVI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_CANNAVI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SizeDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SizeDelta { static constexpr ::std::uintptr_t rva = 0xFE85100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SizeDelta"; using Fn = Fn_get_SizeDelta; };
    ::UnityEngine::Vector2 get_SizeDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_SIZEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDCONFDATA_GET_SIZEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlexibleGridConfData) == 0x40, "FlexibleGridConfData size mismatch");
static_assert(offsetof(FlexibleGridConfData, Prefab) == 0x10, "FlexibleGridConfData.Prefab offset mismatch");
static_assert(offsetof(FlexibleGridConfData, PCItemSize) == 0x18, "FlexibleGridConfData.PCItemSize offset mismatch");
static_assert(offsetof(FlexibleGridConfData, ReDefineSize) == 0x20, "FlexibleGridConfData.ReDefineSize offset mismatch");
static_assert(offsetof(FlexibleGridConfData, GridType) == 0x28, "FlexibleGridConfData.GridType offset mismatch");
static_assert(offsetof(FlexibleGridConfData, TopSpacing) == 0x2C, "FlexibleGridConfData.TopSpacing offset mismatch");
static_assert(offsetof(FlexibleGridConfData, DownSpacing) == 0x30, "FlexibleGridConfData.DownSpacing offset mismatch");
static_assert(offsetof(FlexibleGridConfData, LeftSpacing) == 0x34, "FlexibleGridConfData.LeftSpacing offset mismatch");
static_assert(offsetof(FlexibleGridConfData, RightSpacing) == 0x38, "FlexibleGridConfData.RightSpacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
