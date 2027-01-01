#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7CE6D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7CE050)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GETWORKEMPLOYEEICONPATHLIST_OFFSET UNITYSDK_OFFSET(0xE7CE6E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKID_OFFSET UNITYSDK_OFFSET(0xE7CEA20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKID_OFFSET UNITYSDK_OFFSET(0xE7CEA30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKPHASEID_OFFSET UNITYSDK_OFFSET(0xE7CEA40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKPHASEID_OFFSET UNITYSDK_OFFSET(0xE7CEA50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKEMPLOYEELIST_OFFSET UNITYSDK_OFFSET(0xE7CEA60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKEMPLOYEELIST_OFFSET UNITYSDK_OFFSET(0xE7CEA70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKPHASEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CEA80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKPHASEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CEA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_ISNEXTRESULT_OFFSET UNITYSDK_OFFSET(0xE7CEAA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_ISNEXTRESULT_OFFSET UNITYSDK_OFFSET(0xE7CEAB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_NEXTPARAMIDLIST_OFFSET UNITYSDK_OFFSET(0xE7CEAC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_NEXTPARAMIDLIST_OFFSET UNITYSDK_OFFSET(0xE7CEAD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_PERFORMANCETEXTLIST_OFFSET UNITYSDK_OFFSET(0xE7CEAE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_PERFORMANCETEXTLIST_OFFSET UNITYSDK_OFFSET(0xE7CEAF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkPhaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84992u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceTextList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NextParamIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_WorkEmployeeList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WorkID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_WorkPhaseID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsNextResult_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WorkPhaseMessage_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7CE6D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7CE050u;
    static constexpr ::std::uintptr_t kRva_GetWorkEmployeeIconPathList = 0xE7CE6E0u;
    static constexpr ::std::uintptr_t kRva_get_WorkID = 0xE7CEA20u;
    static constexpr ::std::uintptr_t kRva_set_WorkID = 0xE7CEA30u;
    static constexpr ::std::uintptr_t kRva_get_WorkPhaseID = 0xE7CEA40u;
    static constexpr ::std::uintptr_t kRva_set_WorkPhaseID = 0xE7CEA50u;
    static constexpr ::std::uintptr_t kRva_get_WorkEmployeeList = 0xE7CEA60u;
    static constexpr ::std::uintptr_t kRva_set_WorkEmployeeList = 0xE7CEA70u;
    static constexpr ::std::uintptr_t kRva_get_WorkPhaseMessage = 0xE7CEA80u;
    static constexpr ::std::uintptr_t kRva_set_WorkPhaseMessage = 0xE7CEA90u;
    static constexpr ::std::uintptr_t kRva_get_IsNextResult = 0xE7CEAA0u;
    static constexpr ::std::uintptr_t kRva_set_IsNextResult = 0xE7CEAB0u;
    static constexpr ::std::uintptr_t kRva_get_NextParamIDList = 0xE7CEAC0u;
    static constexpr ::std::uintptr_t kRva_set_NextParamIDList = 0xE7CEAD0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceTextList = 0xE7CEAE0u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceTextList = 0xE7CEAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkPhaseData_TypeDefinitionIndex = 84992u;
