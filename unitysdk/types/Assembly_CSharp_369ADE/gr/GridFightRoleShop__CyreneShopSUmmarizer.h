#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FF630)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE5FF1E0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE5FF230)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE5FF5D0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__CyreneShopSUmmarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsCyrene = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FF630u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE5FF1E0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE5FF230u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE5FF5D0u;
    static constexpr int kSlot_UpdateAfter = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__CyreneShopSUmmarizer_TypeDefinitionIndex = 68125u;
#pragma pack(push, 1)
class GridFightRoleShop__CyreneShopSUmmarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::System::Boolean IsCyrene; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE5FF1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE5FF230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE5FF5D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CYRENESHOPSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__CyreneShopSUmmarizer) == 0x18, "GridFightRoleShop__CyreneShopSUmmarizer size mismatch");
static_assert(offsetof(GridFightRoleShop__CyreneShopSUmmarizer, IsCyrene) == 0x10, "GridFightRoleShop__CyreneShopSUmmarizer.IsCyrene offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
