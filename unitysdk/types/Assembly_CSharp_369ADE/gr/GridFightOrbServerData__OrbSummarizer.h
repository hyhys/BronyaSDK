#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE539E10)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE538CD0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xE538D20)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE539470)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xE539790)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEREMOVEORB_OFFSET UNITYSDK_OFFSET(0xE5397F0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xE539850)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0xE5398B0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATELEVELANDEXP_OFFSET UNITYSDK_OFFSET(0xE539910)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE539980)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xE5399E0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEORB_OFFSET UNITYSDK_OFFSET(0xE539A40)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDFORGE_OFFSET UNITYSDK_OFFSET(0xE539AA0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE539B00)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_PREUPDATEDONE_OFFSET UNITYSDK_OFFSET(0xE539CE0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_TRYNOTIFYORBOPEN_OFFSET UNITYSDK_OFFSET(0xE539C40)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_ISLASTUSEORBSEGMENT_OFFSET UNITYSDK_OFFSET(0xE539B70)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbServerData__OrbSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67096u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultDataByOrbUID = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentResultData = 0x18u;
    static constexpr ::std::size_t kField_m_RemainingUseOrbSegmentCounts = 0x20u;
    static constexpr ::std::size_t kField_m_NotifiedOrbUIDs = 0x28u;
    static constexpr ::std::size_t kField_m_RemovedOrbUIDs = 0x30u;
    static constexpr ::std::size_t kField_m_ResultDataList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE539E10u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE538CD0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xE538D20u;
    static constexpr int kSlot_UpdateStart = 7;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE539470u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateItem = 0xE539790u;
    static constexpr int kSlot_UpdateItem = 30;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveOrb = 0xE5397F0u;
    static constexpr int kSlot_UpdateRemoveOrb = 40;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xE539850u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0xE5398B0u;
    static constexpr int kSlot_UpdateCoin = 10;
    static constexpr ::std::uintptr_t kRva_UpdateLevelAndExp = 0xE539910u;
    static constexpr int kSlot_UpdateLevelAndExp = 15;
    static constexpr ::std::uintptr_t kRva_UpdateShop = 0xE539980u;
    static constexpr int kSlot_UpdateShop = 11;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xE5399E0u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateOrb = 0xE539A40u;
    static constexpr int kSlot_UpdateOrb = 33;
    static constexpr ::std::uintptr_t kRva_UpdateAddForge = 0xE539AA0u;
    static constexpr int kSlot_UpdateAddForge = 37;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE539B00u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_PreUpdateDone = 0xE539CE0u;
    static constexpr int kSlot_PreUpdateDone = 46;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyOrbOpen = 0xE539C40u;
    static constexpr ::std::uintptr_t kRva_m_IsLastUseOrbSegment = 0xE539B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbServerData__OrbSummarizer_TypeDefinitionIndex = 67096u;
