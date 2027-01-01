#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD62D840)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD62D8B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD62D9D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xD62E0E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_SETDELTAVALUE_OFFSET UNITYSDK_OFFSET(0xD6466E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_SETSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xD645B20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_MODIFYSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xD646C10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xD62B740)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPE_OFFSET UNITYSDK_OFFSET(0xD62B5C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSNAMETEXTID_OFFSET UNITYSDK_OFFSET(0xD646C90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSICONPATH_OFFSET UNITYSDK_OFFSET(0xD646D30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xD646DB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSMAXVALUEBYVALUE_OFFSET UNITYSDK_OFFSET(0xD646E30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPEBYVALUE_OFFSET UNITYSDK_OFFSET(0xD646F40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSGRADEICONBYVALUE_OFFSET UNITYSDK_OFFSET(0xD647030)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSGRADETEXTBYVALUE_OFFSET UNITYSDK_OFFSET(0xD647170)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETMAXSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xD6472D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETPREDICTEDRATING_OFFSET UNITYSDK_OFFSET(0xD647420)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPETEXTID_OFFSET UNITYSDK_OFFSET(0xD647670)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenStatusData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Status = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62D840u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD62D8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD62D9D0u;
    static constexpr ::std::uintptr_t kRva_RefreshData = 0xD62E0E0u;
    static constexpr ::std::uintptr_t kRva_SetDeltaValue = 0xD6466E0u;
    static constexpr ::std::uintptr_t kRva_SetStatusValue = 0xD645B20u;
    static constexpr ::std::uintptr_t kRva_ModifyStatusValue = 0xD646C10u;
    static constexpr ::std::uintptr_t kRva_GetStatusValue = 0xD62B740u;
    static constexpr ::std::uintptr_t kRva_GetStatGradeType = 0xD62B5C0u;
    static constexpr ::std::uintptr_t kRva_GetStatusNameTextID = 0xD646C90u;
    static constexpr ::std::uintptr_t kRva_GetStatusIconPath = 0xD646D30u;
    static constexpr ::std::uintptr_t kRva_GetStatusSmallIconPath = 0xD646DB0u;
    static constexpr ::std::uintptr_t kRva_GetStatusMaxValueByValue = 0xD646E30u;
    static constexpr ::std::uintptr_t kRva_GetStatGradeTypeByValue = 0xD646F40u;
    static constexpr ::std::uintptr_t kRva_GetStatusGradeIconByValue = 0xD647030u;
    static constexpr ::std::uintptr_t kRva_GetStatusGradeTextByValue = 0xD647170u;
    static constexpr ::std::uintptr_t kRva_GetMaxStatusValue = 0xD6472D0u;
    static constexpr ::std::uintptr_t kRva_GetPredictedRating = 0xD647420u;
    static constexpr ::std::uintptr_t kRva_GetStatGradeTypeTextID = 0xD647670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenStatusData_TypeDefinitionIndex = 79081u;
