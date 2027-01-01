#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6ADF10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xD6AEC30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaResult__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78828u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6ADF10u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xD6AEC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaResult__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 78828u;
#pragma pack(push, 1)
class IdleLiveGachaResult__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::EBNKDHCIJPH* item; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6ADF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD6AEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Boolean m_Create_b_u_1(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaResult__u_u_c_u_DisplayClass0_0) == 0x18, "IdleLiveGachaResult__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(IdleLiveGachaResult__u_u_c_u_DisplayClass0_0, item) == 0x10, "IdleLiveGachaResult__u_u_c_u_DisplayClass0_0.item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
