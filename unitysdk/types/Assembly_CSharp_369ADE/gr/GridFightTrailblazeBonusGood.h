#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTrailblazeGood.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE657DD0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_BONUSDROPLIST_OFFSET UNITYSDK_OFFSET(0xE657F70)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE657F80)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE6581B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE658000)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE6582A0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVECONSUMABLEDISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE6585B0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeBonusGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68474u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BonusDropList_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE657DD0u;
    static constexpr ::std::uintptr_t kRva_get_BonusDropList = 0xE657F70u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE657F80u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_get_DisplayObj = 0xE6581B0u;
    static constexpr int kSlot_get_DisplayObj = 5;
    static constexpr ::std::uintptr_t kRva_ResolveDisplayType = 0xE658000u;
    static constexpr ::std::uintptr_t kRva_ResolveDisplayObj = 0xE6582A0u;
    static constexpr ::std::uintptr_t kRva_ResolveConsumableDisplayObj = 0xE6585B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeBonusGood_TypeDefinitionIndex = 68474u;
#pragma pack(push, 1)
class GridFightTrailblazeBonusGood : public ::RPG::Client::GridFightTrailblazeGood {
public:
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_BonusDropList_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE657DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMNAMDLMADK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BonusDropList = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusDropList { static constexpr ::std::uintptr_t rva = 0xE657F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusDropList"; using Fn = Fn_get_BonusDropList; };
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* get_BonusDropList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_BONUSDROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_BONUSDROPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE657F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::GridFightTrailblazeGoodDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTrailblazeGoodDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrailblazeGoodDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DisplayObj = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayObj { static constexpr ::std::uintptr_t rva = 0xE6581B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DisplayObj"; using Fn = Fn_get_DisplayObj; };
    ::Il2CppObject* get_DisplayObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayObj() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResolveDisplayType = ::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_ResolveDisplayType { static constexpr ::std::uintptr_t rva = 0xE658000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveDisplayType"; using Fn = Fn_ResolveDisplayType; };
    static ::RPG::Client::GridFightTrailblazeGoodDisplayType ResolveDisplayType(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResolveDisplayObj = ::Il2CppObject* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_ResolveDisplayObj { static constexpr ::std::uintptr_t rva = 0xE6582A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveDisplayObj"; using Fn = Fn_ResolveDisplayObj; };
    static ::Il2CppObject* ResolveDisplayObj(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYOBJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResolveConsumableDisplayObj = ::Il2CppObject* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_ResolveConsumableDisplayObj { static constexpr ::std::uintptr_t rva = 0xE6585B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveConsumableDisplayObj"; using Fn = Fn_ResolveConsumableDisplayObj; };
    static ::Il2CppObject* ResolveConsumableDisplayObj(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVECONSUMABLEDISPLAYOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVECONSUMABLEDISPLAYOBJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeBonusGood) == 0x58, "GridFightTrailblazeBonusGood size mismatch");
static_assert(offsetof(GridFightTrailblazeBonusGood, m_BonusDropList_k_u_BackingField) == 0x50, "GridFightTrailblazeBonusGood.m_BonusDropList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
