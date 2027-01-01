#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE64510)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_U_U_C_U_DISPLAYCLASS2_0_CREATEFORGACHANORMALTOKEN_B_0_OFFSET UNITYSDK_OFFSET(0xDE64620)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE64510u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForGachaNormalToken_b_u_0 = 0xDE64620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 78238u;
#pragma pack(push, 1)
class GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* item; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE64510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateForGachaNormalToken_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateForGachaNormalToken_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE64620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForGachaNormalToken>b__0"; using Fn = Fn_u_u_CreateForGachaNormalToken_b_u_0; };
    ::System::String* u_u_CreateForGachaNormalToken_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_U_U_C_U_DISPLAYCLASS2_0_CREATEFORGACHANORMALTOKEN_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_U_U_C_U_DISPLAYCLASS2_0_CREATEFORGACHANORMALTOKEN_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0) == 0x18, "GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0, item) == 0x10, "GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0.item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
