#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ConditionChecker.h"

#define RPG_CLIENT_EXPRCONDITIONCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BAE60)
#define RPG_CLIENT_EXPRCONDITIONCHECKER_CREATE_OFFSET UNITYSDK_OFFSET(0xE1BADC0)
#define RPG_CLIENT_EXPRCONDITIONCHECKER_DOSYNCCHECK_OFFSET UNITYSDK_OFFSET(0xE1BB010)
#define RPG_CLIENT_EXPRCONDITIONCHECKER_PARSEEXPR_OFFSET UNITYSDK_OFFSET(0xE1BAEB0)

namespace RPG::Client {
namespace offsets {
struct ExprConditionChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62331u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Expr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BAE60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1BADC0u;
    static constexpr ::std::uintptr_t kRva_DoSyncCheck = 0xE1BB010u;
    static constexpr int kSlot_DoSyncCheck = 14;
    static constexpr ::std::uintptr_t kRva_m_ParseExpr = 0xE1BAEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExprConditionChecker_TypeDefinitionIndex = 62331u;
#pragma pack(push, 1)
class ExprConditionChecker : public ::RPG::Client::ConditionChecker {
public:
    ::PDEFOKILHLE* m_Expr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPRCONDITIONCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPRCONDITIONCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExprConditionChecker* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1BADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExprConditionChecker* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPRCONDITIONCHECKER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExprConditionChecker* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPRCONDITIONCHECKER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoSyncCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoSyncCheck { static constexpr ::std::uintptr_t rva = 0xE1BB010u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DoSyncCheck"; using Fn = Fn_DoSyncCheck; };
    ::System::Boolean DoSyncCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPRCONDITIONCHECKER_DOSYNCCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPRCONDITIONCHECKER_DOSYNCCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DoSyncCheck() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ParseExpr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ParseExpr { static constexpr ::std::uintptr_t rva = 0xE1BAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseExpr"; using Fn = Fn_m_ParseExpr; };
    ::System::Void m_ParseExpr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPRCONDITIONCHECKER_PARSEEXPR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPRCONDITIONCHECKER_PARSEEXPR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExprConditionChecker) == 0x20, "ExprConditionChecker size mismatch");
static_assert(offsetof(ExprConditionChecker, m_Expr) == 0x18, "ExprConditionChecker.m_Expr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
