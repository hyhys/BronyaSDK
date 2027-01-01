#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA43E0)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEFA4580)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEFA4340)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEFA4410)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_ISSTARMAX_OFFSET UNITYSDK_OFFSET(0xEFA4860)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_ISSKIPLEVELUP_OFFSET UNITYSDK_OFFSET(0xEFA4970)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_TRANSFERCOIN_OFFSET UNITYSDK_OFFSET(0xEFA4BE0)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_SET_TRANSFERCOIN_OFFSET UNITYSDK_OFFSET(0xEFA4BF0)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CHECKISSTARMAX_OFFSET UNITYSDK_OFFSET(0xEFA4900)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GETFRAGMENTNUM_OFFSET UNITYSDK_OFFSET(0xEFA4C00)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GETCURRENTFRAGMENTNUMAFTERLEVELUP_OFFSET UNITYSDK_OFFSET(0xEFA4CB0)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_INITFRAGMENTDATA_OFFSET UNITYSDK_OFFSET(0xEFA4660)
#define RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CHECKISSKIPLEVELUP_OFFSET UNITYSDK_OFFSET(0xEFA49C0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGachaResultAvatarFragmentsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69728u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarData = 0x10u;
    static constexpr ::std::size_t kField_m_TransferCoin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CurrentLevel = 0x28u;
    static constexpr ::std::size_t kField_NextLevelTotalFragment = 0x2Cu;
    static constexpr ::std::size_t kField_IsTransfer = 0x30u;
    static constexpr ::std::size_t kField_IsLevelUp = 0x31u;
    static constexpr ::std::size_t kField_AvatarRarity = 0x34u;
    static constexpr ::std::size_t kField_PreviousLevelTotalFragment = 0x38u;
    static constexpr ::std::size_t kField_AvatarID = 0x3Cu;
    static constexpr ::std::size_t kField_CurrentLevelTotalFragment = 0x40u;
    static constexpr ::std::size_t kField_AddFragmentsNum = 0x44u;
    static constexpr ::std::size_t kField_PreviousLevel = 0x48u;
    static constexpr ::std::size_t kField_TransferNum = 0x4Cu;
    static constexpr ::std::size_t kField_TransferItemID = 0x50u;
    static constexpr ::std::size_t kField_CurrentFragmentsNum = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA43E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEFA4580u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFA4340u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEFA4410u;
    static constexpr ::std::uintptr_t kRva_get_IsStarMax = 0xEFA4860u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipLevelUp = 0xEFA4970u;
    static constexpr ::std::uintptr_t kRva_get_TransferCoin = 0xEFA4BE0u;
    static constexpr ::std::uintptr_t kRva_set_TransferCoin = 0xEFA4BF0u;
    static constexpr ::std::uintptr_t kRva_CheckIsStarMax = 0xEFA4900u;
    static constexpr ::std::uintptr_t kRva_GetFragmentNum = 0xEFA4C00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFragmentNumAfterLevelUP = 0xEFA4CB0u;
    static constexpr ::std::uintptr_t kRva_m_InitFragmentData = 0xEFA4660u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsSkipLevelUp = 0xEFA49C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaResultAvatarFragmentsData_TypeDefinitionIndex = 69728u;
