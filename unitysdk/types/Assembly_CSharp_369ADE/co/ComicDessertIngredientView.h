#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINGREDIENTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE843230)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertIngredientView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81670u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE843230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertIngredientView_TypeDefinitionIndex = 81670u;
#pragma pack(push, 1)
class ComicDessertIngredientView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE843230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINGREDIENTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTINGREDIENTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertIngredientView) == 0x58, "ComicDessertIngredientView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
