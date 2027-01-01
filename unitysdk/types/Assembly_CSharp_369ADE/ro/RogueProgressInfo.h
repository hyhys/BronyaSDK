#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D4840)
#define RPG_CLIENT_ROGUEPROGRESSINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D4880)
#define RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xF3D4980)
#define RPG_CLIENT_ROGUEPROGRESSINFO_GETCURAREADATA_OFFSET UNITYSDK_OFFSET(0xF3D4BB0)
#define RPG_CLIENT_ROGUEPROGRESSINFO_GETAREADATABYID_OFFSET UNITYSDK_OFFSET(0xF3D4C00)
#define RPG_CLIENT_ROGUEPROGRESSINFO_ISAREAPROGRESSFINISHED_OFFSET UNITYSDK_OFFSET(0xF3D4D30)
#define RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHALLAREADATALIST_OFFSET UNITYSDK_OFFSET(0xF3D4AB0)
#define RPG_CLIENT_ROGUEPROGRESSINFO_SAFECREATEAREADATA_OFFSET UNITYSDK_OFFSET(0xF3D4E80)
#define RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHPROGRESSAREADATADIC_OFFSET UNITYSDK_OFFSET(0xF3D5090)
#define RPG_CLIENT_ROGUEPROGRESSINFO_GET_CURAREAID_OFFSET UNITYSDK_OFFSET(0xF3D5340)
#define RPG_CLIENT_ROGUEPROGRESSINFO_SET_CURAREAID_OFFSET UNITYSDK_OFFSET(0xF3D5350)
#define RPG_CLIENT_ROGUEPROGRESSINFO_GET_ALLAREADATALIST_OFFSET UNITYSDK_OFFSET(0xF3D5360)
#define RPG_CLIENT_ROGUEPROGRESSINFO_SET_ALLAREADATALIST_OFFSET UNITYSDK_OFFSET(0xF3D5370)
#define RPG_CLIENT_ROGUEPROGRESSINFO_GET_ACTIVITYAREADATAS_OFFSET UNITYSDK_OFFSET(0xF3D5380)
#define RPG_CLIENT_ROGUEPROGRESSINFO_SET_ACTIVITYAREADATAS_OFFSET UNITYSDK_OFFSET(0xF3D5390)
#define RPG_CLIENT_ROGUEPROGRESSINFO_GET_PROGRESSAREADIC_OFFSET UNITYSDK_OFFSET(0xF3D53A0)
#define RPG_CLIENT_ROGUEPROGRESSINFO_SET_PROGRESSAREADIC_OFFSET UNITYSDK_OFFSET(0xF3D53B0)