#pragma pack(push, 1)
class ActivityHipplenStatusData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_Status; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD62D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD62D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshData = ::System::Void (*)(void*, ::GEFEDOAOKNO*, ::Il2CppArray<::KPHMLOHPAAD*>*, const ::MethodInfo*);
    struct Hook_RefreshData { static constexpr ::std::uintptr_t rva = 0xD62E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshData"; using Fn = Fn_RefreshData; };
    ::System::Void RefreshData(::GEFEDOAOKNO* a1, ::Il2CppArray<::KPHMLOHPAAD*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEFEDOAOKNO*, ::Il2CppArray<::KPHMLOHPAAD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_REFRESHDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDeltaValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDeltaValue { static constexpr ::std::uintptr_t rva = 0xD6466E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeltaValue"; using Fn = Fn_SetDeltaValue; };
    ::System::Void SetDeltaValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_SETDELTAVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_SETDELTAVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStatusValue = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStatusValue { static constexpr ::std::uintptr_t rva = 0xD645B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStatusValue"; using Fn = Fn_SetStatusValue; };
    ::System::Void SetStatusValue(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_SETSTATUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_SETSTATUSVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ModifyStatusValue = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ModifyStatusValue { static constexpr ::std::uintptr_t rva = 0xD646C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyStatusValue"; using Fn = Fn_ModifyStatusValue; };
    ::System::Void ModifyStatusValue(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_MODIFYSTATUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_MODIFYSTATUSVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStatusValue = ::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetStatusValue { static constexpr ::std::uintptr_t rva = 0xD62B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusValue"; using Fn = Fn_GetStatusValue; };
    ::System::Int32 GetStatusValue(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatGradeType = ::RPG::GameCore::HipplenStatGradeType (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetStatGradeType { static constexpr ::std::uintptr_t rva = 0xD62B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatGradeType"; using Fn = Fn_GetStatGradeType; };
    ::RPG::GameCore::HipplenStatGradeType GetStatGradeType(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenStatGradeType (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusNameTextID = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetStatusNameTextID { static constexpr ::std::uintptr_t rva = 0xD646C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusNameTextID"; using Fn = Fn_GetStatusNameTextID; };
    ::RPG::Client::TextID GetStatusNameTextID(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSNAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSNAMETEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusIconPath = ::System::String* (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetStatusIconPath { static constexpr ::std::uintptr_t rva = 0xD646D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusIconPath"; using Fn = Fn_GetStatusIconPath; };
    ::System::String* GetStatusIconPath(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusSmallIconPath = ::System::String* (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetStatusSmallIconPath { static constexpr ::std::uintptr_t rva = 0xD646DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusSmallIconPath"; using Fn = Fn_GetStatusSmallIconPath; };
    ::System::String* GetStatusSmallIconPath(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSSMALLICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusMaxValueByValue = ::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatusMaxValueByValue { static constexpr ::std::uintptr_t rva = 0xD646E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusMaxValueByValue"; using Fn = Fn_GetStatusMaxValueByValue; };
    ::System::Int32 GetStatusMaxValueByValue(::RPG::GameCore::HipplenStatType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSMAXVALUEBYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSMAXVALUEBYVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStatGradeTypeByValue = ::RPG::GameCore::HipplenStatGradeType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatGradeTypeByValue { static constexpr ::std::uintptr_t rva = 0xD646F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatGradeTypeByValue"; using Fn = Fn_GetStatGradeTypeByValue; };
    ::RPG::GameCore::HipplenStatGradeType GetStatGradeTypeByValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPEBYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenStatGradeType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPEBYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusGradeIconByValue = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatusGradeIconByValue { static constexpr ::std::uintptr_t rva = 0xD647030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusGradeIconByValue"; using Fn = Fn_GetStatusGradeIconByValue; };
    ::System::String* GetStatusGradeIconByValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSGRADEICONBYVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSGRADEICONBYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatusGradeTextByValue = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatusGradeTextByValue { static constexpr ::std::uintptr_t rva = 0xD647170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusGradeTextByValue"; using Fn = Fn_GetStatusGradeTextByValue; };
    ::RPG::Client::TextID GetStatusGradeTextByValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSGRADETEXTBYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATUSGRADETEXTBYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxStatusValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxStatusValue { static constexpr ::std::uintptr_t rva = 0xD6472D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxStatusValue"; using Fn = Fn_GetMaxStatusValue; };
    ::System::Int32 GetMaxStatusValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETMAXSTATUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETMAXSTATUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPredictedRating = ::RPG::GameCore::HipplenStatGradeType (*)(void*, const ::MethodInfo*);
    struct Hook_GetPredictedRating { static constexpr ::std::uintptr_t rva = 0xD647420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPredictedRating"; using Fn = Fn_GetPredictedRating; };
    ::RPG::GameCore::HipplenStatGradeType GetPredictedRating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETPREDICTEDRATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenStatGradeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETPREDICTEDRATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatGradeTypeTextID = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::HipplenStatGradeType, const ::MethodInfo*);
    struct Hook_GetStatGradeTypeTextID { static constexpr ::std::uintptr_t rva = 0xD647670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatGradeTypeTextID"; using Fn = Fn_GetStatGradeTypeTextID; };
    ::RPG::Client::TextID GetStatGradeTypeTextID(::RPG::GameCore::HipplenStatGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::HipplenStatGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSDATA_GETSTATGRADETYPETEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenStatusData) == 0x18, "ActivityHipplenStatusData size mismatch");
static_assert(offsetof(ActivityHipplenStatusData, m_Status) == 0x10, "ActivityHipplenStatusData.m_Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
