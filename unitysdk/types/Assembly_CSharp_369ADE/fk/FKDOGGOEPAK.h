#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKDOGGOEPAK_CTOR_OFFSET UNITYSDK_OFFSET(0x17245AE0)
#define FKDOGGOEPAK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17245AF0)
#define FKDOGGOEPAK_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0x17245D30)
#define FKDOGGOEPAK_LNFMFGIHLIK_OFFSET UNITYSDK_OFFSET(0x17245ED0)
#define FKDOGGOEPAK_DFNPOAGMHGL_OFFSET UNITYSDK_OFFSET(0x172460D0)
#define FKDOGGOEPAK_HMGHDJPLPED_OFFSET UNITYSDK_OFFSET(0x17246820)
#define FKDOGGOEPAK_JEEJCPJKNKH_OFFSET UNITYSDK_OFFSET(0x17246A70)
#define FKDOGGOEPAK_ANGGAJLHGOL_OFFSET UNITYSDK_OFFSET(0x17246B50)
#define FKDOGGOEPAK_MGDHOOCHJNP_OFFSET UNITYSDK_OFFSET(0x17246190)
#define FKDOGGOEPAK_PLJPBLFDFCP_OFFSET UNITYSDK_OFFSET(0x17246BC0)
#define FKDOGGOEPAK_DIIEJHPNBDN_OFFSET UNITYSDK_OFFSET(0x17246C80)
#define FKDOGGOEPAK_TRYSHOWINVITATIONDIALOG_B_8_0_OFFSET UNITYSDK_OFFSET(0x17246CD0)

namespace offsets {
struct FKDOGGOEPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79576u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_CJIMJEIJLHL = 0x18u;
    static constexpr ::std::size_t kField_NOPONMHIMMM = 0x20u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17245AE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17245AF0u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0x17245D30u;
    static constexpr ::std::uintptr_t kRva_LNFMFGIHLIK = 0x17245ED0u;
    static constexpr ::std::uintptr_t kRva_DFNPOAGMHGL = 0x172460D0u;
    static constexpr ::std::uintptr_t kRva_HMGHDJPLPED = 0x17246820u;
    static constexpr ::std::uintptr_t kRva_JEEJCPJKNKH = 0x17246A70u;
    static constexpr ::std::uintptr_t kRva_ANGGAJLHGOL = 0x17246B50u;
    static constexpr ::std::uintptr_t kRva_MGDHOOCHJNP = 0x17246190u;
    static constexpr ::std::uintptr_t kRva_PLJPBLFDFCP = 0x17246BC0u;
    static constexpr ::std::uintptr_t kRva_DIIEJHPNBDN = 0x17246C80u;
    static constexpr ::std::uintptr_t kRva_u_u_TryShowInvitationDialog_b_u_8_0 = 0x17246CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKDOGGOEPAK_TypeDefinitionIndex = 79576u;
#pragma pack(push, 1)
class FKDOGGOEPAK : public ::Il2CppObject {
public:
    ::PJLPLELHIHL* EEFMDEHLLFI; // 0x10
    ::RPG::Client::UIController* CJIMJEIJLHL; // 0x18
    ::Il2CppObject* NOPONMHIMMM; // 0x20
    ::System::Boolean HDJOGGDMCIO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJLPLELHIHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17245AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJLPLELHIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLPLELHIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17245AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0x17245D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNFMFGIHLIK = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_LNFMFGIHLIK { static constexpr ::std::uintptr_t rva = 0x17245ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFMFGIHLIK"; using Fn = Fn_LNFMFGIHLIK; };
    ::System::Boolean LNFMFGIHLIK(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_LNFMFGIHLIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_LNFMFGIHLIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFNPOAGMHGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFNPOAGMHGL { static constexpr ::std::uintptr_t rva = 0x172460D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNPOAGMHGL"; using Fn = Fn_DFNPOAGMHGL; };
    ::System::Void DFNPOAGMHGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_DFNPOAGMHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_DFNPOAGMHGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGHDJPLPED = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMGHDJPLPED { static constexpr ::std::uintptr_t rva = 0x17246820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGHDJPLPED"; using Fn = Fn_HMGHDJPLPED; };
    ::System::Void HMGHDJPLPED(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_HMGHDJPLPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_HMGHDJPLPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEEJCPJKNKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JEEJCPJKNKH { static constexpr ::std::uintptr_t rva = 0x17246A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEJCPJKNKH"; using Fn = Fn_JEEJCPJKNKH; };
    ::System::Void JEEJCPJKNKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_JEEJCPJKNKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_JEEJCPJKNKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANGGAJLHGOL = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_ANGGAJLHGOL { static constexpr ::std::uintptr_t rva = 0x17246B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGGAJLHGOL"; using Fn = Fn_ANGGAJLHGOL; };
    ::System::Boolean ANGGAJLHGOL(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_ANGGAJLHGOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_ANGGAJLHGOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGDHOOCHJNP = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_MGDHOOCHJNP { static constexpr ::std::uintptr_t rva = 0x17246190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGDHOOCHJNP"; using Fn = Fn_MGDHOOCHJNP; };
    ::System::Void MGDHOOCHJNP(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_MGDHOOCHJNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_MGDHOOCHJNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLJPBLFDFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLJPBLFDFCP { static constexpr ::std::uintptr_t rva = 0x17246BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJPBLFDFCP"; using Fn = Fn_PLJPBLFDFCP; };
    ::System::Void PLJPBLFDFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_PLJPBLFDFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_PLJPBLFDFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIIEJHPNBDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIIEJHPNBDN { static constexpr ::std::uintptr_t rva = 0x17246C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIEJHPNBDN"; using Fn = Fn_DIIEJHPNBDN; };
    ::System::Boolean DIIEJHPNBDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_DIIEJHPNBDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_DIIEJHPNBDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryShowInvitationDialog_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryShowInvitationDialog_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x17246CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryShowInvitationDialog>b__8_0"; using Fn = Fn_u_u_TryShowInvitationDialog_b_u_8_0; };
    ::System::Void u_u_TryShowInvitationDialog_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDOGGOEPAK_TRYSHOWINVITATIONDIALOG_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDOGGOEPAK_TRYSHOWINVITATIONDIALOG_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKDOGGOEPAK) == 0x30, "FKDOGGOEPAK size mismatch");
static_assert(offsetof(FKDOGGOEPAK, EEFMDEHLLFI) == 0x10, "FKDOGGOEPAK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FKDOGGOEPAK, CJIMJEIJLHL) == 0x18, "FKDOGGOEPAK.CJIMJEIJLHL offset mismatch");
static_assert(offsetof(FKDOGGOEPAK, NOPONMHIMMM) == 0x20, "FKDOGGOEPAK.NOPONMHIMMM offset mismatch");
static_assert(offsetof(FKDOGGOEPAK, HDJOGGDMCIO) == 0x28, "FKDOGGOEPAK.HDJOGGDMCIO offset mismatch");
UNITYSDK_DIAG_POP
