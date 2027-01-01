#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define BDPDNAECJII_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5690F0)
#define BDPDNAECJII_U_U_C_U_DISPLAYCLASS18_0_TRYSPAWNBRICKONSERVER_B_0_OFFSET UNITYSDK_OFFSET(0x1E57B830)

namespace offsets {
struct BDPDNAECJII__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38749u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerEntity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_brickSpawner = 0x20u;
    static constexpr ::std::size_t kField_spawnBrickTypeID = 0x28u;
    static constexpr ::std::size_t kField_spawnPosition = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5690F0u;
    static constexpr ::std::uintptr_t kRva_m_TrySpawnBrickOnServer_b_u_0 = 0x1E57B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDPDNAECJII__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 38749u;
#pragma pack(push, 1)
class BDPDNAECJII__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::HNLKNLJBHDD* playerEntity; // 0x10
    ::BDPDNAECJII* u_u_4_u_this; // 0x18
    ::IAANKDNLKHL* brickSpawner; // 0x20
    ::System::UInt32 spawnBrickTypeID; // 0x28
    ::RPG::MVector2 spawnPosition; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5690F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySpawnBrickOnServer_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySpawnBrickOnServer_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E57B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrySpawnBrickOnServer>b__0"; using Fn = Fn_m_TrySpawnBrickOnServer_b_u_0; };
    ::System::Void m_TrySpawnBrickOnServer_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_U_DISPLAYCLASS18_0_TRYSPAWNBRICKONSERVER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_U_DISPLAYCLASS18_0_TRYSPAWNBRICKONSERVER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDPDNAECJII__u_u_c_u_DisplayClass18_0) == 0x38, "BDPDNAECJII__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass18_0, playerEntity) == 0x10, "BDPDNAECJII__u_u_c_u_DisplayClass18_0.playerEntity offset mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "BDPDNAECJII__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass18_0, brickSpawner) == 0x20, "BDPDNAECJII__u_u_c_u_DisplayClass18_0.brickSpawner offset mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass18_0, spawnBrickTypeID) == 0x28, "BDPDNAECJII__u_u_c_u_DisplayClass18_0.spawnBrickTypeID offset mismatch");
static_assert(offsetof(BDPDNAECJII__u_u_c_u_DisplayClass18_0, spawnPosition) == 0x2C, "BDPDNAECJII__u_u_c_u_DisplayClass18_0.spawnPosition offset mismatch");
UNITYSDK_DIAG_POP
