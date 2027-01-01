#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oi/OIKBIPICGDN.h"

#define JJPEMHCBLHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC11EB50)
#define JJPEMHCBLHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC11EB60)
#define JJPEMHCBLHI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC11EC80)
#define JJPEMHCBLHI_NIFLDAFMMCJ_OFFSET UNITYSDK_OFFSET(0xC11ECD0)
#define JJPEMHCBLHI_HBGMMMGHIMD_OFFSET UNITYSDK_OFFSET(0xC11F010)
#define JJPEMHCBLHI_GAGPFKMJHHN_OFFSET UNITYSDK_OFFSET(0xC11EFC0)
#define JJPEMHCBLHI_KAGMJCEMJFB_OFFSET UNITYSDK_OFFSET(0xC11F200)
#define JJPEMHCBLHI_BJANNGKNKOB_OFFSET UNITYSDK_OFFSET(0xC11F2E0)
#define JJPEMHCBLHI_LKHDJAIMGOE_OFFSET UNITYSDK_OFFSET(0xC11F400)
#define JJPEMHCBLHI_PNKKDMGDJMH_OFFSET UNITYSDK_OFFSET(0xC11F4A0)
#define JJPEMHCBLHI_IDJBIEKFHHF_OFFSET UNITYSDK_OFFSET(0xC11F6D0)
#define JJPEMHCBLHI_ONHAEHAFEHE_OFFSET UNITYSDK_OFFSET(0xC11FD10)
#define JJPEMHCBLHI_GET_REPLAYDATAINSTANCE_OFFSET UNITYSDK_OFFSET(0xC11FFF0)
#define JJPEMHCBLHI_SET_REPLAYDATAINSTANCE_OFFSET UNITYSDK_OFFSET(0xC120000)
#define JJPEMHCBLHI_HNEKFNFKGKH_OFFSET UNITYSDK_OFFSET(0xC120010)

