#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElfRestaurantView.h"

#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTTABLEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE857850)

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct ElfRestaurantTableView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80861u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FoodDebris = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE857850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantTableView_TypeDefinitionIndex = 80861u;
#pragma pack(push, 1)
class ElfRestaurantTableView : public ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantView {
public:
    ::Il2CppArray<::RPG::Client::LittleGame::ElfRestaurant::FoodDebris*>* FoodDebris; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE857850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTTABLEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTTABLEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantTableView) == 0x70, "ElfRestaurantTableView size mismatch");
static_assert(offsetof(ElfRestaurantTableView, FoodDebris) == 0x68, "ElfRestaurantTableView.FoodDebris offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ElfRestaurant
