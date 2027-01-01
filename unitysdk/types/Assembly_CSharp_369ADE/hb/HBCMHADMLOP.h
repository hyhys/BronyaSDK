#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBCMHADMLOP_CTOR_OFFSET UNITYSDK_OFFSET(0x176496C0)
#define HBCMHADMLOP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176493D0)
#define HBCMHADMLOP_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x176494A0)
#define HBCMHADMLOP_ONINIT_OFFSET UNITYSDK_OFFSET(0x17649550)
#define HBCMHADMLOP_ONUNINIT_OFFSET UNITYSDK_OFFSET(0x17649590)
#define HBCMHADMLOP_TICK_OFFSET UNITYSDK_OFFSET(0x176495D0)
#define HBCMHADMLOP_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x17649630)
#define HBCMHADMLOP_NDAKFHEBOEG_OFFSET UNITYSDK_OFFSET(0x17649690)
#define HBCMHADMLOP_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0x176496A0)
#define HBCMHADMLOP_GET_NEEDLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x176496B0)

namespace offsets {
struct HBCMHADMLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_MMHPIKHEFCI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176496C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176493D0u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x176494A0u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0x17649550u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0x17649590u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176495D0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x17649630u;
    static constexpr int kSlot_DFFCHNLKELO = 7;
    static constexpr ::std::uintptr_t kRva_NDAKFHEBOEG = 0x17649690u;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0x176496A0u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_get_NeedLateUpdate = 0x176496B0u;
    static constexpr int kSlot_get_NeedLateUpdate = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBCMHADMLOP_TypeDefinitionIndex = 60183u;
#pragma pack(push, 1)
class HBCMHADMLOP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppObject* MMHPIKHEFCI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176496C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176493D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameWorld* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x176494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0x17649550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0x17649590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176495D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x17649630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NDAKFHEBOEG = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_NDAKFHEBOEG { static constexpr ::std::uintptr_t rva = 0x17649690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAKFHEBOEG"; using Fn = Fn_NDAKFHEBOEG; };
    ::RPG::GameCore::GameWorld* NDAKFHEBOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_NDAKFHEBOEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_NDAKFHEBOEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0x176496A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_NeedLateUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedLateUpdate { static constexpr ::std::uintptr_t rva = 0x176496B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NeedLateUpdate"; using Fn = Fn_get_NeedLateUpdate; };
    ::System::Boolean get_NeedLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCMHADMLOP_GET_NEEDLATEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCMHADMLOP_GET_NEEDLATEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBCMHADMLOP) == 0x20, "HBCMHADMLOP size mismatch");
static_assert(offsetof(HBCMHADMLOP, IMMBMILPPFB) == 0x10, "HBCMHADMLOP.IMMBMILPPFB offset mismatch");
static_assert(offsetof(HBCMHADMLOP, MMHPIKHEFCI) == 0x18, "HBCMHADMLOP.MMHPIKHEFCI offset mismatch");
UNITYSDK_DIAG_POP