#pragma pack(push, 1)
class PlanetFesGachaResultAvatarFragmentsData : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesAvatarData* m_AvatarData; // 0x10
    ::System::Numerics::BigInteger m_TransferCoin_k_u_BackingField; // 0x18
    ::System::UInt32 CurrentLevel; // 0x28
    ::System::UInt32 NextLevelTotalFragment; // 0x2C
    ::System::Boolean IsTransfer; // 0x30
    ::System::Boolean IsLevelUp; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 AvatarRarity; // 0x34
    ::System::UInt32 PreviousLevelTotalFragment; // 0x38
    ::System::UInt32 AvatarID; // 0x3C
    ::System::UInt32 CurrentLevelTotalFragment; // 0x40
    ::System::UInt32 AddFragmentsNum; // 0x44
    ::System::UInt32 PreviousLevel; // 0x48
    ::System::UInt32 TransferNum; // 0x4C
    ::System::UInt32 TransferItemID; // 0x50
    ::System::UInt32 CurrentFragmentsNum; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EKPBGMKJGDL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EKPBGMKJGDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKPBGMKJGDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EKPBGMKJGDL*, ::AIMNHEHKIMI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEFA4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EKPBGMKJGDL* a1, ::AIMNHEHKIMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKPBGMKJGDL*, ::AIMNHEHKIMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesGachaResultAvatarFragmentsData* (*)(::EKPBGMKJGDL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFA4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesGachaResultAvatarFragmentsData* Create(::EKPBGMKJGDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesGachaResultAvatarFragmentsData* (*)(::EKPBGMKJGDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesGachaResultAvatarFragmentsData* (*)(::EKPBGMKJGDL*, ::AIMNHEHKIMI*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEFA4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesGachaResultAvatarFragmentsData* Create_2(::EKPBGMKJGDL* a1, ::AIMNHEHKIMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesGachaResultAvatarFragmentsData* (*)(::EKPBGMKJGDL*, ::AIMNHEHKIMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsStarMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarMax { static constexpr ::std::uintptr_t rva = 0xEFA4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarMax"; using Fn = Fn_get_IsStarMax; };
    ::System::Boolean get_IsStarMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_ISSTARMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_ISSTARMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSkipLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipLevelUp { static constexpr ::std::uintptr_t rva = 0xEFA4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkipLevelUp"; using Fn = Fn_get_IsSkipLevelUp; };
    ::System::Boolean get_IsSkipLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_ISSKIPLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_ISSKIPLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransferCoin = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferCoin { static constexpr ::std::uintptr_t rva = 0xEFA4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferCoin"; using Fn = Fn_get_TransferCoin; };
    ::System::Numerics::BigInteger get_TransferCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_TRANSFERCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GET_TRANSFERCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransferCoin = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_TransferCoin { static constexpr ::std::uintptr_t rva = 0xEFA4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransferCoin"; using Fn = Fn_set_TransferCoin; };
    ::System::Void set_TransferCoin(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_SET_TRANSFERCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_SET_TRANSFERCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsStarMax = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsStarMax { static constexpr ::std::uintptr_t rva = 0xEFA4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsStarMax"; using Fn = Fn_CheckIsStarMax; };
    ::System::Boolean CheckIsStarMax(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CHECKISSTARMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CHECKISSTARMAX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFragmentNum = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFragmentNum { static constexpr ::std::uintptr_t rva = 0xEFA4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFragmentNum"; using Fn = Fn_GetFragmentNum; };
    ::System::UInt32 GetFragmentNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GETFRAGMENTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GETFRAGMENTNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentFragmentNumAfterLevelUP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentFragmentNumAfterLevelUP { static constexpr ::std::uintptr_t rva = 0xEFA4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFragmentNumAfterLevelUP"; using Fn = Fn_GetCurrentFragmentNumAfterLevelUP; };
    ::System::UInt32 GetCurrentFragmentNumAfterLevelUP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GETCURRENTFRAGMENTNUMAFTERLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_GETCURRENTFRAGMENTNUMAFTERLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFragmentData = ::System::Void (*)(void*, ::EKPBGMKJGDL*, const ::MethodInfo*);
    struct Hook_m_InitFragmentData { static constexpr ::std::uintptr_t rva = 0xEFA4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFragmentData"; using Fn = Fn_m_InitFragmentData; };
    ::System::Void m_InitFragmentData(::EKPBGMKJGDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_INITFRAGMENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKPBGMKJGDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_INITFRAGMENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsSkipLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsSkipLevelUp { static constexpr ::std::uintptr_t rva = 0xEFA49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsSkipLevelUp"; using Fn = Fn_m_CheckIsSkipLevelUp; };
    ::System::Boolean m_CheckIsSkipLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CHECKISSKIPLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTAVATARFRAGMENTSDATA_CHECKISSKIPLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaResultAvatarFragmentsData) == 0x58, "PlanetFesGachaResultAvatarFragmentsData size mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, m_AvatarData) == 0x10, "PlanetFesGachaResultAvatarFragmentsData.m_AvatarData offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, m_TransferCoin_k_u_BackingField) == 0x18, "PlanetFesGachaResultAvatarFragmentsData.m_TransferCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, CurrentLevel) == 0x28, "PlanetFesGachaResultAvatarFragmentsData.CurrentLevel offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, NextLevelTotalFragment) == 0x2C, "PlanetFesGachaResultAvatarFragmentsData.NextLevelTotalFragment offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, IsTransfer) == 0x30, "PlanetFesGachaResultAvatarFragmentsData.IsTransfer offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, IsLevelUp) == 0x31, "PlanetFesGachaResultAvatarFragmentsData.IsLevelUp offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, AvatarRarity) == 0x34, "PlanetFesGachaResultAvatarFragmentsData.AvatarRarity offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, PreviousLevelTotalFragment) == 0x38, "PlanetFesGachaResultAvatarFragmentsData.PreviousLevelTotalFragment offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, AvatarID) == 0x3C, "PlanetFesGachaResultAvatarFragmentsData.AvatarID offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, CurrentLevelTotalFragment) == 0x40, "PlanetFesGachaResultAvatarFragmentsData.CurrentLevelTotalFragment offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, AddFragmentsNum) == 0x44, "PlanetFesGachaResultAvatarFragmentsData.AddFragmentsNum offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, PreviousLevel) == 0x48, "PlanetFesGachaResultAvatarFragmentsData.PreviousLevel offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, TransferNum) == 0x4C, "PlanetFesGachaResultAvatarFragmentsData.TransferNum offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, TransferItemID) == 0x50, "PlanetFesGachaResultAvatarFragmentsData.TransferItemID offset mismatch");
static_assert(offsetof(PlanetFesGachaResultAvatarFragmentsData, CurrentFragmentsNum) == 0x54, "PlanetFesGachaResultAvatarFragmentsData.CurrentFragmentsNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
