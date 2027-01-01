#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NONEJPCNBOM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA0F60)
#define NONEJPCNBOM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCDA10A0)
#define NONEJPCNBOM_CPPLFMNMABP_OFFSET UNITYSDK_OFFSET(0xCDA1BF0)
#define NONEJPCNBOM_LIIEOICANAA_OFFSET UNITYSDK_OFFSET(0xCDA22D0)
#define NONEJPCNBOM_EGMCGDHNIBP_OFFSET UNITYSDK_OFFSET(0xCDA2540)
#define NONEJPCNBOM_ECGMMLGGNGE_OFFSET UNITYSDK_OFFSET(0xCDA2860)
#define NONEJPCNBOM_AIKGGKNEEDL_OFFSET UNITYSDK_OFFSET(0xCDA1DF0)
#define NONEJPCNBOM_DGHKMJNDPHP_OFFSET UNITYSDK_OFFSET(0xCDA2020)
#define NONEJPCNBOM_EIGJJBAJHJI_OFFSET UNITYSDK_OFFSET(0xCDA2C30)

namespace offsets {
struct NONEJPCNBOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80846u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHJPBOFPALI = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PCIIGJEPNHP = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA0F60u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCDA10A0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_CPPLFMNMABP = 0xCDA1BF0u;
    static constexpr ::std::uintptr_t kRva_LIIEOICANAA = 0xCDA22D0u;
    static constexpr ::std::uintptr_t kRva_EGMCGDHNIBP = 0xCDA2540u;
    static constexpr ::std::uintptr_t kRva_ECGMMLGGNGE = 0xCDA2860u;
    static constexpr ::std::uintptr_t kRva_AIKGGKNEEDL = 0xCDA1DF0u;
    static constexpr ::std::uintptr_t kRva_DGHKMJNDPHP = 0xCDA2020u;
    static constexpr ::std::uintptr_t kRva_EIGJJBAJHJI = 0xCDA2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NONEJPCNBOM_TypeDefinitionIndex = 80846u;
#pragma pack(push, 1)
class NONEJPCNBOM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* OHJPBOFPALI; // 0x10
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* PCIIGJEPNHP; // 0x20
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCDA10A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CPPLFMNMABP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*);
    struct Hook_CPPLFMNMABP { static constexpr ::std::uintptr_t rva = 0xCDA1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPLFMNMABP"; using Fn = Fn_CPPLFMNMABP; };
    ::System::Void CPPLFMNMABP(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_CPPLFMNMABP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_CPPLFMNMABP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIIEOICANAA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*);
    struct Hook_LIIEOICANAA { static constexpr ::std::uintptr_t rva = 0xCDA22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIIEOICANAA"; using Fn = Fn_LIIEOICANAA; };
    ::System::Void LIIEOICANAA(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_LIIEOICANAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_LIIEOICANAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGMCGDHNIBP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*);
    struct Hook_EGMCGDHNIBP { static constexpr ::std::uintptr_t rva = 0xCDA2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMCGDHNIBP"; using Fn = Fn_EGMCGDHNIBP; };
    ::System::Void EGMCGDHNIBP(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_EGMCGDHNIBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_EGMCGDHNIBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECGMMLGGNGE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::RPG::GameCore::ElfBehaviorStateContentItem*, ::Il2CppList<::RPG::GameCore::RestaurantSpecialBubbleRow*>*, const ::MethodInfo*);
    struct Hook_ECGMMLGGNGE { static constexpr ::std::uintptr_t rva = 0xCDA2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGMMLGGNGE"; using Fn = Fn_ECGMMLGGNGE; };
    ::System::Void ECGMMLGGNGE(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::RPG::GameCore::ElfBehaviorStateContentItem* a2, ::Il2CppList<::RPG::GameCore::RestaurantSpecialBubbleRow*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_ECGMMLGGNGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::RPG::GameCore::ElfBehaviorStateContentItem*, ::Il2CppList<::RPG::GameCore::RestaurantSpecialBubbleRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_ECGMMLGGNGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIKGGKNEEDL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*);
    struct Hook_AIKGGKNEEDL { static constexpr ::std::uintptr_t rva = 0xCDA1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKGGKNEEDL"; using Fn = Fn_AIKGGKNEEDL; };
    ::System::Void AIKGGKNEEDL(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_AIKGGKNEEDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_AIKGGKNEEDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGHKMJNDPHP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*);
    struct Hook_DGHKMJNDPHP { static constexpr ::std::uintptr_t rva = 0xCDA2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHKMJNDPHP"; using Fn = Fn_DGHKMJNDPHP; };
    ::System::Void DGHKMJNDPHP(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_DGHKMJNDPHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_DGHKMJNDPHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIGJJBAJHJI = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIGJJBAJHJI { static constexpr ::std::uintptr_t rva = 0xCDA2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIGJJBAJHJI"; using Fn = Fn_EIGJJBAJHJI; };
    ::System::Boolean EIGJJBAJHJI(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONEJPCNBOM_EIGJJBAJHJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONEJPCNBOM_EIGJJBAJHJI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NONEJPCNBOM) == 0x30, "NONEJPCNBOM size mismatch");
static_assert(offsetof(NONEJPCNBOM, OHJPBOFPALI) == 0x10, "NONEJPCNBOM.OHJPBOFPALI offset mismatch");
static_assert(offsetof(NONEJPCNBOM, EEFMDEHLLFI) == 0x18, "NONEJPCNBOM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NONEJPCNBOM, PCIIGJEPNHP) == 0x20, "NONEJPCNBOM.PCIIGJEPNHP offset mismatch");
static_assert(offsetof(NONEJPCNBOM, PDENFEFCAGN) == 0x28, "NONEJPCNBOM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
