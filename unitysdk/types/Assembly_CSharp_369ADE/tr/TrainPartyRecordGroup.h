#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF74CE50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_PUSHRECORD_OFFSET UNITYSDK_OFFSET(0xF74CE70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_CLEARALLRECORD_OFFSET UNITYSDK_OFFSET(0xF74CDC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_SORT_OFFSET UNITYSDK_OFFSET(0xF74BD80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF74BD20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_GETRECORDINFOLIST_OFFSET UNITYSDK_OFFSET(0xF74CCB0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyRecordGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77750u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrainRecordInfos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74CE50u;
    static constexpr ::std::uintptr_t kRva_PushRecord = 0xF74CE70u;
    static constexpr ::std::uintptr_t kRva_ClearAllRecord = 0xF74CDC0u;
    static constexpr ::std::uintptr_t kRva_Sort = 0xF74BD80u;
    static constexpr ::std::uintptr_t kRva_HasRecord = 0xF74BD20u;
    static constexpr ::std::uintptr_t kRva_GetRecordInfoList = 0xF74CCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyRecordGroup_TypeDefinitionIndex = 77750u;
#pragma pack(push, 1)
class TrainPartyRecordGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* m_TrainRecordInfos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushRecord = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*);
    struct Hook_PushRecord { static constexpr ::std::uintptr_t rva = 0xF74CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushRecord"; using Fn = Fn_PushRecord; };
    ::System::Void PushRecord(::RPG::Client::TrainParty::TrainPartyRecordInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_PUSHRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_PUSHRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllRecord { static constexpr ::std::uintptr_t rva = 0xF74CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllRecord"; using Fn = Fn_ClearAllRecord; };
    ::System::Void ClearAllRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_CLEARALLRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_CLEARALLRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0xF74BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_SORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRecord { static constexpr ::std::uintptr_t rva = 0xF74BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRecord"; using Fn = Fn_HasRecord; };
    ::System::Boolean HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecordInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordInfoList { static constexpr ::std::uintptr_t rva = 0xF74CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecordInfoList"; using Fn = Fn_GetRecordInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* GetRecordInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_GETRECORDINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYRECORDGROUP_GETRECORDINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyRecordGroup) == 0x18, "TrainPartyRecordGroup size mismatch");
static_assert(offsetof(TrainPartyRecordGroup, m_TrainRecordInfos) == 0x10, "TrainPartyRecordGroup.m_TrainRecordInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
