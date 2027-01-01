#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0E6D0)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_TICK_OFFSET UNITYSDK_OFFSET(0xEF0E950)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF0EA80)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CONDITIONINDEX_OFFSET UNITYSDK_OFFSET(0xEF0EC00)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CONDITIONINDEX_OFFSET UNITYSDK_OFFSET(0xEF0EC10)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CURRENTRESULT_OFFSET UNITYSDK_OFFSET(0xEF0EC20)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CURRENTRESULT_OFFSET UNITYSDK_OFFSET(0xEF0EC30)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CONDITIONNAME_OFFSET UNITYSDK_OFFSET(0xEF0EC40)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CONDITIONNAME_OFFSET UNITYSDK_OFFSET(0xEF0EC50)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphResultCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72614u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PredicateTask = 0x10u;
    static constexpr ::std::size_t kField_m_OnSuccessSeq = 0x18u;
    static constexpr ::std::size_t kField_FlagNames = 0x20u;
    static constexpr ::std::size_t kField_m_ConditionIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentResult_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ConditionName_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0E6D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEF0E950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF0EA80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_ConditionIndex = 0xEF0EC00u;
    static constexpr ::std::uintptr_t kRva_set_ConditionIndex = 0xEF0EC10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentResult = 0xEF0EC20u;
    static constexpr ::std::uintptr_t kRva_set_CurrentResult = 0xEF0EC30u;
    static constexpr ::std::uintptr_t kRva_get_ConditionName = 0xEF0EC40u;
    static constexpr ::std::uintptr_t kRva_set_ConditionName = 0xEF0EC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphResultCondition_TypeDefinitionIndex = 72614u;
#pragma pack(push, 1)
class PhotoGraphResultCondition : public ::Il2CppObject {
public:
    ::GELIALJDFBL* m_PredicateTask; // 0x10
    ::KFELGAIGHAP* m_OnSuccessSeq; // 0x18
    ::Il2CppArray<::RPG::GameCore::StringHash>* FlagNames; // 0x20
    ::System::Int32 m_ConditionIndex_k_u_BackingField; // 0x28
    ::System::Boolean m_CurrentResult_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::Client::TextID m_ConditionName_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphResultPredicate*, ::RPG::GameCore::TaskContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PhotoGraphResultPredicate* a1, ::RPG::GameCore::TaskContext* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphResultPredicate*, ::RPG::GameCore::TaskContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEF0E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF0EA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ConditionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionIndex { static constexpr ::std::uintptr_t rva = 0xEF0EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionIndex"; using Fn = Fn_get_ConditionIndex; };
    ::System::Int32 get_ConditionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CONDITIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CONDITIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ConditionIndex { static constexpr ::std::uintptr_t rva = 0xEF0EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionIndex"; using Fn = Fn_set_ConditionIndex; };
    ::System::Void set_ConditionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CONDITIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CONDITIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentResult { static constexpr ::std::uintptr_t rva = 0xEF0EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentResult"; using Fn = Fn_get_CurrentResult; };
    ::System::Boolean get_CurrentResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CURRENTRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CURRENTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentResult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CurrentResult { static constexpr ::std::uintptr_t rva = 0xEF0EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentResult"; using Fn = Fn_set_CurrentResult; };
    ::System::Void set_CurrentResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CURRENTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CURRENTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionName { static constexpr ::std::uintptr_t rva = 0xEF0EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionName"; using Fn = Fn_get_ConditionName; };
    ::RPG::Client::TextID get_ConditionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CONDITIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_GET_CONDITIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ConditionName { static constexpr ::std::uintptr_t rva = 0xEF0EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionName"; using Fn = Fn_set_ConditionName; };
    ::System::Void set_ConditionName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CONDITIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITION_SET_CONDITIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphResultCondition) == 0x40, "PhotoGraphResultCondition size mismatch");
static_assert(offsetof(PhotoGraphResultCondition, m_PredicateTask) == 0x10, "PhotoGraphResultCondition.m_PredicateTask offset mismatch");
static_assert(offsetof(PhotoGraphResultCondition, m_OnSuccessSeq) == 0x18, "PhotoGraphResultCondition.m_OnSuccessSeq offset mismatch");
static_assert(offsetof(PhotoGraphResultCondition, FlagNames) == 0x20, "PhotoGraphResultCondition.FlagNames offset mismatch");
static_assert(offsetof(PhotoGraphResultCondition, m_ConditionIndex_k_u_BackingField) == 0x28, "PhotoGraphResultCondition.m_ConditionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphResultCondition, m_CurrentResult_k_u_BackingField) == 0x2C, "PhotoGraphResultCondition.m_CurrentResult_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphResultCondition, m_ConditionName_k_u_BackingField) == 0x30, "PhotoGraphResultCondition.m_ConditionName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
