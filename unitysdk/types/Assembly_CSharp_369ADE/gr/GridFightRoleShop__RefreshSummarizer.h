#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJDFGMMMCMI.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FFAB0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE5FF640)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE5FF8A0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_UPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE5FF900)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_CHECKAUTOREFRESHMODIFIER_OFFSET UNITYSDK_OFFSET(0xE5FF6C0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__RefreshSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68126u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGemi = 0x10u;
    static constexpr ::std::size_t kField_m_SrcType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FFAB0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE5FF640u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE5FF8A0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateShop = 0xE5FF900u;
    static constexpr int kSlot_UpdateShop = 11;
    static constexpr ::std::uintptr_t kRva_m_CheckAutoRefreshModifier = 0xE5FF6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__RefreshSummarizer_TypeDefinitionIndex = 68126u;
#pragma pack(push, 1)
class GridFightRoleShop__RefreshSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::System::Boolean m_IsGemi; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::JJDFGMMMCMI m_SrcType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE5FF640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE5FF8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_UpdateShop { static constexpr ::std::uintptr_t rva = 0xE5FF900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateShop"; using Fn = Fn_UpdateShop; };
    ::System::Void UpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_UPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_UPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShop(::HONNGJEMGGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_CheckAutoRefreshModifier = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckAutoRefreshModifier { static constexpr ::std::uintptr_t rva = 0xE5FF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAutoRefreshModifier"; using Fn = Fn_m_CheckAutoRefreshModifier; };
    ::System::Boolean m_CheckAutoRefreshModifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_CHECKAUTOREFRESHMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSUMMARIZER_CHECKAUTOREFRESHMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__RefreshSummarizer) == 0x18, "GridFightRoleShop__RefreshSummarizer size mismatch");
static_assert(offsetof(GridFightRoleShop__RefreshSummarizer, m_IsGemi) == 0x10, "GridFightRoleShop__RefreshSummarizer.m_IsGemi offset mismatch");
static_assert(offsetof(GridFightRoleShop__RefreshSummarizer, m_SrcType) == 0x14, "GridFightRoleShop__RefreshSummarizer.m_SrcType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
