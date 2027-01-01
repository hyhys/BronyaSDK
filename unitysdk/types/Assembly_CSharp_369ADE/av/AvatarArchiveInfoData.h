#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARARCHIVEINFODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9197C0)
#define RPG_CLIENT_AVATARARCHIVEINFODATA_APPLYCHANGEINFO_OFFSET UNITYSDK_OFFSET(0xD919870)
#define RPG_CLIENT_AVATARARCHIVEINFODATA_RECORDSEEN_OFFSET UNITYSDK_OFFSET(0xD9198E0)
#define RPG_CLIENT_AVATARARCHIVEINFODATA_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xD919940)
#define RPG_CLIENT_AVATARARCHIVEINFODATA_SET_CAMPID_OFFSET UNITYSDK_OFFSET(0xD919950)
#define RPG_CLIENT_AVATARARCHIVEINFODATA_GET_ISCAMPNEW_OFFSET UNITYSDK_OFFSET(0xD919960)
#define RPG_CLIENT_AVATARARCHIVEINFODATA_SET_ISCAMPNEW_OFFSET UNITYSDK_OFFSET(0xD919970)

namespace RPG::Client {
namespace offsets {
struct AvatarArchiveInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CampID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsCampNew_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ChangeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9197C0u;
    static constexpr ::std::uintptr_t kRva_ApplyChangeInfo = 0xD919870u;
    static constexpr ::std::uintptr_t kRva_RecordSeen = 0xD9198E0u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xD919940u;
    static constexpr ::std::uintptr_t kRva_set_CampID = 0xD919950u;
    static constexpr ::std::uintptr_t kRva_get_IsCampNew = 0xD919960u;
    static constexpr ::std::uintptr_t kRva_set_IsCampNew = 0xD919970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarArchiveInfoData_TypeDefinitionIndex = 65013u;
#pragma pack(push, 1)
class AvatarArchiveInfoData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CampID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsCampNew_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_ChangeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9197C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyChangeInfo = ::System::Void (*)(void*, ::HNCHGCMKAKE*, const ::MethodInfo*);
    struct Hook_ApplyChangeInfo { static constexpr ::std::uintptr_t rva = 0xD919870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyChangeInfo"; using Fn = Fn_ApplyChangeInfo; };
    ::System::Void ApplyChangeInfo(::HNCHGCMKAKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_APPLYCHANGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCHGCMKAKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_APPLYCHANGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSeen { static constexpr ::std::uintptr_t rva = 0xD9198E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeen"; using Fn = Fn_RecordSeen; };
    ::System::Void RecordSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_RECORDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_RECORDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xD919940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::System::UInt32 get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CampID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CampID { static constexpr ::std::uintptr_t rva = 0xD919950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CampID"; using Fn = Fn_set_CampID; };
    ::System::Void set_CampID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_SET_CAMPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_SET_CAMPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCampNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCampNew { static constexpr ::std::uintptr_t rva = 0xD919960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCampNew"; using Fn = Fn_get_IsCampNew; };
    ::System::Boolean get_IsCampNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_GET_ISCAMPNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_GET_ISCAMPNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCampNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCampNew { static constexpr ::std::uintptr_t rva = 0xD919970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCampNew"; using Fn = Fn_set_IsCampNew; };
    ::System::Void set_IsCampNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEINFODATA_SET_ISCAMPNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEINFODATA_SET_ISCAMPNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarArchiveInfoData) == 0x20, "AvatarArchiveInfoData size mismatch");
static_assert(offsetof(AvatarArchiveInfoData, m_CampID_k_u_BackingField) == 0x10, "AvatarArchiveInfoData.m_CampID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarArchiveInfoData, m_IsCampNew_k_u_BackingField) == 0x14, "AvatarArchiveInfoData.m_IsCampNew_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarArchiveInfoData, m_ChangeID) == 0x18, "AvatarArchiveInfoData.m_ChangeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
