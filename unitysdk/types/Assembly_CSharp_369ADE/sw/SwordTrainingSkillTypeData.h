#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF61EB90)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF61E960)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CREATESKILLTREESEQUENCE_OFFSET UNITYSDK_OFFSET(0xF61D470)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_FINDSKILLTREEROOT_OFFSET UNITYSDK_OFFSET(0xF61EC60)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_BUILDTREESEQUENCE_OFFSET UNITYSDK_OFFSET(0xF61EEA0)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPETITLE_OFFSET UNITYSDK_OFFSET(0xF61F8A0)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPEICON_OFFSET UNITYSDK_OFFSET(0xF61F960)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPEDESC_OFFSET UNITYSDK_OFFSET(0xF61FA00)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPETAG_OFFSET UNITYSDK_OFFSET(0xF61FAC0)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF61D690)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_STATUSID_OFFSET UNITYSDK_OFFSET(0xF61FB80)
#define RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF61EBA0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingSkillTypeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockData = 0x10u;
    static constexpr ::std::size_t kField_SkillTreeSequence = 0x18u;
    static constexpr ::std::size_t kField_SkillTypeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF61EB90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF61E960u;
    static constexpr ::std::uintptr_t kRva_CreateSkillTreeSequence = 0xF61D470u;
    static constexpr ::std::uintptr_t kRva_m_FindSkillTreeRoot = 0xF61EC60u;
    static constexpr ::std::uintptr_t kRva_m_BuildTreeSequence = 0xF61EEA0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeTitle = 0xF61F8A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeIcon = 0xF61F960u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeDesc = 0xF61FA00u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeTag = 0xF61FAC0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF61D690u;
    static constexpr ::std::uintptr_t kRva_get_StatusID = 0xF61FB80u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF61EBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSkillTypeData_TypeDefinitionIndex = 64567u;
#pragma pack(push, 1)
class SwordTrainingSkillTypeData : public ::Il2CppObject {
public:
    ::RPG::Client::SwordTrainingUnlockData* UnlockData; // 0x10
    ::Il2CppList<::Il2CppList<::RPG::Client::SwordTrainingSkillData*>*>* SkillTreeSequence; // 0x18
    ::System::UInt32 SkillTypeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF61EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingSkillTypeData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF61E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingSkillTypeData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingSkillTypeData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSkillTreeSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateSkillTreeSequence { static constexpr ::std::uintptr_t rva = 0xF61D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSkillTreeSequence"; using Fn = Fn_CreateSkillTreeSequence; };
    ::System::Void CreateSkillTreeSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CREATESKILLTREESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_CREATESKILLTREESEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindSkillTreeRoot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindSkillTreeRoot { static constexpr ::std::uintptr_t rva = 0xF61EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSkillTreeRoot"; using Fn = Fn_m_FindSkillTreeRoot; };
    ::System::UInt32 m_FindSkillTreeRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_FINDSKILLTREEROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_FINDSKILLTREEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTreeSequence = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildTreeSequence { static constexpr ::std::uintptr_t rva = 0xF61EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTreeSequence"; using Fn = Fn_m_BuildTreeSequence; };
    ::System::Void m_BuildTreeSequence(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_BUILDTREESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_BUILDTREESEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTypeTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeTitle { static constexpr ::std::uintptr_t rva = 0xF61F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeTitle"; using Fn = Fn_get_SkillTypeTitle; };
    ::RPG::Client::TextID get_SkillTypeTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeIcon { static constexpr ::std::uintptr_t rva = 0xF61F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeIcon"; using Fn = Fn_get_SkillTypeIcon; };
    ::System::String* get_SkillTypeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeDesc { static constexpr ::std::uintptr_t rva = 0xF61FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeDesc"; using Fn = Fn_get_SkillTypeDesc; };
    ::RPG::Client::TextID get_SkillTypeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeTag { static constexpr ::std::uintptr_t rva = 0xF61FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeTag"; using Fn = Fn_get_SkillTypeTag; };
    ::RPG::Client::TextID get_SkillTypeTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_SKILLTYPETAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF61D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusID { static constexpr ::std::uintptr_t rva = 0xF61FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusID"; using Fn = Fn_get_StatusID; };
    ::System::UInt32 get_StatusID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_STATUSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_STATUSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingSkillTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF61EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingSkillTypeRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingSkillTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLTYPEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSkillTypeData) == 0x28, "SwordTrainingSkillTypeData size mismatch");
static_assert(offsetof(SwordTrainingSkillTypeData, UnlockData) == 0x10, "SwordTrainingSkillTypeData.UnlockData offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeData, SkillTreeSequence) == 0x18, "SwordTrainingSkillTypeData.SkillTreeSequence offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeData, SkillTypeID) == 0x20, "SwordTrainingSkillTypeData.SkillTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
