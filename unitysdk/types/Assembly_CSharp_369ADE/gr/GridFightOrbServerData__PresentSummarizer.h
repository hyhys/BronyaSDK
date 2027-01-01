#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE53A680)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE539FB0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEPRESENTREMOVE_OFFSET UNITYSDK_OFFSET(0xE53A000)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE53A050)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xE53A100)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xE53A1B0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0xE53A260)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATELEVELANDEXP_OFFSET UNITYSDK_OFFSET(0xE53A310)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE53A3C0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xE53A470)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEORB_OFFSET UNITYSDK_OFFSET(0xE53A520)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDFORGE_OFFSET UNITYSDK_OFFSET(0xE53A5D0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbServerData__PresentSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67098u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentResultData = 0x10u;
    static constexpr ::std::size_t kField_m_RemovedUID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53A680u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE539FB0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdatePresentRemove = 0xE53A000u;
    static constexpr int kSlot_UpdatePresentRemove = 35;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE53A050u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_UpdateItem = 0xE53A100u;
    static constexpr int kSlot_UpdateItem = 30;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xE53A1B0u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0xE53A260u;
    static constexpr int kSlot_UpdateCoin = 10;
    static constexpr ::std::uintptr_t kRva_UpdateLevelAndExp = 0xE53A310u;
    static constexpr int kSlot_UpdateLevelAndExp = 15;
    static constexpr ::std::uintptr_t kRva_UpdateShop = 0xE53A3C0u;
    static constexpr int kSlot_UpdateShop = 11;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xE53A470u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateOrb = 0xE53A520u;
    static constexpr int kSlot_UpdateOrb = 33;
    static constexpr ::std::uintptr_t kRva_UpdateAddForge = 0xE53A5D0u;
    static constexpr int kSlot_UpdateAddForge = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbServerData__PresentSummarizer_TypeDefinitionIndex = 67098u;
#pragma pack(push, 1)
class GridFightOrbServerData__PresentSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightBonusResultData* m_CurrentResultData; // 0x10
    ::System::UInt32 m_RemovedUID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE539FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdatePresentRemove = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdatePresentRemove { static constexpr ::std::uintptr_t rva = 0xE53A000u; static constexpr int slot = 35; static constexpr ::std::string_view name = "UpdatePresentRemove"; using Fn = Fn_UpdatePresentRemove; };
    ::System::Void UpdatePresentRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEPRESENTREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEPRESENTREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePresentRemove(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE53A050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdateItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItem { static constexpr ::std::uintptr_t rva = 0xE53A100u; static constexpr int slot = 30; static constexpr ::std::string_view name = "UpdateItem"; using Fn = Fn_UpdateItem; };
    ::System::Void UpdateItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xE53A1B0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0xE53A260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateLevelAndExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevelAndExp { static constexpr ::std::uintptr_t rva = 0xE53A310u; static constexpr int slot = 15; static constexpr ::std::string_view name = "UpdateLevelAndExp"; using Fn = Fn_UpdateLevelAndExp; };
    ::System::Void UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATELEVELANDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATELEVELANDEXP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_UpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_UpdateShop { static constexpr ::std::uintptr_t rva = 0xE53A3C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateShop"; using Fn = Fn_UpdateShop; };
    ::System::Void UpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShop(::HONNGJEMGGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xE53A470u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateOrb = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_UpdateOrb { static constexpr ::std::uintptr_t rva = 0xE53A520u; static constexpr int slot = 33; static constexpr ::std::string_view name = "UpdateOrb"; using Fn = Fn_UpdateOrb; };
    ::System::Void UpdateOrb(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOrb(::MMEDLCAENAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_UpdateAddForge = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_UpdateAddForge { static constexpr ::std::uintptr_t rva = 0xE53A5D0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "UpdateAddForge"; using Fn = Fn_UpdateAddForge; };
    ::System::Void UpdateAddForge(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTSUMMARIZER_UPDATEADDFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddForge(::DDAMEHEPOBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbServerData__PresentSummarizer) == 0x20, "GridFightOrbServerData__PresentSummarizer size mismatch");
static_assert(offsetof(GridFightOrbServerData__PresentSummarizer, m_CurrentResultData) == 0x10, "GridFightOrbServerData__PresentSummarizer.m_CurrentResultData offset mismatch");
static_assert(offsetof(GridFightOrbServerData__PresentSummarizer, m_RemovedUID) == 0x18, "GridFightOrbServerData__PresentSummarizer.m_RemovedUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
