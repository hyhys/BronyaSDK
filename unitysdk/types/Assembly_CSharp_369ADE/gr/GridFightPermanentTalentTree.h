#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTalentTree.h"

#define RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xE544820)
#define RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_GET_TALENTTYPE_OFFSET UNITYSDK_OFFSET(0xE543E60)
#define RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_INIT_OFFSET UNITYSDK_OFFSET(0xE543EA0)
#define RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_SYNC_OFFSET UNITYSDK_OFFSET(0xE5445F0)
#define RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_UNLOCKTALENT_OFFSET UNITYSDK_OFFSET(0xE544690)
#define RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_RESET_OFFSET UNITYSDK_OFFSET(0xE544760)

namespace RPG::Client {
namespace offsets {
struct GridFightPermanentTalentTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68202u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE544820u;
    static constexpr ::std::uintptr_t kRva_get_TalentType = 0xE543E60u;
    static constexpr int kSlot_get_TalentType = 4;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE543EA0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5445F0u;
    static constexpr ::std::uintptr_t kRva_UnlockTalent = 0xE544690u;
    static constexpr int kSlot_UnlockTalent = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE544760u;
    static constexpr int kSlot_Reset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPermanentTalentTree_TypeDefinitionIndex = 68202u;
#pragma pack(push, 1)
class GridFightPermanentTalentTree : public ::RPG::Client::GridFightTalentTree {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE544820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentType = ::RPG::Client::GridFightTalentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentType { static constexpr ::std::uintptr_t rva = 0xE543E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TalentType"; using Fn = Fn_get_TalentType; };
    ::RPG::Client::GridFightTalentType get_TalentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_GET_TALENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTalentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_GET_TALENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTalentType CallVirtual_get_TalentType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTalentType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE543EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FMNKKAMOHEE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5445F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FMNKKAMOHEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMNKKAMOHEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockTalent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnlockTalent { static constexpr ::std::uintptr_t rva = 0xE544690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnlockTalent"; using Fn = Fn_UnlockTalent; };
    ::System::Void UnlockTalent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_UNLOCKTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_UNLOCKTALENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnlockTalent(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE544760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPERMANENTTALENTTREE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPermanentTalentTree) == 0x20, "GridFightPermanentTalentTree size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
