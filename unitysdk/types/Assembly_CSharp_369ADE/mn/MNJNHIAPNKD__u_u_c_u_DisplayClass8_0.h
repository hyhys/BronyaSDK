#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNJNHIAPNKD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA64230)
#define MNJNHIAPNKD_U_U_C_U_DISPLAYCLASS8_0_ONBATTLEGAMEPAGEONTURNAVATARCHANGEBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xCA64C00)

namespace offsets {
struct MNJNHIAPNKD__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_avatarID = 0x18u;
    static constexpr ::std::size_t kField_ultraSkillID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA64230u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleGamePageOnTurnAvatarChangeBegin_b_u_0 = 0xCA64C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNJNHIAPNKD__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 75188u;
#pragma pack(push, 1)
class MNJNHIAPNKD__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MNJNHIAPNKD* u_u_4_u_this; // 0x10
    ::System::UInt32 avatarID; // 0x18
    ::System::UInt32 ultraSkillID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA64230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJNHIAPNKD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJNHIAPNKD_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleGamePageOnTurnAvatarChangeBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleGamePageOnTurnAvatarChangeBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA64C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleGamePageOnTurnAvatarChangeBegin>b__0"; using Fn = Fn_u_u_OnBattleGamePageOnTurnAvatarChangeBegin_b_u_0; };
    ::System::Void u_u_OnBattleGamePageOnTurnAvatarChangeBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJNHIAPNKD_U_U_C_U_DISPLAYCLASS8_0_ONBATTLEGAMEPAGEONTURNAVATARCHANGEBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJNHIAPNKD_U_U_C_U_DISPLAYCLASS8_0_ONBATTLEGAMEPAGEONTURNAVATARCHANGEBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNJNHIAPNKD__u_u_c_u_DisplayClass8_0) == 0x20, "MNJNHIAPNKD__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MNJNHIAPNKD__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "MNJNHIAPNKD__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MNJNHIAPNKD__u_u_c_u_DisplayClass8_0, avatarID) == 0x18, "MNJNHIAPNKD__u_u_c_u_DisplayClass8_0.avatarID offset mismatch");
static_assert(offsetof(MNJNHIAPNKD__u_u_c_u_DisplayClass8_0, ultraSkillID) == 0x1C, "MNJNHIAPNKD__u_u_c_u_DisplayClass8_0.ultraSkillID offset mismatch");
UNITYSDK_DIAG_POP