#pragma pack(push, 1)
class LimaoNewsWorkPhaseData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TextID>* m_PerformanceTextList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_NextParamIDList_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_WorkEmployeeList_k_u_BackingField; // 0x20
    ::System::UInt32 m_WorkID_k_u_BackingField; // 0x28
    ::System::UInt32 m_WorkPhaseID_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsNextResult_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_WorkPhaseMessage_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7CE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7CE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWorkEmployeeIconPathList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkEmployeeIconPathList { static constexpr ::std::uintptr_t rva = 0xE7CE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkEmployeeIconPathList"; using Fn = Fn_GetWorkEmployeeIconPathList; };
    ::Il2CppList<::System::String*>* GetWorkEmployeeIconPathList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GETWORKEMPLOYEEICONPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GETWORKEMPLOYEEICONPATHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkID { static constexpr ::std::uintptr_t rva = 0xE7CEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkID"; using Fn = Fn_get_WorkID; };
    ::System::UInt32 get_WorkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkID { static constexpr ::std::uintptr_t rva = 0xE7CEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkID"; using Fn = Fn_set_WorkID; };
    ::System::Void set_WorkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkPhaseID { static constexpr ::std::uintptr_t rva = 0xE7CEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkPhaseID"; using Fn = Fn_get_WorkPhaseID; };
    ::System::UInt32 get_WorkPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkPhaseID { static constexpr ::std::uintptr_t rva = 0xE7CEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkPhaseID"; using Fn = Fn_set_WorkPhaseID; };
    ::System::Void set_WorkPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkEmployeeList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkEmployeeList { static constexpr ::std::uintptr_t rva = 0xE7CEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkEmployeeList"; using Fn = Fn_get_WorkEmployeeList; };
    ::Il2CppArray<::System::UInt32>* get_WorkEmployeeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKEMPLOYEELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKEMPLOYEELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkEmployeeList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_WorkEmployeeList { static constexpr ::std::uintptr_t rva = 0xE7CEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkEmployeeList"; using Fn = Fn_set_WorkEmployeeList; };
    ::System::Void set_WorkEmployeeList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKEMPLOYEELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKEMPLOYEELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkPhaseMessage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkPhaseMessage { static constexpr ::std::uintptr_t rva = 0xE7CEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkPhaseMessage"; using Fn = Fn_get_WorkPhaseMessage; };
    ::System::UInt32 get_WorkPhaseMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKPHASEMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_WORKPHASEMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkPhaseMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkPhaseMessage { static constexpr ::std::uintptr_t rva = 0xE7CEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkPhaseMessage"; using Fn = Fn_set_WorkPhaseMessage; };
    ::System::Void set_WorkPhaseMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKPHASEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_WORKPHASEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNextResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNextResult { static constexpr ::std::uintptr_t rva = 0xE7CEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNextResult"; using Fn = Fn_get_IsNextResult; };
    ::System::Boolean get_IsNextResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_ISNEXTRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_ISNEXTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNextResult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNextResult { static constexpr ::std::uintptr_t rva = 0xE7CEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNextResult"; using Fn = Fn_set_IsNextResult; };
    ::System::Void set_IsNextResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_ISNEXTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_ISNEXTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextParamIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextParamIDList { static constexpr ::std::uintptr_t rva = 0xE7CEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextParamIDList"; using Fn = Fn_get_NextParamIDList; };
    ::Il2CppArray<::System::UInt32>* get_NextParamIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_NEXTPARAMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_NEXTPARAMIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextParamIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NextParamIDList { static constexpr ::std::uintptr_t rva = 0xE7CEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextParamIDList"; using Fn = Fn_set_NextParamIDList; };
    ::System::Void set_NextParamIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_NEXTPARAMIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_NEXTPARAMIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceTextList = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceTextList { static constexpr ::std::uintptr_t rva = 0xE7CEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceTextList"; using Fn = Fn_get_PerformanceTextList; };
    ::Il2CppList<::RPG::Client::TextID>* get_PerformanceTextList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_PERFORMANCETEXTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_GET_PERFORMANCETEXTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceTextList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_set_PerformanceTextList { static constexpr ::std::uintptr_t rva = 0xE7CEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceTextList"; using Fn = Fn_set_PerformanceTextList; };
    ::System::Void set_PerformanceTextList(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_PERFORMANCETEXTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPHASEDATA_SET_PERFORMANCETEXTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkPhaseData) == 0x38, "LimaoNewsWorkPhaseData size mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_PerformanceTextList_k_u_BackingField) == 0x10, "LimaoNewsWorkPhaseData.m_PerformanceTextList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_NextParamIDList_k_u_BackingField) == 0x18, "LimaoNewsWorkPhaseData.m_NextParamIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_WorkEmployeeList_k_u_BackingField) == 0x20, "LimaoNewsWorkPhaseData.m_WorkEmployeeList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_WorkID_k_u_BackingField) == 0x28, "LimaoNewsWorkPhaseData.m_WorkID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_WorkPhaseID_k_u_BackingField) == 0x2C, "LimaoNewsWorkPhaseData.m_WorkPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_IsNextResult_k_u_BackingField) == 0x30, "LimaoNewsWorkPhaseData.m_IsNextResult_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkPhaseData, m_WorkPhaseMessage_k_u_BackingField) == 0x34, "LimaoNewsWorkPhaseData.m_WorkPhaseMessage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
