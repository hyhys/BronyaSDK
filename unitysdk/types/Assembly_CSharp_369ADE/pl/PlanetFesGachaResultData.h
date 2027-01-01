#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESGACHARESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA5AE0)
#define RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEFA4D00)
#define RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCITEMLIST_OFFSET UNITYSDK_OFFSET(0xEFA5370)
#define RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCNEWAVATARLIST_OFFSET UNITYSDK_OFFSET(0xEFA4F70)
#define RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCAVATARITEMLIST_OFFSET UNITYSDK_OFFSET(0xEFA5020)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGachaResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69725u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarFragmentsList = 0x10u;
    static constexpr ::std::size_t kField_NewAvatarList = 0x18u;
    static constexpr ::std::size_t kField_Coin = 0x20u;
    static constexpr ::std::size_t kField_ItemList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA5AE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEFA4D00u;
    static constexpr ::std::uintptr_t kRva_m_SyncItemList = 0xEFA5370u;
    static constexpr ::std::uintptr_t kRva_m_SyncNewAvatarList = 0xEFA4F70u;
    static constexpr ::std::uintptr_t kRva_m_SyncAvatarItemList = 0xEFA5020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaResultData_TypeDefinitionIndex = 69725u;
#pragma pack(push, 1)
class PlanetFesGachaResultData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::PlanetFesGachaResultAvatarFragmentsData*>* AvatarFragmentsList; // 0x10
    ::Il2CppList<::RPG::Client::PlanetFesAvatarData*>* NewAvatarList; // 0x18
    ::System::Numerics::BigInteger Coin; // 0x20
    ::Il2CppList<::RPG::Client::PlanetFesGachaResultItemData*>* ItemList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NGHCOJCMJOK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEFA4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NGHCOJCMJOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGHCOJCMJOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncItemList = ::System::Void (*)(void*, ::Il2CppList<::IPMLDNLACFO*>*, const ::MethodInfo*);
    struct Hook_m_SyncItemList { static constexpr ::std::uintptr_t rva = 0xEFA5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncItemList"; using Fn = Fn_m_SyncItemList; };
    ::System::Void m_SyncItemList(::Il2CppList<::IPMLDNLACFO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IPMLDNLACFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncNewAvatarList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SyncNewAvatarList { static constexpr ::std::uintptr_t rva = 0xEFA4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncNewAvatarList"; using Fn = Fn_m_SyncNewAvatarList; };
    ::System::Void m_SyncNewAvatarList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCNEWAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCNEWAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAvatarItemList = ::System::Void (*)(void*, ::Il2CppList<::EKPBGMKJGDL*>*, const ::MethodInfo*);
    struct Hook_m_SyncAvatarItemList { static constexpr ::std::uintptr_t rva = 0xEFA5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAvatarItemList"; using Fn = Fn_m_SyncAvatarItemList; };
    ::System::Void m_SyncAvatarItemList(::Il2CppList<::EKPBGMKJGDL*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCAVATARITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EKPBGMKJGDL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_SYNCAVATARITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaResultData) == 0x38, "PlanetFesGachaResultData size mismatch");
static_assert(offsetof(PlanetFesGachaResultData, AvatarFragmentsList) == 0x10, "PlanetFesGachaResultData.AvatarFragmentsList offset mismatch");
static_assert(offsetof(PlanetFesGachaResultData, NewAvatarList) == 0x18, "PlanetFesGachaResultData.NewAvatarList offset mismatch");
static_assert(offsetof(PlanetFesGachaResultData, Coin) == 0x20, "PlanetFesGachaResultData.Coin offset mismatch");
static_assert(offsetof(PlanetFesGachaResultData, ItemList) == 0x30, "PlanetFesGachaResultData.ItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
