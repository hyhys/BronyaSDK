#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA5B2C0)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_U_U_C_U_DISPLAYCLASS5_0_MERGE_B_0_OFFSET UNITYSDK_OFFSET(0xDA5B950)

namespace RPG::Client {
namespace offsets {
struct BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65502u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_battleResultItem = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA5B2C0u;
    static constexpr ::std::uintptr_t kRva_m_Merge_b_u_0 = 0xDA5B950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 65502u;
#pragma pack(push, 1)
class BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::LIOALDPOLJE* battleResultItem; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA5B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Merge_b_u_0 = ::System::Boolean (*)(void*, ::LIOALDPOLJE*, const ::MethodInfo*);
    struct Hook_m_Merge_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA5B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Merge>b__0"; using Fn = Fn_m_Merge_b_u_0; };
    ::System::Boolean m_Merge_b_u_0(::LIOALDPOLJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_U_U_C_U_DISPLAYCLASS5_0_MERGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LIOALDPOLJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_U_U_C_U_DISPLAYCLASS5_0_MERGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0) == 0x18, "BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0, battleResultItem) == 0x10, "BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0.battleResultItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
