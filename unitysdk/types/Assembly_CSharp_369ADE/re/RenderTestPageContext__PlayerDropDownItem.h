#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RENDERTESTPAGECONTEXT_PLAYERDROPDOWNITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF2D2CD0)

namespace RPG::Client {
namespace offsets {
struct RenderTestPageContext__PlayerDropDownItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76200u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_AssetPath = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2D2CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTestPageContext__PlayerDropDownItem_TypeDefinitionIndex = 76200u;
#pragma pack(push, 1)
class RenderTestPageContext__PlayerDropDownItem : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::String* AssetPath; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2D2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERTESTPAGECONTEXT_PLAYERDROPDOWNITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERTESTPAGECONTEXT_PLAYERDROPDOWNITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTestPageContext__PlayerDropDownItem) == 0x28, "RenderTestPageContext__PlayerDropDownItem size mismatch");
static_assert(offsetof(RenderTestPageContext__PlayerDropDownItem, Name) == 0x10, "RenderTestPageContext__PlayerDropDownItem.Name offset mismatch");
static_assert(offsetof(RenderTestPageContext__PlayerDropDownItem, AssetPath) == 0x18, "RenderTestPageContext__PlayerDropDownItem.AssetPath offset mismatch");
static_assert(offsetof(RenderTestPageContext__PlayerDropDownItem, ID) == 0x20, "RenderTestPageContext__PlayerDropDownItem.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
