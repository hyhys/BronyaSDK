#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET UNITYSDK_OFFSET(0xF7CE2B0)
#define RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET UNITYSDK_OFFSET(0xF7CEA80)
#define RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET_2 UNITYSDK_OFFSET(0xF7CEDA0)
#define RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET_2 UNITYSDK_OFFSET(0xF7CF1A0)
#define RPG_CLIENT_UI3DTRANSITION_RESOLVED_OFFSET UNITYSDK_OFFSET(0xF7CE7C0)
#define RPG_CLIENT_UI3DTRANSITION_WAITFOR_OFFSET UNITYSDK_OFFSET(0xF7CF460)
#define RPG_CLIENT_UI3DTRANSITION_SHOWABOVETRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CE830)
#define RPG_CLIENT_UI3DTRANSITION_SHOWABOVETRANSFER_OFFSET_2 UNITYSDK_OFFSET(0xF7CF110)
#define RPG_CLIENT_UI3DTRANSITION_CLOSEABOVETRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CF620)
#define RPG_CLIENT_UI3DTRANSITION_CLOSEABOVETRANSFER_OFFSET_2 UNITYSDK_OFFSET(0xF7CF850)
#define RPG_CLIENT_UI3DTRANSITION_SHOWBELOWTRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CE9B0)
#define RPG_CLIENT_UI3DTRANSITION_CLOSEBELOWTRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CF8E0)

namespace RPG::Client {
namespace offsets {
struct UI3DTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ExecuteShow = 0xF7CE2B0u;
    static constexpr ::std::uintptr_t kRva_ExecuteExit = 0xF7CEA80u;
    static constexpr ::std::uintptr_t kRva_ExecuteShow_2 = 0xF7CEDA0u;
    static constexpr ::std::uintptr_t kRva_ExecuteExit_2 = 0xF7CF1A0u;
    static constexpr ::std::uintptr_t kRva_m_Resolved = 0xF7CE7C0u;
    static constexpr ::std::uintptr_t kRva_m_WaitFor = 0xF7CF460u;
    static constexpr ::std::uintptr_t kRva_m_ShowAboveTransfer = 0xF7CE830u;
    static constexpr ::std::uintptr_t kRva_m_ShowAboveTransfer_2 = 0xF7CF110u;
    static constexpr ::std::uintptr_t kRva_m_CloseAboveTransfer = 0xF7CF620u;
    static constexpr ::std::uintptr_t kRva_m_CloseAboveTransfer_2 = 0xF7CF850u;
    static constexpr ::std::uintptr_t kRva_m_ShowBelowTransfer = 0xF7CE9B0u;
    static constexpr ::std::uintptr_t kRva_m_CloseBelowTransfer = 0xF7CF8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DTransition_TypeDefinitionIndex = 76347u;
#pragma pack(push, 1)
class UI3DTransition : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::UI3DTransition__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::UI3DTransition__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::UI3DTransition__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::UI3DTransition__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::UI3DTransition__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ExecuteShow = ::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ExecuteShow { static constexpr ::std::uintptr_t rva = 0xF7CE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteShow"; using Fn = Fn_ExecuteShow; };
    static ::RPG::Client::Promises::Promise* ExecuteShow(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExecuteExit = ::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ExecuteExit { static constexpr ::std::uintptr_t rva = 0xF7CEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteExit"; using Fn = Fn_ExecuteExit; };
    static ::RPG::Client::Promises::Promise* ExecuteExit(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExecuteShow_2 = ::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_ExecuteShow_2 { static constexpr ::std::uintptr_t rva = 0xF7CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteShow"; using Fn = Fn_ExecuteShow_2; };
    static ::RPG::Client::Promises::Promise* ExecuteShow_2(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExecuteExit_2 = ::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_ExecuteExit_2 { static constexpr ::std::uintptr_t rva = 0xF7CF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteExit"; using Fn = Fn_ExecuteExit_2; };
    static ::RPG::Client::Promises::Promise* ExecuteExit_2(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Resolved = ::RPG::Client::Promises::Promise* (*)(const ::MethodInfo*);
    struct Hook_m_Resolved { static constexpr ::std::uintptr_t rva = 0xF7CE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Resolved"; using Fn = Fn_m_Resolved; };
    static ::RPG::Client::Promises::Promise* m_Resolved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_RESOLVED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_RESOLVED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_WaitFor = ::RPG::Client::Promises::Promise* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_WaitFor { static constexpr ::std::uintptr_t rva = 0xF7CF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitFor"; using Fn = Fn_m_WaitFor; };
    static ::RPG::Client::Promises::Promise* m_WaitFor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_WAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_WAITFOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowAboveTransfer = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ShowAboveTransfer { static constexpr ::std::uintptr_t rva = 0xF7CE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowAboveTransfer"; using Fn = Fn_m_ShowAboveTransfer; };
    static ::System::Void m_ShowAboveTransfer(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_SHOWABOVETRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_SHOWABOVETRANSFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAboveTransfer_2 = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_ShowAboveTransfer_2 { static constexpr ::std::uintptr_t rva = 0xF7CF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowAboveTransfer"; using Fn = Fn_m_ShowAboveTransfer_2; };
    static ::System::Void m_ShowAboveTransfer_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_SHOWABOVETRANSFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_SHOWABOVETRANSFER_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CloseAboveTransfer = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_CloseAboveTransfer { static constexpr ::std::uintptr_t rva = 0xF7CF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseAboveTransfer"; using Fn = Fn_m_CloseAboveTransfer; };
    static ::System::Void m_CloseAboveTransfer(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_CLOSEABOVETRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_CLOSEABOVETRANSFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CloseAboveTransfer_2 = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_CloseAboveTransfer_2 { static constexpr ::std::uintptr_t rva = 0xF7CF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseAboveTransfer"; using Fn = Fn_m_CloseAboveTransfer_2; };
    static ::System::Void m_CloseAboveTransfer_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_CLOSEABOVETRANSFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_CLOSEABOVETRANSFER_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowBelowTransfer = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ShowBelowTransfer { static constexpr ::std::uintptr_t rva = 0xF7CE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBelowTransfer"; using Fn = Fn_m_ShowBelowTransfer; };
    static ::System::Void m_ShowBelowTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_SHOWBELOWTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_SHOWBELOWTRANSFER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_CloseBelowTransfer = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_CloseBelowTransfer { static constexpr ::std::uintptr_t rva = 0xF7CF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseBelowTransfer"; using Fn = Fn_m_CloseBelowTransfer; };
    static ::System::Void m_CloseBelowTransfer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DTRANSITION_CLOSEBELOWTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DTRANSITION_CLOSEBELOWTRANSFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DTransition) == 0x10, "UI3DTransition size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
