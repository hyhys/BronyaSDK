#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"

#define IOMECEHLPMF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBED7460)
#define IOMECEHLPMF_U_U_C_U_DISPLAYCLASS3_0_GETRELICRESULTINFOS_B_0_OFFSET UNITYSDK_OFFSET(0xBF18F10)

namespace offsets {
struct IOMECEHLPMF__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77828u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_relicType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED7460u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicResultInfos_b_u_0 = 0xBF18F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOMECEHLPMF__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 77828u;
#pragma pack(push, 1)
class IOMECEHLPMF__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::RelicType relicType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRelicResultInfos_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_GetRelicResultInfos_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF18F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRelicResultInfos>b__0"; using Fn = Fn_m_GetRelicResultInfos_b_u_0; };
    ::System::Boolean m_GetRelicResultInfos_b_u_0(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_U_U_C_U_DISPLAYCLASS3_0_GETRELICRESULTINFOS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_U_U_C_U_DISPLAYCLASS3_0_GETRELICRESULTINFOS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOMECEHLPMF__u_u_c_u_DisplayClass3_0) == 0x18, "IOMECEHLPMF__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(IOMECEHLPMF__u_u_c_u_DisplayClass3_0, relicType) == 0x10, "IOMECEHLPMF__u_u_c_u_DisplayClass3_0.relicType offset mismatch");
UNITYSDK_DIAG_POP
