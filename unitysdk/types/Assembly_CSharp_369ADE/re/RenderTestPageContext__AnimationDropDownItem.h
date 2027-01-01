#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RENDERTESTPAGECONTEXT_ANIMATIONDROPDOWNITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF2D6C00)

namespace RPG::Client {
namespace offsets {
struct RenderTestPageContext__AnimationDropDownItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_Layer = 0x18u;
    static constexpr ::std::size_t kField_StateHash = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2D6C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTestPageContext__AnimationDropDownItem_TypeDefinitionIndex = 76201u;
#pragma pack(push, 1)
class RenderTestPageContext__AnimationDropDownItem : public ::Il2CppObject {
public:
    ::System::String* StateName; // 0x10
    ::System::Int32 Layer; // 0x18
    ::System::Int32 StateHash; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2D6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERTESTPAGECONTEXT_ANIMATIONDROPDOWNITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERTESTPAGECONTEXT_ANIMATIONDROPDOWNITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTestPageContext__AnimationDropDownItem) == 0x20, "RenderTestPageContext__AnimationDropDownItem size mismatch");
static_assert(offsetof(RenderTestPageContext__AnimationDropDownItem, StateName) == 0x10, "RenderTestPageContext__AnimationDropDownItem.StateName offset mismatch");
static_assert(offsetof(RenderTestPageContext__AnimationDropDownItem, Layer) == 0x18, "RenderTestPageContext__AnimationDropDownItem.Layer offset mismatch");
static_assert(offsetof(RenderTestPageContext__AnimationDropDownItem, StateHash) == 0x1C, "RenderTestPageContext__AnimationDropDownItem.StateHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
