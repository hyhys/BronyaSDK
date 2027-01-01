#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/pn/PNEGDOHOLDN__CEPDDHOMFNO.h"

#define RPG_CLIENT_MATCHPLAYRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xE9900C0)
#define RPG_CLIENT_MATCHPLAYRECORD_GET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE98FF70)
#define RPG_CLIENT_MATCHPLAYRECORD_SET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE98FF80)
#define RPG_CLIENT_MATCHPLAYRECORD_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE98FF90)
#define RPG_CLIENT_MATCHPLAYRECORD_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE98FFA0)
#define RPG_CLIENT_MATCHPLAYRECORD_GET_MATCHTHREECOMMONDATA_OFFSET UNITYSDK_OFFSET(0xE98FFB0)
#define RPG_CLIENT_MATCHPLAYRECORD_SET_MATCHTHREECOMMONDATA_OFFSET UNITYSDK_OFFSET(0xE98FFC0)
#define RPG_CLIENT_MATCHPLAYRECORD_GET_MARBLECOMMONDATA_OFFSET UNITYSDK_OFFSET(0xE98FFD0)
#define RPG_CLIENT_MATCHPLAYRECORD_SET_MARBLECOMMONDATA_OFFSET UNITYSDK_OFFSET(0xE98FFE0)
#define RPG_CLIENT_MATCHPLAYRECORD_GET_DATACASE_OFFSET UNITYSDK_OFFSET(0xE98FFF0)
#define RPG_CLIENT_MATCHPLAYRECORD_SET_DATACASE_OFFSET UNITYSDK_OFFSET(0xE990000)
#define RPG_CLIENT_MATCHPLAYRECORD_SYNC_OFFSET UNITYSDK_OFFSET(0xE990010)

namespace RPG::Client {
namespace offsets {
struct MatchPlayRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69439u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarbleCommonData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MatchThreeCommonData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_DataCase_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9900C0u;
    static constexpr ::std::uintptr_t kRva_get_PlayType = 0xE98FF70u;
    static constexpr ::std::uintptr_t kRva_set_PlayType = 0xE98FF80u;
    static constexpr ::std::uintptr_t kRva_get_ActivityId = 0xE98FF90u;
    static constexpr ::std::uintptr_t kRva_set_ActivityId = 0xE98FFA0u;
    static constexpr ::std::uintptr_t kRva_get_MatchThreeCommonData = 0xE98FFB0u;
    static constexpr ::std::uintptr_t kRva_set_MatchThreeCommonData = 0xE98FFC0u;
    static constexpr ::std::uintptr_t kRva_get_MarbleCommonData = 0xE98FFD0u;
    static constexpr ::std::uintptr_t kRva_set_MarbleCommonData = 0xE98FFE0u;
    static constexpr ::std::uintptr_t kRva_get_DataCase = 0xE98FFF0u;
    static constexpr ::std::uintptr_t kRva_set_DataCase = 0xE990000u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE990010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchPlayRecord_TypeDefinitionIndex = 69439u;
#pragma pack(push, 1)
class MatchPlayRecord : public ::Il2CppObject {
public:
    ::ECOAKLBOLDA* m_MarbleCommonData_k_u_BackingField; // 0x10
    ::PJLEILDLONN* m_MatchThreeCommonData_k_u_BackingField; // 0x18
    ::System::UInt32 m_ActivityId_k_u_BackingField; // 0x20
    ::FJPMJPEKLJL m_PlayType_k_u_BackingField; // 0x24
    ::PNEGDOHOLDN__CEPDDHOMFNO m_DataCase_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9900C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayType = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayType { static constexpr ::std::uintptr_t rva = 0xE98FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayType"; using Fn = Fn_get_PlayType; };
    ::FJPMJPEKLJL get_PlayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_GET_PLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_GET_PLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayType = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_set_PlayType { static constexpr ::std::uintptr_t rva = 0xE98FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayType"; using Fn = Fn_set_PlayType; };
    ::System::Void set_PlayType(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_SET_PLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_SET_PLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityId { static constexpr ::std::uintptr_t rva = 0xE98FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityId"; using Fn = Fn_get_ActivityId; };
    ::System::UInt32 get_ActivityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityId { static constexpr ::std::uintptr_t rva = 0xE98FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityId"; using Fn = Fn_set_ActivityId; };
    ::System::Void set_ActivityId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchThreeCommonData = ::PJLEILDLONN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchThreeCommonData { static constexpr ::std::uintptr_t rva = 0xE98FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchThreeCommonData"; using Fn = Fn_get_MatchThreeCommonData; };
    ::PJLEILDLONN* get_MatchThreeCommonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_GET_MATCHTHREECOMMONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJLEILDLONN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_GET_MATCHTHREECOMMONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchThreeCommonData = ::System::Void (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*);
    struct Hook_set_MatchThreeCommonData { static constexpr ::std::uintptr_t rva = 0xE98FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchThreeCommonData"; using Fn = Fn_set_MatchThreeCommonData; };
    ::System::Void set_MatchThreeCommonData(::PJLEILDLONN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_SET_MATCHTHREECOMMONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_SET_MATCHTHREECOMMONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarbleCommonData = ::ECOAKLBOLDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleCommonData { static constexpr ::std::uintptr_t rva = 0xE98FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleCommonData"; using Fn = Fn_get_MarbleCommonData; };
    ::ECOAKLBOLDA* get_MarbleCommonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_GET_MARBLECOMMONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECOAKLBOLDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_GET_MARBLECOMMONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarbleCommonData = ::System::Void (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*);
    struct Hook_set_MarbleCommonData { static constexpr ::std::uintptr_t rva = 0xE98FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarbleCommonData"; using Fn = Fn_set_MarbleCommonData; };
    ::System::Void set_MarbleCommonData(::ECOAKLBOLDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_SET_MARBLECOMMONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_SET_MARBLECOMMONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataCase = ::PNEGDOHOLDN__CEPDDHOMFNO (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataCase { static constexpr ::std::uintptr_t rva = 0xE98FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataCase"; using Fn = Fn_get_DataCase; };
    ::PNEGDOHOLDN__CEPDDHOMFNO get_DataCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_GET_DATACASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNEGDOHOLDN__CEPDDHOMFNO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_GET_DATACASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataCase = ::System::Void (*)(void*, ::PNEGDOHOLDN__CEPDDHOMFNO, const ::MethodInfo*);
    struct Hook_set_DataCase { static constexpr ::std::uintptr_t rva = 0xE990000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataCase"; using Fn = Fn_set_DataCase; };
    ::System::Void set_DataCase(::PNEGDOHOLDN__CEPDDHOMFNO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_SET_DATACASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEGDOHOLDN__CEPDDHOMFNO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_SET_DATACASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PNEGDOHOLDN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE990010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PNEGDOHOLDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHPLAYRECORD_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEGDOHOLDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHPLAYRECORD_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchPlayRecord) == 0x30, "MatchPlayRecord size mismatch");
static_assert(offsetof(MatchPlayRecord, m_MarbleCommonData_k_u_BackingField) == 0x10, "MatchPlayRecord.m_MarbleCommonData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchPlayRecord, m_MatchThreeCommonData_k_u_BackingField) == 0x18, "MatchPlayRecord.m_MatchThreeCommonData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchPlayRecord, m_ActivityId_k_u_BackingField) == 0x20, "MatchPlayRecord.m_ActivityId_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchPlayRecord, m_PlayType_k_u_BackingField) == 0x24, "MatchPlayRecord.m_PlayType_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchPlayRecord, m_DataCase_k_u_BackingField) == 0x28, "MatchPlayRecord.m_DataCase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
