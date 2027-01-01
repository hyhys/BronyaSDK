#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertSlotBasketView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOFUBASKETVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE84A880)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOFUBASKETVIEW_HIBJNGKEKOG_OFFSET UNITYSDK_OFFSET(0xE849FA0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertTofuBasketView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81682u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84A880u;
    static constexpr ::std::uintptr_t kRva_HIBJNGKEKOG = 0xE849FA0u;
    static constexpr int kSlot_HIBJNGKEKOG = 28;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertTofuBasketView_TypeDefinitionIndex = 81682u;
#pragma pack(push, 1)
class ComicDessertTofuBasketView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertSlotBasketView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOFUBASKETVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOFUBASKETVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIBJNGKEKOG = ::RPG::Client::LittleGame::ComicDessert::AnchorType (*)(void*, const ::MethodInfo*);
    struct Hook_HIBJNGKEKOG { static constexpr ::std::uintptr_t rva = 0xE849FA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "HIBJNGKEKOG"; using Fn = Fn_HIBJNGKEKOG; };
    ::RPG::Client::LittleGame::ComicDessert::AnchorType HIBJNGKEKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOFUBASKETVIEW_HIBJNGKEKOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::AnchorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOFUBASKETVIEW_HIBJNGKEKOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::ComicDessert::AnchorType CallVirtual_HIBJNGKEKOG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::ComicDessert::AnchorType>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertTofuBasketView) == 0xA8, "ComicDessertTofuBasketView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
