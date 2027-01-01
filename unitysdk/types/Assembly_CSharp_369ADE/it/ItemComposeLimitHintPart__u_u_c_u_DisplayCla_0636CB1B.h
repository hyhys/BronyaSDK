#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE758490)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS18_0_SETUPLISTENEROFHINTTOSEE_B_0_OFFSET UNITYSDK_OFFSET(0xE7585D0)

namespace RPG::Client {
namespace offsets {
struct ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68875u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_composeData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE758490u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupListenerOfHintToSee_b_u_0 = 0xE7585D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 68875u;
#pragma pack(push, 1)
class ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ComposeItemData* composeData; // 0x10
    ::RPG::Client::ItemComposeLimitHintPart* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE758490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupListenerOfHintToSee_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupListenerOfHintToSee_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7585D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupListenerOfHintToSee>b__0"; using Fn = Fn_u_u_SetupListenerOfHintToSee_b_u_0; };
    ::System::Void u_u_SetupListenerOfHintToSee_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS18_0_SETUPLISTENEROFHINTTOSEE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS18_0_SETUPLISTENEROFHINTTOSEE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0) == 0x20, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0, composeData) == 0x10, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0.composeData offset mismatch");
static_assert(offsetof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
