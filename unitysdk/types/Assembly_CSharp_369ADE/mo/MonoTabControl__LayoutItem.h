#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTABCONTROL_LAYOUTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC71100)

namespace RPG::Client {
namespace offsets {
struct MonoTabControl__LayoutItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75901u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ButtonTrans = 0x10u;
    static constexpr ::std::size_t kField_Layer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC71100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTabControl__LayoutItem_TypeDefinitionIndex = 75901u;
#pragma pack(push, 1)
class MonoTabControl__LayoutItem : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* ButtonTrans; // 0x10
    ::System::Int32 Layer; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC71100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_LAYOUTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_LAYOUTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTabControl__LayoutItem) == 0x20, "MonoTabControl__LayoutItem size mismatch");
static_assert(offsetof(MonoTabControl__LayoutItem, ButtonTrans) == 0x10, "MonoTabControl__LayoutItem.ButtonTrans offset mismatch");
static_assert(offsetof(MonoTabControl__LayoutItem, Layer) == 0x18, "MonoTabControl__LayoutItem.Layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
