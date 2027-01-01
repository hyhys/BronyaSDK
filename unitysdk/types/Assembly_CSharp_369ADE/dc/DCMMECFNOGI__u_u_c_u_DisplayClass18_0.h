#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCMMECFNOGI_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF873E40)
#define DCMMECFNOGI_U_U_C_U_DISPLAYCLASS18_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xF874480)

namespace offsets {
struct DCMMECFNOGI__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86023u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF873E40u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xF874480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCMMECFNOGI__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 86023u;
#pragma pack(push, 1)
class DCMMECFNOGI__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::System::UInt32 levelID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF873E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF874480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress m_Create_b_u_0(::BOGALJJMKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_U_U_C_U_DISPLAYCLASS18_0_CREATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_U_U_C_U_DISPLAYCLASS18_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCMMECFNOGI__u_u_c_u_DisplayClass18_0) == 0x18, "DCMMECFNOGI__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(DCMMECFNOGI__u_u_c_u_DisplayClass18_0, levelID) == 0x10, "DCMMECFNOGI__u_u_c_u_DisplayClass18_0.levelID offset mismatch");
UNITYSDK_DIAG_POP
