#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCEDF0)
#define IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS6_0_GETBACKUPCHARACTERDATALIST_B_0_OFFSET UNITYSDK_OFFSET(0xBDD0C40)

namespace offsets {
struct IIMCAOLPLDG__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76620u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCEDF0u;
    static constexpr ::std::uintptr_t kRva_m_GetBackupCharacterDataList_b_u_0 = 0xBDD0C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMCAOLPLDG__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 76620u;
#pragma pack(push, 1)
class IIMCAOLPLDG__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* avatarInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBackupCharacterDataList_b_u_0 = ::System::Boolean (*)(void*, ::AENGOKAEEOA*, const ::MethodInfo*);
    struct Hook_m_GetBackupCharacterDataList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDD0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBackupCharacterDataList>b__0"; using Fn = Fn_m_GetBackupCharacterDataList_b_u_0; };
    ::System::Boolean m_GetBackupCharacterDataList_b_u_0(::AENGOKAEEOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS6_0_GETBACKUPCHARACTERDATALIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AENGOKAEEOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_U_U_C_U_DISPLAYCLASS6_0_GETBACKUPCHARACTERDATALIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMCAOLPLDG__u_u_c_u_DisplayClass6_0) == 0x18, "IIMCAOLPLDG__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(IIMCAOLPLDG__u_u_c_u_DisplayClass6_0, avatarInfo) == 0x10, "IIMCAOLPLDG__u_u_c_u_DisplayClass6_0.avatarInfo offset mismatch");
UNITYSDK_DIAG_POP
