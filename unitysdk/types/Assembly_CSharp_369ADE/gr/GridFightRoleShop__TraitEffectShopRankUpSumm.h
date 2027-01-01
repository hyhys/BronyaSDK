#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE600E60)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE600730)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE600790)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE600920)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE600CD0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__TraitEffectShopRankUpSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangedIndices = 0x10u;
    static constexpr ::std::size_t kField_m_HasShop = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE600E60u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE600730u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE600790u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateShop = 0xE600920u;
    static constexpr int kSlot_UpdateShop = 11;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE600CD0u;
    static constexpr int kSlot_UpdateAfter = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__TraitEffectShopRankUpSummarizer_TypeDefinitionIndex = 68128u;
#pragma pack(push, 1)
class GridFightRoleShop__TraitEffectShopRankUpSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::Il2CppList<::System::Int32>* m_ChangedIndices; // 0x10
    ::System::Boolean m_HasShop; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE600E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE600730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE600790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_UpdateShop { static constexpr ::std::uintptr_t rva = 0xE600920u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateShop"; using Fn = Fn_UpdateShop; };
    ::System::Void UpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShop(::HONNGJEMGGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE600CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRAITEFFECTSHOPRANKUPSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__TraitEffectShopRankUpSummarizer) == 0x20, "GridFightRoleShop__TraitEffectShopRankUpSummarizer size mismatch");
static_assert(offsetof(GridFightRoleShop__TraitEffectShopRankUpSummarizer, m_ChangedIndices) == 0x10, "GridFightRoleShop__TraitEffectShopRankUpSummarizer.m_ChangedIndices offset mismatch");
static_assert(offsetof(GridFightRoleShop__TraitEffectShopRankUpSummarizer, m_HasShop) == 0x18, "GridFightRoleShop__TraitEffectShopRankUpSummarizer.m_HasShop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
