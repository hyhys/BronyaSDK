#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSLOTBASKETVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE849FF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSLOTBASKETVIEW_SETSLOTVISIBLE_OFFSET UNITYSDK_OFFSET(0xE849DB0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertSlotBasketView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81681u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE849FF0u;
    static constexpr ::std::uintptr_t kRva_SetSlotVisible = 0xE849DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertSlotBasketView_TypeDefinitionIndex = 81681u;
#pragma pack(push, 1)
class ComicDessertSlotBasketView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE849FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSLOTBASKETVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSLOTBASKETVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSlotVisible = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSlotVisible { static constexpr ::std::uintptr_t rva = 0xE849DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSlotVisible"; using Fn = Fn_SetSlotVisible; };
    ::System::Void SetSlotVisible(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSLOTBASKETVIEW_SETSLOTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSLOTBASKETVIEW_SETSLOTVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertSlotBasketView) == 0xA8, "ComicDessertSlotBasketView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
