#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A6480)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE3A5620)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE3A5D40)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE3A5DD0)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONEXCHANGEGACHACEILING_OFFSET UNITYSDK_OFFSET(0xE3A5F30)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONDOGACHA_OFFSET UNITYSDK_OFFSET(0xE3A5FE0)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONGETGACHAINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE3A6180)
#define RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ISINVITATIONSATISFY_OFFSET UNITYSDK_OFFSET(0xE3A5C40)

namespace RPG::Client {
namespace offsets {
struct GachaInvitationSatisfyRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotGachaTypes = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A6480u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3A5620u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE3A5D40u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE3A5DD0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnExchangeGachaCeiling = 0xE3A5F30u;
    static constexpr ::std::uintptr_t kRva_m_OnDoGacha = 0xE3A5FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetGachaInfoScRsp = 0xE3A6180u;
    static constexpr ::std::uintptr_t kRva_m_IsInvitationSatisfy = 0xE3A5C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaInvitationSatisfyRedDotFilter_TypeDefinitionIndex = 69975u;
#pragma pack(push, 1)
class GachaInvitationSatisfyRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::RPG::GameCore::GachaType>* RedDotGachaTypes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3A5620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE3A5D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE3A5DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnExchangeGachaCeiling = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExchangeGachaCeiling { static constexpr ::std::uintptr_t rva = 0xE3A5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExchangeGachaCeiling"; using Fn = Fn_m_OnExchangeGachaCeiling; };
    ::System::Void m_OnExchangeGachaCeiling(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONEXCHANGEGACHACEILING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONEXCHANGEGACHACEILING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDoGacha = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDoGacha { static constexpr ::std::uintptr_t rva = 0xE3A5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDoGacha"; using Fn = Fn_m_OnDoGacha; };
    ::System::Void m_OnDoGacha(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONDOGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONDOGACHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetGachaInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetGachaInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE3A6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetGachaInfoScRsp"; using Fn = Fn_m_OnGetGachaInfoScRsp; };
    ::System::Void m_OnGetGachaInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONGETGACHAINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ONGETGACHAINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsInvitationSatisfy = ::System::Boolean (*)(void*, ::RPG::GameCore::GachaType, const ::MethodInfo*);
    struct Hook_m_IsInvitationSatisfy { static constexpr ::std::uintptr_t rva = 0xE3A5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInvitationSatisfy"; using Fn = Fn_m_IsInvitationSatisfy; };
    ::System::Boolean m_IsInvitationSatisfy(::RPG::GameCore::GachaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ISINVITATIONSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GachaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAINVITATIONSATISFYREDDOTFILTER_ISINVITATIONSATISFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaInvitationSatisfyRedDotFilter) == 0x18, "GachaInvitationSatisfyRedDotFilter size mismatch");
static_assert(offsetof(GachaInvitationSatisfyRedDotFilter, RedDotGachaTypes) == 0x10, "GachaInvitationSatisfyRedDotFilter.RedDotGachaTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
