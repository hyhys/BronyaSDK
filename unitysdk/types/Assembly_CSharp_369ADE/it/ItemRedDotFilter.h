#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ITEMREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE766550)
#define RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOTS_OFFSET UNITYSDK_OFFSET(0xE764870)
#define RPG_CLIENT_ITEMREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE7658C0)
#define RPG_CLIENT_ITEMREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7663E0)
#define RPG_CLIENT_ITEMREDDOTFILTER_INITTABDICT_OFFSET UNITYSDK_OFFSET(0xE765920)
#define RPG_CLIENT_ITEMREDDOTFILTER_INITITEMTYPE2TABDIC_OFFSET UNITYSDK_OFFSET(0xE765B70)
#define RPG_CLIENT_ITEMREDDOTFILTER_CLEARTABDICTSTATE_OFFSET UNITYSDK_OFFSET(0xE765210)
#define RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOTTABKEYS_OFFSET UNITYSDK_OFFSET(0xE7656E0)
#define RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xE765320)

namespace RPG::Client {
namespace offsets {
struct ItemRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69981u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotItemKeys = 0x10u;
    static constexpr ::std::size_t kField_m_SubType2TabDic = 0x18u;
    static constexpr ::std::size_t kField_m_TabIDs = 0x20u;
    static constexpr ::std::size_t kField_m_TabDict = 0x28u;
    static constexpr ::std::size_t kField_RedDotTabKeys = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE766550u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDots = 0xE764870u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE7658C0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7663E0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_InitTabDict = 0xE765920u;
    static constexpr ::std::uintptr_t kRva_m_InitItemType2TabDic = 0xE765B70u;
    static constexpr ::std::uintptr_t kRva_m_ClearTabDictState = 0xE765210u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDotTabKeys = 0xE7656E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xE765320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemRedDotFilter_TypeDefinitionIndex = 69981u;
#pragma pack(push, 1)
class ItemRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::String*>* RedDotItemKeys; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ItemSubType, ::Il2CppArray<::System::UInt32>*>* m_SubType2TabDic; // 0x18
    ::Il2CppList<::System::UInt32>* m_TabIDs; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_TabDict; // 0x28
    ::Il2CppList<::System::UInt32>* RedDotTabKeys; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE766550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDots { static constexpr ::std::uintptr_t rva = 0xE764870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDots"; using Fn = Fn_UpdateRedDots; };
    ::System::Void UpdateRedDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE7658C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7663E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_InitTabDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTabDict { static constexpr ::std::uintptr_t rva = 0xE765920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTabDict"; using Fn = Fn_m_InitTabDict; };
    ::System::Void m_InitTabDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_INITTABDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_INITTABDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitItemType2TabDic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitItemType2TabDic { static constexpr ::std::uintptr_t rva = 0xE765B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitItemType2TabDic"; using Fn = Fn_m_InitItemType2TabDic; };
    ::System::Void m_InitItemType2TabDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_INITITEMTYPE2TABDIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_INITITEMTYPE2TABDIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearTabDictState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearTabDictState { static constexpr ::std::uintptr_t rva = 0xE765210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTabDictState"; using Fn = Fn_m_ClearTabDictState; };
    ::System::Void m_ClearTabDictState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_CLEARTABDICTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_CLEARTABDICTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRedDotTabKeys = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDotTabKeys { static constexpr ::std::uintptr_t rva = 0xE7656E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDotTabKeys"; using Fn = Fn_m_UpdateRedDotTabKeys; };
    ::System::Void m_UpdateRedDotTabKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOTTABKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOTTABKEYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xE765320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemRedDotFilter) == 0x38, "ItemRedDotFilter size mismatch");
static_assert(offsetof(ItemRedDotFilter, RedDotItemKeys) == 0x10, "ItemRedDotFilter.RedDotItemKeys offset mismatch");
static_assert(offsetof(ItemRedDotFilter, m_SubType2TabDic) == 0x18, "ItemRedDotFilter.m_SubType2TabDic offset mismatch");
static_assert(offsetof(ItemRedDotFilter, m_TabIDs) == 0x20, "ItemRedDotFilter.m_TabIDs offset mismatch");
static_assert(offsetof(ItemRedDotFilter, m_TabDict) == 0x28, "ItemRedDotFilter.m_TabDict offset mismatch");
static_assert(offsetof(ItemRedDotFilter, RedDotTabKeys) == 0x30, "ItemRedDotFilter.RedDotTabKeys offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
