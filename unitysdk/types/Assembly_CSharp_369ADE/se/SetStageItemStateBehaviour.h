#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_SETSTAGEITEMSTATEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE8EC0)
#define RPGTOOLS_TIMELINE_SETSTAGEITEMSTATEBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFDE8AF0)

namespace RPGTools::Timeline {
namespace offsets {
struct SetStageItemStateBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50308u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemList = 0x20u;
    static constexpr ::std::size_t kField_EnableState = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE8EC0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFDE8AF0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetStageItemStateBehaviour_TypeDefinitionIndex = 50308u;
#pragma pack(push, 1)
class SetStageItemStateBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::Il2CppArray<::RPGTools::Timeline::StageItemInfo>* ItemList; // 0x20
    ::System::Boolean EnableState; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETSTAGEITEMSTATEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETSTAGEITEMSTATEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFDE8AF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETSTAGEITEMSTATEBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETSTAGEITEMSTATEBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetStageItemStateBehaviour) == 0x30, "SetStageItemStateBehaviour size mismatch");
static_assert(offsetof(SetStageItemStateBehaviour, ItemList) == 0x20, "SetStageItemStateBehaviour.ItemList offset mismatch");
static_assert(offsetof(SetStageItemStateBehaviour, EnableState) == 0x28, "SetStageItemStateBehaviour.EnableState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
