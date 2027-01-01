#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewCacheType.h"

#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF893730)
#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_ASYNCLOADVIEWPREFAB_B_0_OFFSET UNITYSDK_OFFSET(0xF895110)
#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_ASYNCLOADVIEWPREFAB_B_1_OFFSET UNITYSDK_OFFSET(0xF895150)

namespace RPG::Client {
namespace offsets {
struct UIPrefabLoader__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76447u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x10u;
    static constexpr ::std::size_t kField_cacheEntry = 0x18u;
    static constexpr ::std::size_t kField_viewCache = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::size_t kField_cacheType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF893730u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadViewPrefab_b_u_0 = 0xF895110u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadViewPrefab_b_u_1 = 0xF895150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPrefabLoader__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 76447u;
#pragma pack(push, 1)
class UIPrefabLoader__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::String* path; // 0x10
    ::IKMOKCKMNMC* cacheEntry; // 0x18
    ::AJEKOLJDHAK* viewCache; // 0x20
    ::Il2CppObject* callback; // 0x28
    ::RPG::Client::ViewCacheType cacheType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF893730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadViewPrefab_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadViewPrefab_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF895110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadViewPrefab>b__0"; using Fn = Fn_m_AsyncLoadViewPrefab_b_u_0; };
    ::System::Void m_AsyncLoadViewPrefab_b_u_0(::RPG::Client::UIPrefabLoader__LoadResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_ASYNCLOADVIEWPREFAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_ASYNCLOADVIEWPREFAB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncLoadViewPrefab_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadViewPrefab_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF895150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadViewPrefab>b__1"; using Fn = Fn_m_AsyncLoadViewPrefab_b_u_1; };
    ::System::Void m_AsyncLoadViewPrefab_b_u_1(::RPG::Client::UIPrefabLoader__LoadResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_ASYNCLOADVIEWPREFAB_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS7_0_ASYNCLOADVIEWPREFAB_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPrefabLoader__u_u_c_u_DisplayClass7_0) == 0x38, "UIPrefabLoader__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass7_0, path) == 0x10, "UIPrefabLoader__u_u_c_u_DisplayClass7_0.path offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass7_0, cacheEntry) == 0x18, "UIPrefabLoader__u_u_c_u_DisplayClass7_0.cacheEntry offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass7_0, viewCache) == 0x20, "UIPrefabLoader__u_u_c_u_DisplayClass7_0.viewCache offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass7_0, callback) == 0x28, "UIPrefabLoader__u_u_c_u_DisplayClass7_0.callback offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass7_0, cacheType) == 0x30, "UIPrefabLoader__u_u_c_u_DisplayClass7_0.cacheType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
