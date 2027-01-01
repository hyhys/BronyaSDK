#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FUNCBTNMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE39EC40)
#define RPG_CLIENT_FUNCBTNMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE39ED00)
#define RPG_CLIENT_FUNCBTNMODULE_ONFUNCBTNREFRESH_OFFSET UNITYSDK_OFFSET(0xE39EE20)
#define RPG_CLIENT_FUNCBTNMODULE_ONFUNCBTNFULLUPDATE_OFFSET UNITYSDK_OFFSET(0xE39EEA0)
#define RPG_CLIENT_FUNCBTNMODULE_IFMAINMISSIONISOCCUPIED_OFFSET UNITYSDK_OFFSET(0xE39F080)
#define RPG_CLIENT_FUNCBTNMODULE_GET_CURRENTTOPFUNCBTNPARAM_OFFSET UNITYSDK_OFFSET(0xE39F1A0)
#define RPG_CLIENT_FUNCBTNMODULE_GET_ALLFUNCBTNPARAMS_OFFSET UNITYSDK_OFFSET(0xE39F1B0)

namespace RPG::Client {
namespace offsets {
struct FuncBtnModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63006u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentTopParam = 0x10u;
    static constexpr ::std::size_t kField_m_FuncBtnParams = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39EC40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE39ED00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnFuncBtnRefresh = 0xE39EE20u;
    static constexpr ::std::uintptr_t kRva_m_OnFuncBtnFullUpdate = 0xE39EEA0u;
    static constexpr ::std::uintptr_t kRva_IfMainMissionIsOccupied = 0xE39F080u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTopFuncBtnParam = 0xE39F1A0u;
    static constexpr ::std::uintptr_t kRva_get_AllFuncBtnParams = 0xE39F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncBtnModule_TypeDefinitionIndex = 63006u;
#pragma pack(push, 1)
class FuncBtnModule : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FuncBtnModule__u_u_c_u_DisplayClass4_0;
    ::RPG::GameCore::NotifyShowFuncBtnParam* m_CurrentTopParam; // 0x10
    ::Il2CppList<::RPG::GameCore::NotifyShowFuncBtnParam*>* m_FuncBtnParams; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE39ED00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnFuncBtnRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFuncBtnRefresh { static constexpr ::std::uintptr_t rva = 0xE39EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFuncBtnRefresh"; using Fn = Fn_m_OnFuncBtnRefresh; };
    ::System::Void m_OnFuncBtnRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_ONFUNCBTNREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_ONFUNCBTNREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFuncBtnFullUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFuncBtnFullUpdate { static constexpr ::std::uintptr_t rva = 0xE39EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFuncBtnFullUpdate"; using Fn = Fn_m_OnFuncBtnFullUpdate; };
    ::System::Void m_OnFuncBtnFullUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_ONFUNCBTNFULLUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_ONFUNCBTNFULLUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IfMainMissionIsOccupied = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IfMainMissionIsOccupied { static constexpr ::std::uintptr_t rva = 0xE39F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfMainMissionIsOccupied"; using Fn = Fn_IfMainMissionIsOccupied; };
    ::System::Boolean IfMainMissionIsOccupied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_IFMAINMISSIONISOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_IFMAINMISSIONISOCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTopFuncBtnParam = ::RPG::GameCore::NotifyShowFuncBtnParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTopFuncBtnParam { static constexpr ::std::uintptr_t rva = 0xE39F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTopFuncBtnParam"; using Fn = Fn_get_CurrentTopFuncBtnParam; };
    ::RPG::GameCore::NotifyShowFuncBtnParam* get_CurrentTopFuncBtnParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_GET_CURRENTTOPFUNCBTNPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NotifyShowFuncBtnParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_GET_CURRENTTOPFUNCBTNPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllFuncBtnParams = ::Il2CppList<::RPG::GameCore::NotifyShowFuncBtnParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllFuncBtnParams { static constexpr ::std::uintptr_t rva = 0xE39F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllFuncBtnParams"; using Fn = Fn_get_AllFuncBtnParams; };
    ::Il2CppList<::RPG::GameCore::NotifyShowFuncBtnParam*>* get_AllFuncBtnParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCBTNMODULE_GET_ALLFUNCBTNPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::NotifyShowFuncBtnParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCBTNMODULE_GET_ALLFUNCBTNPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncBtnModule) == 0x20, "FuncBtnModule size mismatch");
static_assert(offsetof(FuncBtnModule, m_CurrentTopParam) == 0x10, "FuncBtnModule.m_CurrentTopParam offset mismatch");
static_assert(offsetof(FuncBtnModule, m_FuncBtnParams) == 0x18, "FuncBtnModule.m_FuncBtnParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