namespace offsets {
struct JJPEMHCBLHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61397u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplayDataInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x18u;
    static constexpr ::std::size_t kField_OKFEGNFJMKM = 0x20u;
    static constexpr ::std::size_t kField_HJEJOIJFBDK = 0x28u;
    static constexpr ::std::size_t kField_GGOPGDPFJEJ = 0x2Cu;
    static constexpr ::std::size_t kField_PGJDGJPCDGN = 0x30u;
    static constexpr ::std::size_t kField_GDKONJGBFFM = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC11EB50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC11EB60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC11EC80u;
    static constexpr ::std::uintptr_t kRva_NIFLDAFMMCJ = 0xC11ECD0u;
    static constexpr ::std::uintptr_t kRva_HBGMMMGHIMD = 0xC11F010u;
    static constexpr ::std::uintptr_t kRva_GAGPFKMJHHN = 0xC11EFC0u;
    static constexpr ::std::uintptr_t kRva_KAGMJCEMJFB = 0xC11F200u;
    static constexpr ::std::uintptr_t kRva_BJANNGKNKOB = 0xC11F2E0u;
    static constexpr ::std::uintptr_t kRva_LKHDJAIMGOE = 0xC11F400u;
    static constexpr ::std::uintptr_t kRva_PNKKDMGDJMH = 0xC11F4A0u;
    static constexpr ::std::uintptr_t kRva_IDJBIEKFHHF = 0xC11F6D0u;
    static constexpr ::std::uintptr_t kRva_ONHAEHAFEHE = 0xC11FD10u;
    static constexpr ::std::uintptr_t kRva_get_ReplayDataInstance = 0xC11FFF0u;
    static constexpr ::std::uintptr_t kRva_set_ReplayDataInstance = 0xC120000u;
    static constexpr ::std::uintptr_t kRva_HNEKFNFKGKH = 0xC120010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJPEMHCBLHI_TypeDefinitionIndex = 61397u;
#pragma pack(push, 1)
class JJPEMHCBLHI : public ::Il2CppObject {
public:
    ::JDGIIPJCPID* m_ReplayDataInstance_k_u_BackingField; // 0x10
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x18
    ::AIALJPDDDKH* OKFEGNFJMKM; // 0x20
    ::System::Int32 HJEJOIJFBDK; // 0x28
    ::OIKBIPICGDN GGOPGDPFJEJ; // 0x2C
    ::System::Int32 PGJDGJPCDGN; // 0x30
    ::System::Boolean GDKONJGBFFM; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC11EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC11EB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC11EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIFLDAFMMCJ = ::System::Void (*)(void*, ::JDGIIPJCPID*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIFLDAFMMCJ { static constexpr ::std::uintptr_t rva = 0xC11ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFLDAFMMCJ"; using Fn = Fn_NIFLDAFMMCJ; };
    ::System::Void NIFLDAFMMCJ(::JDGIIPJCPID* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_NIFLDAFMMCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDGIIPJCPID*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_NIFLDAFMMCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBGMMMGHIMD = ::System::Void (*)(void*, ::JDGIIPJCPID*, ::System::UInt32, ::System::Int32, ::OIKBIPICGDN, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBGMMMGHIMD { static constexpr ::std::uintptr_t rva = 0xC11F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGMMMGHIMD"; using Fn = Fn_HBGMMMGHIMD; };
    ::System::Void HBGMMMGHIMD(::JDGIIPJCPID* a1, ::System::UInt32 a2, ::System::Int32 a3, ::OIKBIPICGDN a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_HBGMMMGHIMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDGIIPJCPID*, ::System::UInt32, ::System::Int32, ::OIKBIPICGDN, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_HBGMMMGHIMD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GAGPFKMJHHN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAGPFKMJHHN { static constexpr ::std::uintptr_t rva = 0xC11EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAGPFKMJHHN"; using Fn = Fn_GAGPFKMJHHN; };
    ::System::Void GAGPFKMJHHN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_GAGPFKMJHHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_GAGPFKMJHHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAGMJCEMJFB = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_KAGMJCEMJFB { static constexpr ::std::uintptr_t rva = 0xC11F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGMJCEMJFB"; using Fn = Fn_KAGMJCEMJFB; };
    ::System::Void KAGMJCEMJFB(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_KAGMJCEMJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_KAGMJCEMJFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJANNGKNKOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJANNGKNKOB { static constexpr ::std::uintptr_t rva = 0xC11F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJANNGKNKOB"; using Fn = Fn_BJANNGKNKOB; };
    ::System::Void BJANNGKNKOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_BJANNGKNKOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_BJANNGKNKOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKHDJAIMGOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKHDJAIMGOE { static constexpr ::std::uintptr_t rva = 0xC11F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHDJAIMGOE"; using Fn = Fn_LKHDJAIMGOE; };
    ::System::Void LKHDJAIMGOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_LKHDJAIMGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_LKHDJAIMGOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNKKDMGDJMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNKKDMGDJMH { static constexpr ::std::uintptr_t rva = 0xC11F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKKDMGDJMH"; using Fn = Fn_PNKKDMGDJMH; };
    ::System::Void PNKKDMGDJMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_PNKKDMGDJMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_PNKKDMGDJMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDJBIEKFHHF = ::System::Void (*)(void*, ::JMHDGNNIFCA*, const ::MethodInfo*);
    struct Hook_IDJBIEKFHHF { static constexpr ::std::uintptr_t rva = 0xC11F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJBIEKFHHF"; using Fn = Fn_IDJBIEKFHHF; };
    ::System::Void IDJBIEKFHHF(::JMHDGNNIFCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_IDJBIEKFHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHDGNNIFCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_IDJBIEKFHHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONHAEHAFEHE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ONHAEHAFEHE { static constexpr ::std::uintptr_t rva = 0xC11FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHAEHAFEHE"; using Fn = Fn_ONHAEHAFEHE; };
    ::System::Void ONHAEHAFEHE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_ONHAEHAFEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_ONHAEHAFEHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplayDataInstance = ::JDGIIPJCPID* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayDataInstance { static constexpr ::std::uintptr_t rva = 0xC11FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplayDataInstance"; using Fn = Fn_get_ReplayDataInstance; };
    ::JDGIIPJCPID* get_ReplayDataInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_GET_REPLAYDATAINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDGIIPJCPID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_GET_REPLAYDATAINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplayDataInstance = ::System::Void (*)(void*, ::JDGIIPJCPID*, const ::MethodInfo*);
    struct Hook_set_ReplayDataInstance { static constexpr ::std::uintptr_t rva = 0xC120000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayDataInstance"; using Fn = Fn_set_ReplayDataInstance; };
    ::System::Void set_ReplayDataInstance(::JDGIIPJCPID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_SET_REPLAYDATAINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDGIIPJCPID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_SET_REPLAYDATAINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNEKFNFKGKH = ::AIALJPDDDKH* (*)(void*, const ::MethodInfo*);
    struct Hook_HNEKFNFKGKH { static constexpr ::std::uintptr_t rva = 0xC120010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEKFNFKGKH"; using Fn = Fn_HNEKFNFKGKH; };
    ::AIALJPDDDKH* HNEKFNFKGKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPEMHCBLHI_HNEKFNFKGKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIALJPDDDKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPEMHCBLHI_HNEKFNFKGKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJPEMHCBLHI) == 0x38, "JJPEMHCBLHI size mismatch");
static_assert(offsetof(JJPEMHCBLHI, m_ReplayDataInstance_k_u_BackingField) == 0x10, "JJPEMHCBLHI.m_ReplayDataInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(JJPEMHCBLHI, IFKCCHIFMOC) == 0x18, "JJPEMHCBLHI.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(JJPEMHCBLHI, OKFEGNFJMKM) == 0x20, "JJPEMHCBLHI.OKFEGNFJMKM offset mismatch");
static_assert(offsetof(JJPEMHCBLHI, HJEJOIJFBDK) == 0x28, "JJPEMHCBLHI.HJEJOIJFBDK offset mismatch");
static_assert(offsetof(JJPEMHCBLHI, GGOPGDPFJEJ) == 0x2C, "JJPEMHCBLHI.GGOPGDPFJEJ offset mismatch");
static_assert(offsetof(JJPEMHCBLHI, PGJDGJPCDGN) == 0x30, "JJPEMHCBLHI.PGJDGJPCDGN offset mismatch");
static_assert(offsetof(JJPEMHCBLHI, GDKONJGBFFM) == 0x34, "JJPEMHCBLHI.GDKONJGBFFM offset mismatch");
UNITYSDK_DIAG_POP
