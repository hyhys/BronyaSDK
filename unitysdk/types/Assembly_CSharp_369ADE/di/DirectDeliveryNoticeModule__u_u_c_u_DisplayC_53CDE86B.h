#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCF8F0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_U_U_C_U_DISPLAYCLASS24_0_PENDNOTICE_B_0_OFFSET UNITYSDK_OFFSET(0xDFD0010)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66203u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pendingNotice = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCF8F0u;
    static constexpr ::std::uintptr_t kRva_u_u_PendNotice_b_u_0 = 0xDFD0010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 66203u;
#pragma pack(push, 1)
class DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DirectDeliveryNoticeData* pendingNotice; // 0x10
    ::RPG::Client::DirectDeliveryNoticeModule* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PendNotice_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PendNotice_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFD0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PendNotice>b__0"; using Fn = Fn_u_u_PendNotice_b_u_0; };
    ::System::Void u_u_PendNotice_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_U_U_C_U_DISPLAYCLASS24_0_PENDNOTICE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_U_U_C_U_DISPLAYCLASS24_0_PENDNOTICE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0) == 0x20, "DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0, pendingNotice) == 0x10, "DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0.pendingNotice offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
