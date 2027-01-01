#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF096AD0)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_U_U_C_U_DISPLAYCLASS6_0_CREATECUSTOMTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xF097150)

namespace RPG::Client::Prop {
namespace offsets {
struct ChasePuzzleArea__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF096AD0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCustomTrigger_b_u_0 = 0xF097150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChasePuzzleArea__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82863u;
#pragma pack(push, 1)
class ChasePuzzleArea__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChasePuzzleArea* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF096AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCustomTrigger_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CreateCustomTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF097150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCustomTrigger>b__0"; using Fn = Fn_m_CreateCustomTrigger_b_u_0; };
    ::System::Void m_CreateCustomTrigger_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_U_U_C_U_DISPLAYCLASS6_0_CREATECUSTOMTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_U_U_C_U_DISPLAYCLASS6_0_CREATECUSTOMTRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChasePuzzleArea__u_u_c_u_DisplayClass6_0) == 0x20, "ChasePuzzleArea__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ChasePuzzleArea__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "ChasePuzzleArea__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChasePuzzleArea__u_u_c_u_DisplayClass6_0, index) == 0x18, "ChasePuzzleArea__u_u_c_u_DisplayClass6_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
