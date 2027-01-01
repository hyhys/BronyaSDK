#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CACHEDASSETLOADER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB6E0A0)
#define RPG_CLIENT_CACHEDASSETLOADER_U_U_C_U_DISPLAYCLASS22_0_ASYNCLOADASSET_B_0_OFFSET UNITYSDK_OFFSET(0xDB701B0)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61852u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::size_t kField_assetName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB6E0A0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadAsset_b_u_0 = 0xDB701B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 61852u;
#pragma pack(push, 1)
class CachedAssetLoader__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::OnAssetOperationDelegate* handle; // 0x10
    ::System::String* assetName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB6E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadAsset_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadAsset_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB701B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadAsset>b__0"; using Fn = Fn_m_AsyncLoadAsset_b_u_0; };
    ::System::Boolean m_AsyncLoadAsset_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_U_U_C_U_DISPLAYCLASS22_0_ASYNCLOADASSET_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_U_U_C_U_DISPLAYCLASS22_0_ASYNCLOADASSET_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader__u_u_c_u_DisplayClass22_0) == 0x20, "CachedAssetLoader__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(CachedAssetLoader__u_u_c_u_DisplayClass22_0, handle) == 0x10, "CachedAssetLoader__u_u_c_u_DisplayClass22_0.handle offset mismatch");
static_assert(offsetof(CachedAssetLoader__u_u_c_u_DisplayClass22_0, assetName) == 0x18, "CachedAssetLoader__u_u_c_u_DisplayClass22_0.assetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
