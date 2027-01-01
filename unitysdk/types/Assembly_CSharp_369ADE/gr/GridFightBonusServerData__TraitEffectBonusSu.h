#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4187D0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE417E00)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE417E50)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xE418100)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xE418170)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0xE4181E0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xE418250)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEORB_OFFSET UNITYSDK_OFFSET(0xE4182C0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE418330)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATESPACETRAITEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xE418440)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_GET_BONUSSERVERDATA_OFFSET UNITYSDK_OFFSET(0xE4186D0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusServerData__TraitEffectBonusSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bonus = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4187D0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE417E00u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE417E50u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateItem = 0xE418100u;
    static constexpr int kSlot_UpdateItem = 30;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xE418170u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0xE4181E0u;
    static constexpr int kSlot_UpdateCoin = 10;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xE418250u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateOrb = 0xE4182C0u;
    static constexpr int kSlot_UpdateOrb = 33;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE418330u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_m_UpdateSpaceTraitEffectResult = 0xE418440u;
    static constexpr ::std::uintptr_t kRva_get_u_BonusServerData = 0xE4186D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusServerData__TraitEffectBonusSummarizer_TypeDefinitionIndex = 67085u;
#pragma pack(push, 1)
class GridFightBonusServerData__TraitEffectBonusSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::EDDCFMMGPCA* m_Bonus; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4187D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE417E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE417E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItem { static constexpr ::std::uintptr_t rva = 0xE418100u; static constexpr int slot = 30; static constexpr ::std::string_view name = "UpdateItem"; using Fn = Fn_UpdateItem; };
    ::System::Void UpdateItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xE418170u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0xE4181E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xE418250u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateOrb = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_UpdateOrb { static constexpr ::std::uintptr_t rva = 0xE4182C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "UpdateOrb"; using Fn = Fn_UpdateOrb; };
    ::System::Void UpdateOrb(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOrb(::MMEDLCAENAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE418330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_UpdateSpaceTraitEffectResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSpaceTraitEffectResult { static constexpr ::std::uintptr_t rva = 0xE418440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSpaceTraitEffectResult"; using Fn = Fn_m_UpdateSpaceTraitEffectResult; };
    ::System::Void m_UpdateSpaceTraitEffectResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATESPACETRAITEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_UPDATESPACETRAITEFFECTRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BonusServerData = ::RPG::Client::GridFightBonusServerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BonusServerData { static constexpr ::std::uintptr_t rva = 0xE4186D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BonusServerData"; using Fn = Fn_get_u_BonusServerData; };
    ::RPG::Client::GridFightBonusServerData* get_u_BonusServerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_GET_BONUSSERVERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusServerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_TRAITEFFECTBONUSSUMMARIZER_GET_BONUSSERVERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusServerData__TraitEffectBonusSummarizer) == 0x18, "GridFightBonusServerData__TraitEffectBonusSummarizer size mismatch");
static_assert(offsetof(GridFightBonusServerData__TraitEffectBonusSummarizer, m_Bonus) == 0x10, "GridFightBonusServerData__TraitEffectBonusSummarizer.m_Bonus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
