#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AFD40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATE_OFFSET UNITYSDK_OFFSET(0xE7AFCB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE7AFD50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATELUAWINDOW_OFFSET UNITYSDK_OFFSET(0xE7AFDE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOWSEQUENTIALLY_OFFSET UNITYSDK_OFFSET(0xE7AFE80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOW_OFFSET UNITYSDK_OFFSET(0xE7B0250)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOWFROM_OFFSET UNITYSDK_OFFSET(0xE7AFEE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATELUACONTROLLER_OFFSET UNITYSDK_OFFSET(0xE7B0410)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPopWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85036u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LuaController = 0x10u;
    static constexpr ::std::size_t kField_m_LuaPath = 0x18u;
    static constexpr ::std::size_t kField_m_SofaWindow = 0x20u;
    static constexpr ::std::size_t kField_m_LuaArgs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AFD40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7AFCB0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE7AFD50u;
    static constexpr ::std::uintptr_t kRva_CreateLuaWindow = 0xE7AFDE0u;
    static constexpr ::std::uintptr_t kRva_ShowSequentially = 0xE7AFE80u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE7B0250u;
    static constexpr ::std::uintptr_t kRva_m_ShowFrom = 0xE7AFEE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateLuaController = 0xE7B0410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPopWindow_TypeDefinitionIndex = 85036u;
#pragma pack(push, 1)
class LimaoNewsPopWindow : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::LimaoNews::LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass5_1 = ::RPG::Client::LimaoNews::LimaoNewsPopWindow__u_u_c_u_DisplayClass5_1;
    ::RPG::Client::UIController* m_LuaController; // 0x10
    ::System::String* m_LuaPath; // 0x18
    ::Sofa::BaseSofaWindow* m_SofaWindow; // 0x20
    ::Il2CppArray<::Il2CppObject*>* m_LuaArgs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsPopWindow* (*)(::Sofa::BaseSofaWindow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7AFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsPopWindow* Create(::Sofa::BaseSofaWindow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPopWindow* (*)(::Sofa::BaseSofaWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LimaoNews::LimaoNewsPopWindow* (*)(::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE7AFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LimaoNews::LimaoNewsPopWindow* Create_2(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPopWindow* (*)(::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLuaWindow = ::RPG::Client::LimaoNews::LimaoNewsPopWindow* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateLuaWindow { static constexpr ::std::uintptr_t rva = 0xE7AFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLuaWindow"; using Fn = Fn_CreateLuaWindow; };
    static ::RPG::Client::LimaoNews::LimaoNewsPopWindow* CreateLuaWindow(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATELUAWINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPopWindow* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATELUAWINDOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowSequentially = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSequentially { static constexpr ::std::uintptr_t rva = 0xE7AFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSequentially"; using Fn = Fn_ShowSequentially; };
    static ::System::Void ShowSequentially(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOWSEQUENTIALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOWSEQUENTIALLY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Show = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE7B0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Boolean Show(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowFrom = ::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ShowFrom { static constexpr ::std::uintptr_t rva = 0xE7AFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowFrom"; using Fn = Fn_m_ShowFrom; };
    static ::System::Void m_ShowFrom(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOWFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_SHOWFROM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateLuaController = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLuaController { static constexpr ::std::uintptr_t rva = 0xE7B0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLuaController"; using Fn = Fn_m_CreateLuaController; };
    ::RPG::Client::UIController* m_CreateLuaController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATELUACONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_CREATELUACONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPopWindow) == 0x30, "LimaoNewsPopWindow size mismatch");
static_assert(offsetof(LimaoNewsPopWindow, m_LuaController) == 0x10, "LimaoNewsPopWindow.m_LuaController offset mismatch");
static_assert(offsetof(LimaoNewsPopWindow, m_LuaPath) == 0x18, "LimaoNewsPopWindow.m_LuaPath offset mismatch");
static_assert(offsetof(LimaoNewsPopWindow, m_SofaWindow) == 0x20, "LimaoNewsPopWindow.m_SofaWindow offset mismatch");
static_assert(offsetof(LimaoNewsPopWindow, m_LuaArgs) == 0x28, "LimaoNewsPopWindow.m_LuaArgs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