#pragma pack(push, 1)
class GridFightOrbServerData__OrbSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightOrbResultData*>* m_ResultDataByOrbUID; // 0x10
    ::RPG::Client::GridFightOrbResultData* m_CurrentResultData; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_RemainingUseOrbSegmentCounts; // 0x20
    ::Il2CppObject* m_NotifiedOrbUIDs; // 0x28
    ::Il2CppObject* m_RemovedOrbUIDs; // 0x30
    ::Il2CppList<::RPG::Client::GridFightOrbResultData*>* m_ResultDataList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE539E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE538CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xE538D20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE539470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItem { static constexpr ::std::uintptr_t rva = 0xE539790u; static constexpr int slot = 30; static constexpr ::std::string_view name = "UpdateItem"; using Fn = Fn_UpdateItem; };
    ::System::Void UpdateItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateRemoveOrb = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveOrb { static constexpr ::std::uintptr_t rva = 0xE5397F0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "UpdateRemoveOrb"; using Fn = Fn_UpdateRemoveOrb; };
    ::System::Void UpdateRemoveOrb(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEREMOVEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEREMOVEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveOrb(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xE539850u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0xE5398B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateLevelAndExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevelAndExp { static constexpr ::std::uintptr_t rva = 0xE539910u; static constexpr int slot = 15; static constexpr ::std::string_view name = "UpdateLevelAndExp"; using Fn = Fn_UpdateLevelAndExp; };
    ::System::Void UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATELEVELANDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATELEVELANDEXP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_UpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_UpdateShop { static constexpr ::std::uintptr_t rva = 0xE539980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateShop"; using Fn = Fn_UpdateShop; };
    ::System::Void UpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShop(::HONNGJEMGGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xE5399E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateOrb = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_UpdateOrb { static constexpr ::std::uintptr_t rva = 0xE539A40u; static constexpr int slot = 33; static constexpr ::std::string_view name = "UpdateOrb"; using Fn = Fn_UpdateOrb; };
    ::System::Void UpdateOrb(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOrb(::MMEDLCAENAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_UpdateAddForge = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_UpdateAddForge { static constexpr ::std::uintptr_t rva = 0xE539AA0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "UpdateAddForge"; using Fn = Fn_UpdateAddForge; };
    ::System::Void UpdateAddForge(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEADDFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddForge(::DDAMEHEPOBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE539B00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PreUpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdateDone { static constexpr ::std::uintptr_t rva = 0xE539CE0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "PreUpdateDone"; using Fn = Fn_PreUpdateDone; };
    ::System::Void PreUpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_PREUPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_PREUPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreUpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_m_TryNotifyOrbOpen = ::System::Void (*)(void*, ::RPG::Client::GridFightOrbResultData*, const ::MethodInfo*);
    struct Hook_m_TryNotifyOrbOpen { static constexpr ::std::uintptr_t rva = 0xE539C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyOrbOpen"; using Fn = Fn_m_TryNotifyOrbOpen; };
    ::System::Void m_TryNotifyOrbOpen(::RPG::Client::GridFightOrbResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_TRYNOTIFYORBOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightOrbResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_TRYNOTIFYORBOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLastUseOrbSegment = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsLastUseOrbSegment { static constexpr ::std::uintptr_t rva = 0xE539B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLastUseOrbSegment"; using Fn = Fn_m_IsLastUseOrbSegment; };
    ::System::Boolean m_IsLastUseOrbSegment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_ISLASTUSEORBSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_ORBSUMMARIZER_ISLASTUSEORBSEGMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbServerData__OrbSummarizer) == 0x40, "GridFightOrbServerData__OrbSummarizer size mismatch");
static_assert(offsetof(GridFightOrbServerData__OrbSummarizer, m_ResultDataByOrbUID) == 0x10, "GridFightOrbServerData__OrbSummarizer.m_ResultDataByOrbUID offset mismatch");
static_assert(offsetof(GridFightOrbServerData__OrbSummarizer, m_CurrentResultData) == 0x18, "GridFightOrbServerData__OrbSummarizer.m_CurrentResultData offset mismatch");
static_assert(offsetof(GridFightOrbServerData__OrbSummarizer, m_RemainingUseOrbSegmentCounts) == 0x20, "GridFightOrbServerData__OrbSummarizer.m_RemainingUseOrbSegmentCounts offset mismatch");
static_assert(offsetof(GridFightOrbServerData__OrbSummarizer, m_NotifiedOrbUIDs) == 0x28, "GridFightOrbServerData__OrbSummarizer.m_NotifiedOrbUIDs offset mismatch");
static_assert(offsetof(GridFightOrbServerData__OrbSummarizer, m_RemovedOrbUIDs) == 0x30, "GridFightOrbServerData__OrbSummarizer.m_RemovedOrbUIDs offset mismatch");
static_assert(offsetof(GridFightOrbServerData__OrbSummarizer, m_ResultDataList) == 0x38, "GridFightOrbServerData__OrbSummarizer.m_ResultDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
