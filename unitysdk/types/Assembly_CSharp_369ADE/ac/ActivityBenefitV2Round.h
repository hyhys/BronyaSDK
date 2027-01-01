#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F8F70)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD5F8790)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD5F87D0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_PRIZEID_OFFSET UNITYSDK_OFFSET(0xD5F8840)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_PRIZEID_OFFSET UNITYSDK_OFFSET(0xD5F8880)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISREWARDDRAWN_OFFSET UNITYSDK_OFFSET(0xD5F89B0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_PRIZEDESCRIPTIONINDEX_OFFSET UNITYSDK_OFFSET(0xD5F8A20)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_PRIZEDESCRIPTIONINDEX_OFFSET UNITYSDK_OFFSET(0xD5F8A60)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F8AF0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F8B30)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNCISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD5F8BC0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET UNITYSDK_OFFSET(0xD5F8C50)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xD5F8D30)
#define RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET_3 UNITYSDK_OFFSET(0xD5F8EB0)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2Round_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63968u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsUnlocked = 0x18u;
    static constexpr ::std::size_t kField_m_IsRewardClaimed = 0x19u;
    static constexpr ::std::size_t kField_m_PrizeID = 0x1Cu;
    static constexpr ::std::size_t kField_m_PrizeDescriptionIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F8F70u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD5F8790u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xD5F87D0u;
    static constexpr ::std::uintptr_t kRva_get_PrizeID = 0xD5F8840u;
    static constexpr ::std::uintptr_t kRva_set_PrizeID = 0xD5F8880u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardDrawn = 0xD5F89B0u;
    static constexpr ::std::uintptr_t kRva_get_PrizeDescriptionIndex = 0xD5F8A20u;
    static constexpr ::std::uintptr_t kRva_set_PrizeDescriptionIndex = 0xD5F8A60u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardClaimed = 0xD5F8AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsRewardClaimed = 0xD5F8B30u;
    static constexpr ::std::uintptr_t kRva_SyncIsUnlocked = 0xD5F8BC0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD5F8C50u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xD5F8D30u;
    static constexpr ::std::uintptr_t kRva_Sync_3 = 0xD5F8EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2Round_TypeDefinitionIndex = 63968u;
#pragma pack(push, 1)
class ActivityBenefitV2Round : public ::Sofa::Core::ObservableObject {
public:
    ::System::Boolean m_IsUnlocked; // 0x18
    ::System::Boolean m_IsRewardClaimed; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 m_PrizeID; // 0x1C
    ::System::Int32 m_PrizeDescriptionIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD5F8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD5F87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrizeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrizeID { static constexpr ::std::uintptr_t rva = 0xD5F8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrizeID"; using Fn = Fn_get_PrizeID; };
    ::System::UInt32 get_PrizeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_PRIZEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_PRIZEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrizeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrizeID { static constexpr ::std::uintptr_t rva = 0xD5F8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrizeID"; using Fn = Fn_set_PrizeID; };
    ::System::Void set_PrizeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_PRIZEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_PRIZEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardDrawn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardDrawn { static constexpr ::std::uintptr_t rva = 0xD5F89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardDrawn"; using Fn = Fn_get_IsRewardDrawn; };
    ::System::Boolean get_IsRewardDrawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISREWARDDRAWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISREWARDDRAWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrizeDescriptionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrizeDescriptionIndex { static constexpr ::std::uintptr_t rva = 0xD5F8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrizeDescriptionIndex"; using Fn = Fn_get_PrizeDescriptionIndex; };
    ::System::Int32 get_PrizeDescriptionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_PRIZEDESCRIPTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_PRIZEDESCRIPTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrizeDescriptionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PrizeDescriptionIndex { static constexpr ::std::uintptr_t rva = 0xD5F8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrizeDescriptionIndex"; using Fn = Fn_set_PrizeDescriptionIndex; };
    ::System::Void set_PrizeDescriptionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_PRIZEDESCRIPTIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_PRIZEDESCRIPTIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardClaimed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardClaimed"; using Fn = Fn_get_IsRewardClaimed; };
    ::System::Boolean get_IsRewardClaimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISREWARDCLAIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_GET_ISREWARDCLAIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRewardClaimed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRewardClaimed"; using Fn = Fn_set_IsRewardClaimed; };
    ::System::Void set_IsRewardClaimed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_ISREWARDCLAIMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SET_ISREWARDCLAIMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsUnlocked { static constexpr ::std::uintptr_t rva = 0xD5F8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsUnlocked"; using Fn = Fn_SyncIsUnlocked; };
    ::System::Void SyncIsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNCISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNCISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IMFBPGDPEOI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD5F8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IMFBPGDPEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMFBPGDPEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::HBFODNLIBFI*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xD5F8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::HBFODNLIBFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFODNLIBFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_3 = ::System::Void (*)(void*, ::HBOCFEEEEII*, const ::MethodInfo*);
    struct Hook_Sync_3 { static constexpr ::std::uintptr_t rva = 0xD5F8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_3; };
    ::System::Void Sync_3(::HBOCFEEEEII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBOCFEEEEII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ROUND_SYNC_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2Round) == 0x28, "ActivityBenefitV2Round size mismatch");
static_assert(offsetof(ActivityBenefitV2Round, m_IsUnlocked) == 0x18, "ActivityBenefitV2Round.m_IsUnlocked offset mismatch");
static_assert(offsetof(ActivityBenefitV2Round, m_IsRewardClaimed) == 0x19, "ActivityBenefitV2Round.m_IsRewardClaimed offset mismatch");
static_assert(offsetof(ActivityBenefitV2Round, m_PrizeID) == 0x1C, "ActivityBenefitV2Round.m_PrizeID offset mismatch");
static_assert(offsetof(ActivityBenefitV2Round, m_PrizeDescriptionIndex) == 0x20, "ActivityBenefitV2Round.m_PrizeDescriptionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
