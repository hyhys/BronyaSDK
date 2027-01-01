#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE03EBF0)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKID_OFFSET UNITYSDK_OFFSET(0xE045DC0)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKID_OFFSET UNITYSDK_OFFSET(0xE045DD0)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKDATA_OFFSET UNITYSDK_OFFSET(0xE045DE0)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKDATA_OFFSET UNITYSDK_OFFSET(0xE045DF0)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKPROTO_OFFSET UNITYSDK_OFFSET(0xE045E00)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKPROTO_OFFSET UNITYSDK_OFFSET(0xE045E10)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRUNKGROUPLIST_OFFSET UNITYSDK_OFFSET(0xE045E20)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRUNKGROUPLIST_OFFSET UNITYSDK_OFFSET(0xE045E30)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_ISMADEINMAINSTORY_OFFSET UNITYSDK_OFFSET(0xE045E40)
#define RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_ISMADEINMAINSTORY_OFFSET UNITYSDK_OFFSET(0xE045E50)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersMadeDrinkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66249u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrinkProto_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DrunkGroupList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DrinkData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsMadeInMainStory_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DrinkId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03EBF0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkId = 0xE045DC0u;
    static constexpr ::std::uintptr_t kRva_set_DrinkId = 0xE045DD0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkData = 0xE045DE0u;
    static constexpr ::std::uintptr_t kRva_set_DrinkData = 0xE045DF0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkProto = 0xE045E00u;
    static constexpr ::std::uintptr_t kRva_set_DrinkProto = 0xE045E10u;
    static constexpr ::std::uintptr_t kRva_get_DrunkGroupList = 0xE045E20u;
    static constexpr ::std::uintptr_t kRva_set_DrunkGroupList = 0xE045E30u;
    static constexpr ::std::uintptr_t kRva_get_IsMadeInMainStory = 0xE045E40u;
    static constexpr ::std::uintptr_t kRva_set_IsMadeInMainStory = 0xE045E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersMadeDrinkData_TypeDefinitionIndex = 66249u;
#pragma pack(push, 1)
class DrinkMakerCheersMadeDrinkData : public ::Il2CppObject {
public:
    ::DFJPGILAAON* m_DrinkProto_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_DrunkGroupList_k_u_BackingField; // 0x18
    ::RPG::Client::DrinkMakerBarDrink* m_DrinkData_k_u_BackingField; // 0x20
    ::System::Boolean m_IsMadeInMainStory_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_DrinkId_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::DFJPGILAAON*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::DFJPGILAAON* a2, ::Il2CppList<::System::UInt32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DFJPGILAAON*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_DrinkId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkId { static constexpr ::std::uintptr_t rva = 0xE045DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkId"; using Fn = Fn_get_DrinkId; };
    ::System::UInt32 get_DrinkId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrinkId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DrinkId { static constexpr ::std::uintptr_t rva = 0xE045DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrinkId"; using Fn = Fn_set_DrinkId; };
    ::System::Void set_DrinkId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrinkData = ::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkData { static constexpr ::std::uintptr_t rva = 0xE045DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkData"; using Fn = Fn_get_DrinkData; };
    ::RPG::Client::DrinkMakerBarDrink* get_DrinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrinkData = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*);
    struct Hook_set_DrinkData { static constexpr ::std::uintptr_t rva = 0xE045DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrinkData"; using Fn = Fn_set_DrinkData; };
    ::System::Void set_DrinkData(::RPG::Client::DrinkMakerBarDrink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrinkProto = ::DFJPGILAAON* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkProto { static constexpr ::std::uintptr_t rva = 0xE045E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkProto"; using Fn = Fn_get_DrinkProto; };
    ::DFJPGILAAON* get_DrinkProto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFJPGILAAON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRINKPROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrinkProto = ::System::Void (*)(void*, ::DFJPGILAAON*, const ::MethodInfo*);
    struct Hook_set_DrinkProto { static constexpr ::std::uintptr_t rva = 0xE045E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrinkProto"; using Fn = Fn_set_DrinkProto; };
    ::System::Void set_DrinkProto(::DFJPGILAAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJPGILAAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRINKPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrunkGroupList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrunkGroupList { static constexpr ::std::uintptr_t rva = 0xE045E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrunkGroupList"; using Fn = Fn_get_DrunkGroupList; };
    ::Il2CppList<::System::UInt32>* get_DrunkGroupList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRUNKGROUPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_DRUNKGROUPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrunkGroupList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DrunkGroupList { static constexpr ::std::uintptr_t rva = 0xE045E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrunkGroupList"; using Fn = Fn_set_DrunkGroupList; };
    ::System::Void set_DrunkGroupList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRUNKGROUPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_DRUNKGROUPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMadeInMainStory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMadeInMainStory { static constexpr ::std::uintptr_t rva = 0xE045E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMadeInMainStory"; using Fn = Fn_get_IsMadeInMainStory; };
    ::System::Boolean get_IsMadeInMainStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_ISMADEINMAINSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_GET_ISMADEINMAINSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMadeInMainStory = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMadeInMainStory { static constexpr ::std::uintptr_t rva = 0xE045E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMadeInMainStory"; using Fn = Fn_set_IsMadeInMainStory; };
    ::System::Void set_IsMadeInMainStory(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_ISMADEINMAINSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSMADEDRINKDATA_SET_ISMADEINMAINSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersMadeDrinkData) == 0x30, "DrinkMakerCheersMadeDrinkData size mismatch");
static_assert(offsetof(DrinkMakerCheersMadeDrinkData, m_DrinkProto_k_u_BackingField) == 0x10, "DrinkMakerCheersMadeDrinkData.m_DrinkProto_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersMadeDrinkData, m_DrunkGroupList_k_u_BackingField) == 0x18, "DrinkMakerCheersMadeDrinkData.m_DrunkGroupList_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersMadeDrinkData, m_DrinkData_k_u_BackingField) == 0x20, "DrinkMakerCheersMadeDrinkData.m_DrinkData_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersMadeDrinkData, m_IsMadeInMainStory_k_u_BackingField) == 0x28, "DrinkMakerCheersMadeDrinkData.m_IsMadeInMainStory_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersMadeDrinkData, m_DrinkId_k_u_BackingField) == 0x2C, "DrinkMakerCheersMadeDrinkData.m_DrinkId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