namespace RPG::Client {
namespace offsets {
struct RogueProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70609u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityAreaDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllAreaDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProgressAreaDic_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurAreaID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D4840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D4880u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshProgress = 0xF3D4980u;
    static constexpr ::std::uintptr_t kRva_GetCurAreaData = 0xF3D4BB0u;
    static constexpr ::std::uintptr_t kRva_GetAreaDataByID = 0xF3D4C00u;
    static constexpr ::std::uintptr_t kRva_IsAreaProgressFinished = 0xF3D4D30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllAreaDataList = 0xF3D4AB0u;
    static constexpr ::std::uintptr_t kRva_m_SafeCreateAreaData = 0xF3D4E80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgressAreaDataDic = 0xF3D5090u;
    static constexpr ::std::uintptr_t kRva_get_CurAreaID = 0xF3D5340u;
    static constexpr ::std::uintptr_t kRva_set_CurAreaID = 0xF3D5350u;
    static constexpr ::std::uintptr_t kRva_get_AllAreaDataList = 0xF3D5360u;
    static constexpr ::std::uintptr_t kRva_set_AllAreaDataList = 0xF3D5370u;
    static constexpr ::std::uintptr_t kRva_get_ActivityAreaDatas = 0xF3D5380u;
    static constexpr ::std::uintptr_t kRva_set_ActivityAreaDatas = 0xF3D5390u;
    static constexpr ::std::uintptr_t kRva_get_ProgressAreaDic = 0xF3D53A0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressAreaDic = 0xF3D53B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueProgressInfo_TypeDefinitionIndex = 70609u;
#pragma pack(push, 1)
class RogueProgressInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RogueProgressInfo__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::RogueAreaData*>* m_ActivityAreaDatas_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::RogueAreaData*>* m_AllAreaDataList_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>* m_ProgressAreaDic_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurAreaID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D4880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshProgress = ::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*);
    struct Hook_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xF3D4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshProgress"; using Fn = Fn_RefreshProgress; };
    ::System::Void RefreshProgress(::AGEHGBKOBEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurAreaData = ::RPG::Client::RogueAreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurAreaData { static constexpr ::std::uintptr_t rva = 0xF3D4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurAreaData"; using Fn = Fn_GetCurAreaData; };
    ::RPG::Client::RogueAreaData* GetCurAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_GETCURAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_GETCURAREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaDataByID = ::RPG::Client::RogueAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaDataByID { static constexpr ::std::uintptr_t rva = 0xF3D4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaDataByID"; using Fn = Fn_GetAreaDataByID; };
    ::RPG::Client::RogueAreaData* GetAreaDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_GETAREADATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_GETAREADATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAreaProgressFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAreaProgressFinished { static constexpr ::std::uintptr_t rva = 0xF3D4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAreaProgressFinished"; using Fn = Fn_IsAreaProgressFinished; };
    ::System::Boolean IsAreaProgressFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_ISAREAPROGRESSFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_ISAREAPROGRESSFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAllAreaDataList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshAllAreaDataList { static constexpr ::std::uintptr_t rva = 0xF3D4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllAreaDataList"; using Fn = Fn_m_RefreshAllAreaDataList; };
    ::System::Void m_RefreshAllAreaDataList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHALLAREADATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHALLAREADATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeCreateAreaData = ::System::Void (*)(void*, ::CAJEBOPPMCJ*, const ::MethodInfo*);
    struct Hook_m_SafeCreateAreaData { static constexpr ::std::uintptr_t rva = 0xF3D4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeCreateAreaData"; using Fn = Fn_m_SafeCreateAreaData; };
    ::System::Void m_SafeCreateAreaData(::CAJEBOPPMCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_SAFECREATEAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAJEBOPPMCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_SAFECREATEAREADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshProgressAreaDataDic = ::System::Void (*)(void*, ::RPG::Client::RogueAreaData*, const ::MethodInfo*);
    struct Hook_m_RefreshProgressAreaDataDic { static constexpr ::std::uintptr_t rva = 0xF3D5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgressAreaDataDic"; using Fn = Fn_m_RefreshProgressAreaDataDic; };
    ::System::Void m_RefreshProgressAreaDataDic(::RPG::Client::RogueAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHPROGRESSAREADATADIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_REFRESHPROGRESSAREADATADIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAreaID { static constexpr ::std::uintptr_t rva = 0xF3D5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAreaID"; using Fn = Fn_get_CurAreaID; };
    ::System::UInt32 get_CurAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_GET_CURAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_GET_CURAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAreaID { static constexpr ::std::uintptr_t rva = 0xF3D5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAreaID"; using Fn = Fn_set_CurAreaID; };
    ::System::Void set_CurAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_SET_CURAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_SET_CURAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllAreaDataList = ::Il2CppList<::RPG::Client::RogueAreaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllAreaDataList { static constexpr ::std::uintptr_t rva = 0xF3D5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllAreaDataList"; using Fn = Fn_get_AllAreaDataList; };
    ::Il2CppList<::RPG::Client::RogueAreaData*>* get_AllAreaDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_GET_ALLAREADATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueAreaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_GET_ALLAREADATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllAreaDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueAreaData*>*, const ::MethodInfo*);
    struct Hook_set_AllAreaDataList { static constexpr ::std::uintptr_t rva = 0xF3D5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllAreaDataList"; using Fn = Fn_set_AllAreaDataList; };
    ::System::Void set_AllAreaDataList(::Il2CppList<::RPG::Client::RogueAreaData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_SET_ALLAREADATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueAreaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_SET_ALLAREADATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityAreaDatas = ::Il2CppList<::RPG::Client::RogueAreaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityAreaDatas { static constexpr ::std::uintptr_t rva = 0xF3D5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityAreaDatas"; using Fn = Fn_get_ActivityAreaDatas; };
    ::Il2CppList<::RPG::Client::RogueAreaData*>* get_ActivityAreaDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_GET_ACTIVITYAREADATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueAreaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_GET_ACTIVITYAREADATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityAreaDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueAreaData*>*, const ::MethodInfo*);
    struct Hook_set_ActivityAreaDatas { static constexpr ::std::uintptr_t rva = 0xF3D5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityAreaDatas"; using Fn = Fn_set_ActivityAreaDatas; };
    ::System::Void set_ActivityAreaDatas(::Il2CppList<::RPG::Client::RogueAreaData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_SET_ACTIVITYAREADATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueAreaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_SET_ACTIVITYAREADATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressAreaDic = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressAreaDic { static constexpr ::std::uintptr_t rva = 0xF3D53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressAreaDic"; using Fn = Fn_get_ProgressAreaDic; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>* get_ProgressAreaDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_GET_PROGRESSAREADIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_GET_PROGRESSAREADIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressAreaDic = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>*, const ::MethodInfo*);
    struct Hook_set_ProgressAreaDic { static constexpr ::std::uintptr_t rva = 0xF3D53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressAreaDic"; using Fn = Fn_set_ProgressAreaDic; };
    ::System::Void set_ProgressAreaDic(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPROGRESSINFO_SET_PROGRESSAREADIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueAreaData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPROGRESSINFO_SET_PROGRESSAREADIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueProgressInfo) == 0x30, "RogueProgressInfo size mismatch");
static_assert(offsetof(RogueProgressInfo, m_ActivityAreaDatas_k_u_BackingField) == 0x10, "RogueProgressInfo.m_ActivityAreaDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueProgressInfo, m_AllAreaDataList_k_u_BackingField) == 0x18, "RogueProgressInfo.m_AllAreaDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueProgressInfo, m_ProgressAreaDic_k_u_BackingField) == 0x20, "RogueProgressInfo.m_ProgressAreaDic_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueProgressInfo, m_CurAreaID_k_u_BackingField) == 0x28, "RogueProgressInfo.m_CurAreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
