#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitRemarkLineEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE6887D0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_CURRENTCOLORTYPE_OFFSET UNITYSDK_OFFSET(0xE688860)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE6889B0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_ISHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xE6889F0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineDefaultToHighlightEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6887D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentColorType = 0xE688860u;
    static constexpr int kSlot_get_CurrentColorType = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE6889B0u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_get_IsHighlight = 0xE6889F0u;
    static constexpr int kSlot_get_IsHighlight = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineDefaultToHighlightEffect_TypeDefinitionIndex = 68567u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineDefaultToHighlightEffect : public ::RPG::Client::GridFightTraitRemarkLineEffectBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6887D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, ::RPG::GameCore::GridFightTraitRemarkRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentColorType = ::RPG::Client::GridFightTraitRemarkLineColorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentColorType { static constexpr ::std::uintptr_t rva = 0xE688860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentColorType"; using Fn = Fn_get_CurrentColorType; };
    ::RPG::Client::GridFightTraitRemarkLineColorType get_CurrentColorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_CURRENTCOLORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitRemarkLineColorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_CURRENTCOLORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitRemarkLineColorType CallVirtual_get_CurrentColorType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitRemarkLineColorType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE6889B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsHighlight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHighlight { static constexpr ::std::uintptr_t rva = 0xE6889F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsHighlight"; using Fn = Fn_get_IsHighlight; };
    ::System::Boolean get_IsHighlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_ISHIGHLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEDEFAULTTOHIGHLIGHTEFFECT_GET_ISHIGHLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHighlight() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineDefaultToHighlightEffect) == 0x28, "GridFightTraitRemarkLineDefaultToHighlightEffect size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
