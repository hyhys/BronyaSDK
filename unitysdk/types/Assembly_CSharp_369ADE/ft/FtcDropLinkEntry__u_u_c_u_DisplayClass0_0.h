#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE63640)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xDE63770)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct FtcDropLinkEntry__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78232u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE63640u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xDE63770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDropLinkEntry__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 78232u;
#pragma pack(push, 1)
class FtcDropLinkEntry__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TextID name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE63640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE63770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::String* u_u_ctor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDropLinkEntry__u_u_c_u_DisplayClass0_0) == 0x20, "FtcDropLinkEntry__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(FtcDropLinkEntry__u_u_c_u_DisplayClass0_0, name) == 0x10, "FtcDropLinkEntry__u_u_c_u_DisplayClass0_0.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
