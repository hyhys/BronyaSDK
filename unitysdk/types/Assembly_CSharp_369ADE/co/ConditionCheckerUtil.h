#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONDITIONCHECKERUTIL_CREATECONDITIONCHECKER_OFFSET UNITYSDK_OFFSET(0xDE70AE0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xDE70C60)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_ADDCHECKITEM_OFFSET UNITYSDK_OFFSET(0xDE70BF0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_INIT_OFFSET UNITYSDK_OFFSET(0xDE70CD0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xDE70D10)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECKCONDITION_OFFSET UNITYSDK_OFFSET(0xDE70EE0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECK_OFFSET UNITYSDK_OFFSET(0xDE70DB0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_GETUNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xDE70F40)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_GETUNSATISFYCONDITION_OFFSET UNITYSDK_OFFSET(0xDE70FF0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSHASMET_OFFSET UNITYSDK_OFFSET(0xDE711B0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSHASMET_OFFSET_2 UNITYSDK_OFFSET(0xDE712B0)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSNOTMET_OFFSET UNITYSDK_OFFSET(0xDE71320)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSNOTMET_OFFSET_2 UNITYSDK_OFFSET(0xDE71420)

namespace RPG::Client {
namespace offsets {
struct ConditionCheckerUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateConditionChecker = 0xDE70AE0u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xDE70C60u;
    static constexpr ::std::uintptr_t kRva_AddCheckItem = 0xDE70BF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE70CD0u;
    static constexpr ::std::uintptr_t kRva_DoCheckConditions = 0xDE70D10u;
    static constexpr ::std::uintptr_t kRva_DoCheckCondition = 0xDE70EE0u;
    static constexpr ::std::uintptr_t kRva_DoCheck = 0xDE70DB0u;
    static constexpr ::std::uintptr_t kRva_GetUnLockCondition = 0xDE70F40u;
    static constexpr ::std::uintptr_t kRva_GetUnSatisfyCondition = 0xDE70FF0u;
    static constexpr ::std::uintptr_t kRva_WaitConditionsHasMet = 0xDE711B0u;
    static constexpr ::std::uintptr_t kRva_WaitConditionsHasMet_2 = 0xDE712B0u;
    static constexpr ::std::uintptr_t kRva_WaitConditionsNotMet = 0xDE71320u;
    static constexpr ::std::uintptr_t kRva_WaitConditionsNotMet_2 = 0xDE71420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionCheckerUtil_TypeDefinitionIndex = 62323u;
#pragma pack(push, 1)
class ConditionCheckerUtil : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ConditionCheckerUtil__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::ConditionCheckerUtil__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateConditionChecker = ::RPG::Client::ConditionChecker* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*);
    struct Hook_CreateConditionChecker { static constexpr ::std::uintptr_t rva = 0xDE70AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConditionChecker"; using Fn = Fn_CreateConditionChecker; };
    static ::RPG::Client::ConditionChecker* CreateConditionChecker(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_CREATECONDITIONCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionChecker* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_CREATECONDITIONCHECKER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::ConditionChecker* (*)(const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xDE70C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::ConditionChecker* CreateEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionChecker* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_CREATEEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddCheckItem = ::System::Void (*)(::RPG::Client::ConditionChecker*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*);
    struct Hook_AddCheckItem { static constexpr ::std::uintptr_t rva = 0xDE70BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCheckItem"; using Fn = Fn_AddCheckItem; };
    static ::System::Void AddCheckItem(::RPG::Client::ConditionChecker* a1, ::RPG::GameCore::ConditionParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_ADDCHECKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ConditionChecker*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_ADDCHECKITEM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE70CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoCheckConditions = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*);
    struct Hook_DoCheckConditions { static constexpr ::std::uintptr_t rva = 0xDE70D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCheckConditions"; using Fn = Fn_DoCheckConditions; };
    static ::System::Boolean DoCheckConditions(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECKCONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECKCONDITIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoCheckCondition = ::System::Boolean (*)(::RPG::GameCore::ConditionParam*, const ::MethodInfo*);
    struct Hook_DoCheckCondition { static constexpr ::std::uintptr_t rva = 0xDE70EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCheckCondition"; using Fn = Fn_DoCheckCondition; };
    static ::System::Boolean DoCheckCondition(::RPG::GameCore::ConditionParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECKCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ConditionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECKCONDITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoCheck = ::System::Boolean (*)(::RPG::GameCore::ConditionType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoCheck { static constexpr ::std::uintptr_t rva = 0xDE70DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCheck"; using Fn = Fn_DoCheck; };
    static ::System::Boolean DoCheck(::RPG::GameCore::ConditionType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ConditionType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_DOCHECK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnLockCondition = ::RPG::GameCore::ConditionParam* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*);
    struct Hook_GetUnLockCondition { static constexpr ::std::uintptr_t rva = 0xDE70F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnLockCondition"; using Fn = Fn_GetUnLockCondition; };
    static ::RPG::GameCore::ConditionParam* GetUnLockCondition(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_GETUNLOCKCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ConditionParam* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_GETUNLOCKCONDITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnSatisfyCondition = ::Il2CppList<::RPG::GameCore::ConditionParam*>* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*);
    struct Hook_GetUnSatisfyCondition { static constexpr ::std::uintptr_t rva = 0xDE70FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnSatisfyCondition"; using Fn = Fn_GetUnSatisfyCondition; };
    static ::Il2CppList<::RPG::GameCore::ConditionParam*>* GetUnSatisfyCondition(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_GETUNSATISFYCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ConditionParam*>* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_GETUNSATISFYCONDITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WaitConditionsHasMet = ::RPG::Client::ConditionCheckerHandle* (*)(::RPG::Client::ConditionChecker*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaitConditionsHasMet { static constexpr ::std::uintptr_t rva = 0xDE711B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitConditionsHasMet"; using Fn = Fn_WaitConditionsHasMet; };
    static ::RPG::Client::ConditionCheckerHandle* WaitConditionsHasMet(::RPG::Client::ConditionChecker* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSHASMET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionCheckerHandle* (*)(::RPG::Client::ConditionChecker*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSHASMET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitConditionsHasMet_2 = ::RPG::Client::ConditionCheckerHandle* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaitConditionsHasMet_2 { static constexpr ::std::uintptr_t rva = 0xDE712B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitConditionsHasMet"; using Fn = Fn_WaitConditionsHasMet_2; };
    static ::RPG::Client::ConditionCheckerHandle* WaitConditionsHasMet_2(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSHASMET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionCheckerHandle* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSHASMET_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitConditionsNotMet = ::RPG::Client::ConditionCheckerHandle* (*)(::RPG::Client::ConditionChecker*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaitConditionsNotMet { static constexpr ::std::uintptr_t rva = 0xDE71320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitConditionsNotMet"; using Fn = Fn_WaitConditionsNotMet; };
    static ::RPG::Client::ConditionCheckerHandle* WaitConditionsNotMet(::RPG::Client::ConditionChecker* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSNOTMET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionCheckerHandle* (*)(::RPG::Client::ConditionChecker*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSNOTMET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitConditionsNotMet_2 = ::RPG::Client::ConditionCheckerHandle* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaitConditionsNotMet_2 { static constexpr ::std::uintptr_t rva = 0xDE71420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitConditionsNotMet"; using Fn = Fn_WaitConditionsNotMet_2; };
    static ::RPG::Client::ConditionCheckerHandle* WaitConditionsNotMet_2(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSNOTMET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionCheckerHandle* (*)(::Il2CppArray<::RPG::GameCore::ConditionParam*>*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_WAITCONDITIONSNOTMET_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionCheckerUtil) == 0x10, "ConditionCheckerUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
