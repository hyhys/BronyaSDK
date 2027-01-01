#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE75DC00)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE75D1C0)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE75D630)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE75D6D0)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONITEMCOMPOSEISNEWREFRESHED_OFFSET UNITYSDK_OFFSET(0xE75D8B0)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONITEMCOMPOSEMAINTYPEREDDOTREFRESHED_OFFSET UNITYSDK_OFFSET(0xE75D900)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONREFRESHCOMPOSEFORMULAUNLOCKTABREDDOTREFRESHED_OFFSET UNITYSDK_OFFSET(0xE75DA80)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHISNEW_OFFSET UNITYSDK_OFFSET(0xE75D210)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHMAINTYPEREDDOT_OFFSET UNITYSDK_OFFSET(0xE75D950)
#define RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHMAINTYPEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE75DAD0)

namespace RPG::Client {
namespace offsets {
struct ItemComposeRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemComposeTypeIsNewList = 0x10u;
    static constexpr ::std::size_t kField_ItemComposeIsNewList = 0x18u;
    static constexpr ::std::size_t kField_ItemComposeNewMainTypeUnlockList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75DC00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE75D1C0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE75D630u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE75D6D0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnItemComposeIsNewRefreshed = 0xE75D8B0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemComposeMainTypeRedDotRefreshed = 0xE75D900u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshComposeFormulaUnlockTabRedDotRefreshed = 0xE75DA80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIsNew = 0xE75D210u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMainTypeRedDot = 0xE75D950u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMainTypeIsNewRedDot = 0xE75DAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeRedDotFilter_TypeDefinitionIndex = 69980u;
#pragma pack(push, 1)
class ItemComposeRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* ItemComposeTypeIsNewList; // 0x10
    ::Il2CppList<::System::UInt32>* ItemComposeIsNewList; // 0x18
    ::Il2CppList<::System::UInt32>* ItemComposeNewMainTypeUnlockList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE75D1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE75D630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE75D6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnItemComposeIsNewRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnItemComposeIsNewRefreshed { static constexpr ::std::uintptr_t rva = 0xE75D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemComposeIsNewRefreshed"; using Fn = Fn_m_OnItemComposeIsNewRefreshed; };
    ::System::Void m_OnItemComposeIsNewRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONITEMCOMPOSEISNEWREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONITEMCOMPOSEISNEWREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnItemComposeMainTypeRedDotRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnItemComposeMainTypeRedDotRefreshed { static constexpr ::std::uintptr_t rva = 0xE75D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemComposeMainTypeRedDotRefreshed"; using Fn = Fn_m_OnItemComposeMainTypeRedDotRefreshed; };
    ::System::Void m_OnItemComposeMainTypeRedDotRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONITEMCOMPOSEMAINTYPEREDDOTREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONITEMCOMPOSEMAINTYPEREDDOTREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshComposeFormulaUnlockTabRedDotRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshComposeFormulaUnlockTabRedDotRefreshed { static constexpr ::std::uintptr_t rva = 0xE75DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshComposeFormulaUnlockTabRedDotRefreshed"; using Fn = Fn_m_OnRefreshComposeFormulaUnlockTabRedDotRefreshed; };
    ::System::Void m_OnRefreshComposeFormulaUnlockTabRedDotRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONREFRESHCOMPOSEFORMULAUNLOCKTABREDDOTREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_ONREFRESHCOMPOSEFORMULAUNLOCKTABREDDOTREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshIsNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIsNew { static constexpr ::std::uintptr_t rva = 0xE75D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIsNew"; using Fn = Fn_m_RefreshIsNew; };
    ::System::Void m_RefreshIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHISNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMainTypeRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMainTypeRedDot { static constexpr ::std::uintptr_t rva = 0xE75D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMainTypeRedDot"; using Fn = Fn_m_RefreshMainTypeRedDot; };
    ::System::Void m_RefreshMainTypeRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHMAINTYPEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHMAINTYPEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMainTypeIsNewRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMainTypeIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xE75DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMainTypeIsNewRedDot"; using Fn = Fn_m_RefreshMainTypeIsNewRedDot; };
    ::System::Void m_RefreshMainTypeIsNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHMAINTYPEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEREDDOTFILTER_REFRESHMAINTYPEISNEWREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeRedDotFilter) == 0x28, "ItemComposeRedDotFilter size mismatch");
static_assert(offsetof(ItemComposeRedDotFilter, ItemComposeTypeIsNewList) == 0x10, "ItemComposeRedDotFilter.ItemComposeTypeIsNewList offset mismatch");
static_assert(offsetof(ItemComposeRedDotFilter, ItemComposeIsNewList) == 0x18, "ItemComposeRedDotFilter.ItemComposeIsNewList offset mismatch");
static_assert(offsetof(ItemComposeRedDotFilter, ItemComposeNewMainTypeUnlockList) == 0x20, "ItemComposeRedDotFilter.ItemComposeNewMainTypeUnlockList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
