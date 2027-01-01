#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB9FF40)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FC00)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FC60)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FCC0)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FD20)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FD80)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FDE0)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONCLICK_OFFSET UNITYSDK_OFFSET(0xDB9FE40)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONCLICK_OFFSET UNITYSDK_OFFSET(0xDB9FEC0)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CREATE_OFFSET UNITYSDK_OFFSET(0xDB967A0)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_BEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDB9FF50)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_DRAG_OFFSET UNITYSDK_OFFSET(0xDB9FFD0)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ENDDRAG_OFFSET UNITYSDK_OFFSET(0xDBA0050)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CLICK_OFFSET UNITYSDK_OFFSET(0xDBA00B0)
#define RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_GETLEFTSTICKINPUTX_OFFSET UNITYSDK_OFFSET(0xDBA0120)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceHUDEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80014u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBeginDrag = 0x10u;
    static constexpr ::std::size_t kField_OnDrag = 0x18u;
    static constexpr ::std::size_t kField_OnClick = 0x20u;
    static constexpr ::std::size_t kField_OnEndDrag = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB9FF40u;
    static constexpr ::std::uintptr_t kRva_add_OnBeginDrag = 0xDB9FC00u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeginDrag = 0xDB9FC60u;
    static constexpr ::std::uintptr_t kRva_add_OnDrag = 0xDB9FCC0u;
    static constexpr ::std::uintptr_t kRva_remove_OnDrag = 0xDB9FD20u;
    static constexpr ::std::uintptr_t kRva_add_OnEndDrag = 0xDB9FD80u;
    static constexpr ::std::uintptr_t kRva_remove_OnEndDrag = 0xDB9FDE0u;
    static constexpr ::std::uintptr_t kRva_add_OnClick = 0xDB9FE40u;
    static constexpr ::std::uintptr_t kRva_remove_OnClick = 0xDB9FEC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB967A0u;
    static constexpr ::std::uintptr_t kRva_BeginDrag = 0xDB9FF50u;
    static constexpr ::std::uintptr_t kRva_Drag = 0xDB9FFD0u;
    static constexpr ::std::uintptr_t kRva_EndDrag = 0xDBA0050u;
    static constexpr ::std::uintptr_t kRva_Click = 0xDBA00B0u;
    static constexpr ::std::uintptr_t kRva_GetLeftStickInputX = 0xDBA0120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHUDEventHandler_TypeDefinitionIndex = 80014u;
#pragma pack(push, 1)
class CakeRaceHUDEventHandler : public ::Il2CppObject {
public:
    ::Il2CppObject* OnBeginDrag; // 0x10
    ::Il2CppObject* OnDrag; // 0x18
    ::Il2CppObject* OnClick; // 0x20
    ::System::Action* OnEndDrag; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB9FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnBeginDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xDB9FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeginDrag"; using Fn = Fn_add_OnBeginDrag; };
    ::System::Void add_OnBeginDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBeginDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xDB9FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeginDrag"; using Fn = Fn_remove_OnBeginDrag; };
    ::System::Void remove_OnBeginDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnDrag { static constexpr ::std::uintptr_t rva = 0xDB9FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDrag"; using Fn = Fn_add_OnDrag; };
    ::System::Void add_OnDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnDrag { static constexpr ::std::uintptr_t rva = 0xDB9FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDrag"; using Fn = Fn_remove_OnDrag; };
    ::System::Void remove_OnDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnEndDrag = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xDB9FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEndDrag"; using Fn = Fn_add_OnEndDrag; };
    ::System::Void add_OnEndDrag(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEndDrag = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xDB9FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEndDrag"; using Fn = Fn_remove_OnEndDrag; };
    ::System::Void remove_OnEndDrag(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnClick { static constexpr ::std::uintptr_t rva = 0xDB9FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClick"; using Fn = Fn_add_OnClick; };
    ::System::Void add_OnClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ADD_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnClick { static constexpr ::std::uintptr_t rva = 0xDB9FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClick"; using Fn = Fn_remove_OnClick; };
    ::System::Void remove_OnClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_REMOVE_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRaceHUDEventHandler* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB967A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRaceHUDEventHandler* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceHUDEventHandler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BeginDrag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BeginDrag { static constexpr ::std::uintptr_t rva = 0xDB9FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDrag"; using Fn = Fn_BeginDrag; };
    ::System::Void BeginDrag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_BEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_BEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Drag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Drag { static constexpr ::std::uintptr_t rva = 0xDB9FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drag"; using Fn = Fn_Drag; };
    ::System::Void Drag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_DRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndDrag { static constexpr ::std::uintptr_t rva = 0xDBA0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDrag"; using Fn = Fn_EndDrag; };
    ::System::Void EndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_ENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Click = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_Click { static constexpr ::std::uintptr_t rva = 0xDBA00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Click"; using Fn = Fn_Click; };
    ::System::Void Click(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_CLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLeftStickInputX = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetLeftStickInputX { static constexpr ::std::uintptr_t rva = 0xDBA0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftStickInputX"; using Fn = Fn_GetLeftStickInputX; };
    static ::System::Single GetLeftStickInputX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_GETLEFTSTICKINPUTX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEHUDEVENTHANDLER_GETLEFTSTICKINPUTX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHUDEventHandler) == 0x30, "CakeRaceHUDEventHandler size mismatch");
static_assert(offsetof(CakeRaceHUDEventHandler, OnBeginDrag) == 0x10, "CakeRaceHUDEventHandler.OnBeginDrag offset mismatch");
static_assert(offsetof(CakeRaceHUDEventHandler, OnDrag) == 0x18, "CakeRaceHUDEventHandler.OnDrag offset mismatch");
static_assert(offsetof(CakeRaceHUDEventHandler, OnClick) == 0x20, "CakeRaceHUDEventHandler.OnClick offset mismatch");
static_assert(offsetof(CakeRaceHUDEventHandler, OnEndDrag) == 0x28, "CakeRaceHUDEventHandler.OnEndDrag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
