#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F2BE0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xE9F0DF0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_SUBMITTERIDS_OFFSET UNITYSDK_OFFSET(0xE9F2920)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9EF890)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE9F2970)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE9F2A00)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xE9F2AC0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTEDCOUNT_OFFSET UNITYSDK_OFFSET(0xE9F2C90)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTER_OFFSET UNITYSDK_OFFSET(0xE9F0650)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTERIDS_OFFSET UNITYSDK_OFFSET(0xE9F2D40)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASENDED_OFFSET UNITYSDK_OFFSET(0xE9F2FB0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKCANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE9EFE30)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASNEWSUBMITTER_OFFSET UNITYSDK_OFFSET(0xE9EFF40)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_FILLSUBMITTERIDSTO_OFFSET UNITYSDK_OFFSET(0xE9F2DE0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_FILLSUBMITTERSTO_OFFSET UNITYSDK_OFFSET(0xE9F0E40)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_GETPRESUBMITTERID_OFFSET UNITYSDK_OFFSET(0xE9F30C0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9F1870)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CONTAINS_OFFSET UNITYSDK_OFFSET(0xE9F32B0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_INDEXOF_OFFSET UNITYSDK_OFFSET(0xE9F31A0)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKISFIRST_OFFSET UNITYSDK_OFFSET(0xE9F1D20)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKISLAST_OFFSET UNITYSDK_OFFSET(0xE9F1E90)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xE9F2C40)
#define RPG_CLIENT_MATERIALSUBMITTERGROUP_CREATESUBMITTERS_OFFSET UNITYSDK_OFFSET(0xE9F3310)

