#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeGroupData.h"

#define RPG_CLIENT_CHALLENGEBOSSGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC13D50)
#define RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GET_BOSSEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC13D30)
#define RPG_CLIENT_CHALLENGEBOSSGROUPDATA_SET_BOSSEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC13D40)
#define RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GETBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDC14090)
#define RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GETBUFFLIST_OFFSET_2 UNITYSDK_OFFSET(0xDC14100)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65699u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossExtraInfoRow_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC13D50u;
    static constexpr ::std::uintptr_t kRva_get_BossExtraInfoRow = 0xDC13D30u;
    static constexpr ::std::uintptr_t kRva_set_BossExtraInfoRow = 0xDC13D40u;
    static constexpr ::std::uintptr_t kRva_GetBuffList = 0xDC14090u;
    static constexpr ::std::uintptr_t kRva_GetBuffList_2 = 0xDC14100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossGroupData_TypeDefinitionIndex = 65699u;
#pragma pack(push, 1)
class ChallengeBossGroupData : public ::RPG::Client::ChallengeGroupData {
public:
    ::RPG::GameCore::ChallengeBossGroupExtraConfigRow* m_BossExtraInfoRow_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC13D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossExtraInfoRow = ::RPG::GameCore::ChallengeBossGroupExtraConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC13D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossExtraInfoRow"; using Fn = Fn_get_BossExtraInfoRow; };
    ::RPG::GameCore::ChallengeBossGroupExtraConfigRow* get_BossExtraInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GET_BOSSEXTRAINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeBossGroupExtraConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GET_BOSSEXTRAINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossExtraInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeBossGroupExtraConfigRow*, const ::MethodInfo*);
    struct Hook_set_BossExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC13D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossExtraInfoRow"; using Fn = Fn_set_BossExtraInfoRow; };
    ::System::Void set_BossExtraInfoRow(::RPG::GameCore::ChallengeBossGroupExtraConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSGROUPDATA_SET_BOSSEXTRAINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeBossGroupExtraConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSGROUPDATA_SET_BOSSEXTRAINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffList = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBuffList { static constexpr ::std::uintptr_t rva = 0xDC14090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffList"; using Fn = Fn_GetBuffList; };
    ::Il2CppArray<::System::UInt32>* GetBuffList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GETBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GETBUFFLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffList_2 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBuffList_2 { static constexpr ::std::uintptr_t rva = 0xDC14100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffList"; using Fn = Fn_GetBuffList_2; };
    ::Il2CppArray<::System::UInt32>* GetBuffList_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GETBUFFLIST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSGROUPDATA_GETBUFFLIST_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossGroupData) == 0x60, "ChallengeBossGroupData size mismatch");
static_assert(offsetof(ChallengeBossGroupData, m_BossExtraInfoRow_k_u_BackingField) == 0x58, "ChallengeBossGroupData.m_BossExtraInfoRow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
