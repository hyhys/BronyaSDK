#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ITEMREDDOTNEWFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE7674B0)
#define RPG_CLIENT_ITEMREDDOTNEWFILTER_UPDATEREDDOTS_OFFSET UNITYSDK_OFFSET(0xE7665D0)
#define RPG_CLIENT_ITEMREDDOTNEWFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE7673E0)
#define RPG_CLIENT_ITEMREDDOTNEWFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE767430)
#define RPG_CLIENT_ITEMREDDOTNEWFILTER_CONTAINSITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE767140)
#define RPG_CLIENT_ITEMREDDOTNEWFILTER_UPDATEREDDOTNEW_OFFSET UNITYSDK_OFFSET(0xE767200)

namespace RPG::Client {
namespace offsets {
struct ItemRedDotNewFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69982u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotItemNewKeys = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7674B0u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDots = 0xE7665D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE7673E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE767430u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_ContainsItemType = 0xE767140u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDotNew = 0xE767200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemRedDotNewFilter_TypeDefinitionIndex = 69982u;
#pragma pack(push, 1)
class ItemRedDotNewFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::String*>* RedDotItemNewKeys; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7674B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTNEWFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTNEWFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDots { static constexpr ::std::uintptr_t rva = 0xE7665D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDots"; using Fn = Fn_UpdateRedDots; };
    ::System::Void UpdateRedDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTNEWFILTER_UPDATEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTNEWFILTER_UPDATEREDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE7673E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTNEWFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTNEWFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE767430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTNEWFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTNEWFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_ContainsItemType = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*);
    struct Hook_m_ContainsItemType { static constexpr ::std::uintptr_t rva = 0xE767140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContainsItemType"; using Fn = Fn_m_ContainsItemType; };
    ::System::Boolean m_ContainsItemType(::RPG::GameCore::ItemSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTNEWFILTER_CONTAINSITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTNEWFILTER_CONTAINSITEMTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRedDotNew = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDotNew { static constexpr ::std::uintptr_t rva = 0xE767200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDotNew"; using Fn = Fn_m_UpdateRedDotNew; };
    ::System::Void m_UpdateRedDotNew(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMREDDOTNEWFILTER_UPDATEREDDOTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMREDDOTNEWFILTER_UPDATEREDDOTNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemRedDotNewFilter) == 0x18, "ItemRedDotNewFilter size mismatch");
static_assert(offsetof(ItemRedDotNewFilter, RedDotItemNewKeys) == 0x10, "ItemRedDotNewFilter.RedDotItemNewKeys offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