namespace RPG::Client {
namespace offsets {
struct MaterialSubmitterGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64382u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_Submitters = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F2BE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE9F0DF0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitterIDs = 0xE9F2920u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE9EF890u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE9F2970u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xE9F2A00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9F2AC0u;
    static constexpr ::std::uintptr_t kRva_GetSubmittedCount = 0xE9F2C90u;
    static constexpr ::std::uintptr_t kRva_GetSubmitter = 0xE9F0650u;
    static constexpr ::std::uintptr_t kRva_GetSubmitterIDs = 0xE9F2D40u;
    static constexpr ::std::uintptr_t kRva_CheckHasEnded = 0xE9F2FB0u;
    static constexpr ::std::uintptr_t kRva_CheckCanTakeReward = 0xE9EFE30u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewSubmitter = 0xE9EFF40u;
    static constexpr ::std::uintptr_t kRva_FillSubmitterIDsTo = 0xE9F2DE0u;
    static constexpr ::std::uintptr_t kRva_FillSubmittersTo = 0xE9F0E40u;
    static constexpr ::std::uintptr_t kRva_GetPreSubmitterID = 0xE9F30C0u;
    static constexpr ::std::uintptr_t kRva_CheckHasUnlocked = 0xE9F1870u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xE9F32B0u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0xE9F31A0u;
    static constexpr ::std::uintptr_t kRva_CheckIsFirst = 0xE9F1D20u;
    static constexpr ::std::uintptr_t kRva_CheckIsLast = 0xE9F1E90u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE9F2C40u;
    static constexpr ::std::uintptr_t kRva_m_CreateSubmitters = 0xE9F3310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSubmitterGroup_TypeDefinitionIndex = 64382u;
#pragma pack(push, 1)
class MaterialSubmitterGroup : public ::Il2CppObject {
public:
    ::RPG::GameCore::MaterialSubmitterGroupRow* m_Meta; // 0x10
    ::Il2CppList<::RPG::Client::MaterialSubmitter*>* m_Submitters; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MaterialSubmitterGroupRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MaterialSubmitterGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MaterialSubmitterGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE9F0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmitterIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitterIDs { static constexpr ::std::uintptr_t rva = 0xE9F2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitterIDs"; using Fn = Fn_get_SubmitterIDs; };
    ::Il2CppArray<::System::UInt32>* get_SubmitterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_SUBMITTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_SUBMITTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MaterialSubmissionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE9EF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MaterialSubmissionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MaterialSubmissionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE9F2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE9F2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MaterialSubmitterGroup* (*)(::RPG::GameCore::MaterialSubmitterGroupRow*, ::PNKOJKOOLNO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9F2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MaterialSubmitterGroup* Create(::RPG::GameCore::MaterialSubmitterGroupRow* a1, ::PNKOJKOOLNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitterGroup* (*)(::RPG::GameCore::MaterialSubmitterGroupRow*, ::PNKOJKOOLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSubmittedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubmittedCount { static constexpr ::std::uintptr_t rva = 0xE9F2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmittedCount"; using Fn = Fn_GetSubmittedCount; };
    ::System::Int32 GetSubmittedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubmitter = ::RPG::Client::MaterialSubmitter* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubmitter { static constexpr ::std::uintptr_t rva = 0xE9F0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmitter"; using Fn = Fn_GetSubmitter; };
    ::RPG::Client::MaterialSubmitter* GetSubmitter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitter* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubmitterIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubmitterIDs { static constexpr ::std::uintptr_t rva = 0xE9F2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmitterIDs"; using Fn = Fn_GetSubmitterIDs; };
    ::Il2CppList<::System::UInt32>* GetSubmitterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GETSUBMITTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasEnded { static constexpr ::std::uintptr_t rva = 0xE9F2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasEnded"; using Fn = Fn_CheckHasEnded; };
    ::System::Boolean CheckHasEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanTakeReward { static constexpr ::std::uintptr_t rva = 0xE9EFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanTakeReward"; using Fn = Fn_CheckCanTakeReward; };
    ::System::Boolean CheckCanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKCANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKCANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasNewSubmitter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasNewSubmitter { static constexpr ::std::uintptr_t rva = 0xE9EFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewSubmitter"; using Fn = Fn_CheckHasNewSubmitter; };
    ::System::Boolean CheckHasNewSubmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASNEWSUBMITTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASNEWSUBMITTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillSubmitterIDsTo = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FillSubmitterIDsTo { static constexpr ::std::uintptr_t rva = 0xE9F2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillSubmitterIDsTo"; using Fn = Fn_FillSubmitterIDsTo; };
    ::System::Void FillSubmitterIDsTo(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_FILLSUBMITTERIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_FILLSUBMITTERIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillSubmittersTo = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MaterialSubmitter*>*, const ::MethodInfo*);
    struct Hook_FillSubmittersTo { static constexpr ::std::uintptr_t rva = 0xE9F0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillSubmittersTo"; using Fn = Fn_FillSubmittersTo; };
    ::System::Void FillSubmittersTo(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MaterialSubmitter*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_FILLSUBMITTERSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MaterialSubmitter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_FILLSUBMITTERSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreSubmitterID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPreSubmitterID { static constexpr ::std::uintptr_t rva = 0xE9F30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreSubmitterID"; using Fn = Fn_GetPreSubmitterID; };
    ::System::UInt32 GetPreSubmitterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_GETPRESUBMITTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_GETPRESUBMITTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasUnlocked { static constexpr ::std::uintptr_t rva = 0xE9F1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasUnlocked"; using Fn = Fn_CheckHasUnlocked; };
    ::System::Boolean CheckHasUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKHASUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xE9F32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0xE9F31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsFirst = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsFirst { static constexpr ::std::uintptr_t rva = 0xE9F1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFirst"; using Fn = Fn_CheckIsFirst; };
    ::System::Boolean CheckIsFirst(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKISFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKISFIRST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsLast = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsLast { static constexpr ::std::uintptr_t rva = 0xE9F1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsLast"; using Fn = Fn_CheckIsLast; };
    ::System::Boolean CheckIsLast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKISLAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CHECKISLAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::PNKOJKOOLNO*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE9F2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::PNKOJKOOLNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNKOJKOOLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateSubmitters = ::System::Void (*)(void*, ::PNKOJKOOLNO*, const ::MethodInfo*);
    struct Hook_m_CreateSubmitters { static constexpr ::std::uintptr_t rva = 0xE9F3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSubmitters"; using Fn = Fn_m_CreateSubmitters; };
    ::System::Void m_CreateSubmitters(::PNKOJKOOLNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTERGROUP_CREATESUBMITTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNKOJKOOLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTERGROUP_CREATESUBMITTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSubmitterGroup) == 0x20, "MaterialSubmitterGroup size mismatch");
static_assert(offsetof(MaterialSubmitterGroup, m_Meta) == 0x10, "MaterialSubmitterGroup.m_Meta offset mismatch");
static_assert(offsetof(MaterialSubmitterGroup, m_Submitters) == 0x18, "MaterialSubmitterGroup.m_Submitters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
