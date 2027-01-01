#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mc/MCLHMGFGEFK.h"

#define LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC70DBF0)
#define LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS46_0_LOADUNIFIEDBATTLEAREA_B_0_OFFSET UNITYSDK_OFFSET(0xC70DC00)

namespace offsets {
struct LJFHKAJPFNE__u_u_c_u_DisplayClass46_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77220u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unifiedBattleAreaID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC70DBF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadUnifiedBattleArea_b_u_0 = 0xC70DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJFHKAJPFNE__u_u_c_u_DisplayClass46_0_TypeDefinitionIndex = 77220u;
#pragma pack(push, 1)
class LJFHKAJPFNE__u_u_c_u_DisplayClass46_0 : public ::Il2CppObject {
public:
    ::System::UInt32 unifiedBattleAreaID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC70DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadUnifiedBattleArea_b_u_0 = ::System::Boolean (*)(void*, ::MCLHMGFGEFK, const ::MethodInfo*);
    struct Hook_m_LoadUnifiedBattleArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC70DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadUnifiedBattleArea>b__0"; using Fn = Fn_m_LoadUnifiedBattleArea_b_u_0; };
    ::System::Boolean m_LoadUnifiedBattleArea_b_u_0(::MCLHMGFGEFK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS46_0_LOADUNIFIEDBATTLEAREA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCLHMGFGEFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS46_0_LOADUNIFIEDBATTLEAREA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJFHKAJPFNE__u_u_c_u_DisplayClass46_0) == 0x18, "LJFHKAJPFNE__u_u_c_u_DisplayClass46_0 size mismatch");
static_assert(offsetof(LJFHKAJPFNE__u_u_c_u_DisplayClass46_0, unifiedBattleAreaID) == 0x10, "LJFHKAJPFNE__u_u_c_u_DisplayClass46_0.unifiedBattleAreaID offset mismatch");
UNITYSDK_DIAG_POP
