#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJACCBLPEPG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF950E0)
#define OJACCBLPEPG_U_U_C_U_DISPLAYCLASS40_0_ASYNCLOADASSET_B_0_OFFSET UNITYSDK_OFFSET(0xCF95390)

namespace offsets {
struct OJACCBLPEPG__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62242u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_path = 0x18u;
    static constexpr ::std::size_t kField_groupID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF950E0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadAsset_b_u_0 = 0xCF95390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJACCBLPEPG__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 62242u;
#pragma pack(push, 1)
class OJACCBLPEPG__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::OJACCBLPEPG* u_u_4_u_this; // 0x10
    ::System::String* path; // 0x18
    ::System::UInt32 groupID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF950E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJACCBLPEPG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJACCBLPEPG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadAsset_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadAsset_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF95390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadAsset>b__0"; using Fn = Fn_m_AsyncLoadAsset_b_u_0; };
    ::System::Boolean m_AsyncLoadAsset_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJACCBLPEPG_U_U_C_U_DISPLAYCLASS40_0_ASYNCLOADASSET_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJACCBLPEPG_U_U_C_U_DISPLAYCLASS40_0_ASYNCLOADASSET_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJACCBLPEPG__u_u_c_u_DisplayClass40_0) == 0x28, "OJACCBLPEPG__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(OJACCBLPEPG__u_u_c_u_DisplayClass40_0, u_u_4_u_this) == 0x10, "OJACCBLPEPG__u_u_c_u_DisplayClass40_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OJACCBLPEPG__u_u_c_u_DisplayClass40_0, path) == 0x18, "OJACCBLPEPG__u_u_c_u_DisplayClass40_0.path offset mismatch");
static_assert(offsetof(OJACCBLPEPG__u_u_c_u_DisplayClass40_0, groupID) == 0x20, "OJACCBLPEPG__u_u_c_u_DisplayClass40_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
