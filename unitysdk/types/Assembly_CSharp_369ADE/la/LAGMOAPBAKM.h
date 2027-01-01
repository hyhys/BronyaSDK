#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAGMOAPBAKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5AA2E0)
#define LAGMOAPBAKM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC5A90B0)
#define LAGMOAPBAKM_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xC5A97A0)
#define LAGMOAPBAKM_LNFMFGIHLIK_OFFSET UNITYSDK_OFFSET(0xC5A9900)
#define LAGMOAPBAKM_DFNPOAGMHGL_OFFSET UNITYSDK_OFFSET(0xC5A99C0)
#define LAGMOAPBAKM_IFPGHFPNIFA_OFFSET UNITYSDK_OFFSET(0xC5A9FD0)
#define LAGMOAPBAKM_ANGGAJLHGOL_OFFSET UNITYSDK_OFFSET(0xC5AA160)
#define LAGMOAPBAKM_MGDHOOCHJNP_OFFSET UNITYSDK_OFFSET(0xC5A9AE0)
#define LAGMOAPBAKM_PLJPBLFDFCP_OFFSET UNITYSDK_OFFSET(0xC5AA1D0)
#define LAGMOAPBAKM_DIIEJHPNBDN_OFFSET UNITYSDK_OFFSET(0xC5AA290)
#define LAGMOAPBAKM_TRYSHOWINVITATIONDIALOG_B_6_0_OFFSET UNITYSDK_OFFSET(0xC5AA2F0)

namespace offsets {
struct LAGMOAPBAKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79704u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJIMJEIJLHL = 0x10u;
    static constexpr ::std::size_t kField_NOPONMHIMMM = 0x18u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5AA2E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC5A90B0u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xC5A97A0u;
    static constexpr ::std::uintptr_t kRva_LNFMFGIHLIK = 0xC5A9900u;
    static constexpr ::std::uintptr_t kRva_DFNPOAGMHGL = 0xC5A99C0u;
    static constexpr ::std::uintptr_t kRva_IFPGHFPNIFA = 0xC5A9FD0u;
    static constexpr ::std::uintptr_t kRva_ANGGAJLHGOL = 0xC5AA160u;
    static constexpr ::std::uintptr_t kRva_MGDHOOCHJNP = 0xC5A9AE0u;
    static constexpr ::std::uintptr_t kRva_PLJPBLFDFCP = 0xC5AA1D0u;
    static constexpr ::std::uintptr_t kRva_DIIEJHPNBDN = 0xC5AA290u;
    static constexpr ::std::uintptr_t kRva_u_u_TryShowInvitationDialog_b_u_6_0 = 0xC5AA2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAGMOAPBAKM_TypeDefinitionIndex = 79704u;
#pragma pack(push, 1)
class LAGMOAPBAKM : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* CJIMJEIJLHL; // 0x10
    ::Il2CppObject* NOPONMHIMMM; // 0x18
    ::System::Boolean HDJOGGDMCIO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5AA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC5A90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xC5A97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNFMFGIHLIK = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_LNFMFGIHLIK { static constexpr ::std::uintptr_t rva = 0xC5A9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFMFGIHLIK"; using Fn = Fn_LNFMFGIHLIK; };
    ::System::Boolean LNFMFGIHLIK(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_LNFMFGIHLIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_LNFMFGIHLIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFNPOAGMHGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFNPOAGMHGL { static constexpr ::std::uintptr_t rva = 0xC5A99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNPOAGMHGL"; using Fn = Fn_DFNPOAGMHGL; };
    ::System::Void DFNPOAGMHGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_DFNPOAGMHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_DFNPOAGMHGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFPGHFPNIFA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFPGHFPNIFA { static constexpr ::std::uintptr_t rva = 0xC5A9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPGHFPNIFA"; using Fn = Fn_IFPGHFPNIFA; };
    ::System::Void IFPGHFPNIFA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_IFPGHFPNIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_IFPGHFPNIFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANGGAJLHGOL = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_ANGGAJLHGOL { static constexpr ::std::uintptr_t rva = 0xC5AA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGGAJLHGOL"; using Fn = Fn_ANGGAJLHGOL; };
    ::System::Boolean ANGGAJLHGOL(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_ANGGAJLHGOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_ANGGAJLHGOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGDHOOCHJNP = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_MGDHOOCHJNP { static constexpr ::std::uintptr_t rva = 0xC5A9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGDHOOCHJNP"; using Fn = Fn_MGDHOOCHJNP; };
    ::System::Void MGDHOOCHJNP(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_MGDHOOCHJNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_MGDHOOCHJNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLJPBLFDFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLJPBLFDFCP { static constexpr ::std::uintptr_t rva = 0xC5AA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJPBLFDFCP"; using Fn = Fn_PLJPBLFDFCP; };
    ::System::Void PLJPBLFDFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_PLJPBLFDFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_PLJPBLFDFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIIEJHPNBDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIIEJHPNBDN { static constexpr ::std::uintptr_t rva = 0xC5AA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIEJHPNBDN"; using Fn = Fn_DIIEJHPNBDN; };
    ::System::Boolean DIIEJHPNBDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_DIIEJHPNBDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_DIIEJHPNBDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryShowInvitationDialog_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryShowInvitationDialog_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC5AA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryShowInvitationDialog>b__6_0"; using Fn = Fn_u_u_TryShowInvitationDialog_b_u_6_0; };
    ::System::Void u_u_TryShowInvitationDialog_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGMOAPBAKM_TRYSHOWINVITATIONDIALOG_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGMOAPBAKM_TRYSHOWINVITATIONDIALOG_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAGMOAPBAKM) == 0x28, "LAGMOAPBAKM size mismatch");
static_assert(offsetof(LAGMOAPBAKM, CJIMJEIJLHL) == 0x10, "LAGMOAPBAKM.CJIMJEIJLHL offset mismatch");
static_assert(offsetof(LAGMOAPBAKM, NOPONMHIMMM) == 0x18, "LAGMOAPBAKM.NOPONMHIMMM offset mismatch");
static_assert(offsetof(LAGMOAPBAKM, HDJOGGDMCIO) == 0x20, "LAGMOAPBAKM.HDJOGGDMCIO offset mismatch");
UNITYSDK_DIAG_POP
