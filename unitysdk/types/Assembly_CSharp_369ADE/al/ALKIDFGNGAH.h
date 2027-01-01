#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceId.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ALKIDFGNGAH_CTOR_OFFSET UNITYSDK_OFFSET(0x170870A0)
#define ALKIDFGNGAH_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0x17086B80)
#define ALKIDFGNGAH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x17086B90)
#define ALKIDFGNGAH_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x17086BA0)
#define ALKIDFGNGAH_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x17086BB0)
#define ALKIDFGNGAH_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x17086BC0)
#define ALKIDFGNGAH_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17086BD0)
#define ALKIDFGNGAH_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17086BE0)
#define ALKIDFGNGAH_ADAHCAJBNOB_OFFSET UNITYSDK_OFFSET(0x17086BF0)
#define ALKIDFGNGAH_EOBJEHAFHCE_OFFSET UNITYSDK_OFFSET(0x17086C40)
#define ALKIDFGNGAH_DHFKCLJFKOH_OFFSET UNITYSDK_OFFSET(0x17086CD0)
#define ALKIDFGNGAH_PHMAELNHJHN_OFFSET UNITYSDK_OFFSET(0x17086D50)
#define ALKIDFGNGAH_EGKDPFPIILC_OFFSET UNITYSDK_OFFSET(0x17086DB0)
#define ALKIDFGNGAH_MPODOGLGMMF_OFFSET UNITYSDK_OFFSET(0x17086E20)
#define ALKIDFGNGAH_OJAMANBFGFG_OFFSET UNITYSDK_OFFSET(0x17086E90)
#define ALKIDFGNGAH_FGBLNCDJJBA_OFFSET UNITYSDK_OFFSET(0x17086EF0)
#define ALKIDFGNGAH_NNLEOILLCAJ_OFFSET UNITYSDK_OFFSET(0x17086FE0)
#define ALKIDFGNGAH_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0x170870B0)
#define ALKIDFGNGAH_LFIMGEAEBID_OFFSET UNITYSDK_OFFSET(0x170870F0)
#define ALKIDFGNGAH_PENKCHBNLIO_OFFSET UNITYSDK_OFFSET(0x17087140)

namespace offsets {
struct ALKIDFGNGAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78322u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeviceId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170870A0u;
    static constexpr ::std::uintptr_t kRva_get_DeviceId = 0x17086B80u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x17086B90u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x17086BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0x17086BB0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0x17086BC0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x17086BD0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x17086BE0u;
    static constexpr ::std::uintptr_t kRva_ADAHCAJBNOB = 0x17086BF0u;
    static constexpr ::std::uintptr_t kRva_EOBJEHAFHCE = 0x17086C40u;
    static constexpr ::std::uintptr_t kRva_DHFKCLJFKOH = 0x17086CD0u;
    static constexpr ::std::uintptr_t kRva_PHMAELNHJHN = 0x17086D50u;
    static constexpr ::std::uintptr_t kRva_EGKDPFPIILC = 0x17086DB0u;
    static constexpr ::std::uintptr_t kRva_MPODOGLGMMF = 0x17086E20u;
    static constexpr ::std::uintptr_t kRva_OJAMANBFGFG = 0x17086E90u;
    static constexpr ::std::uintptr_t kRva_FGBLNCDJJBA = 0x17086EF0u;
    static constexpr ::std::uintptr_t kRva_NNLEOILLCAJ = 0x17086FE0u;
    static constexpr ::std::uintptr_t kRva_BFADFAELKLJ = 0x170870B0u;
    static constexpr ::std::uintptr_t kRva_LFIMGEAEBID = 0x170870F0u;
    static constexpr ::std::uintptr_t kRva_PENKCHBNLIO = 0x17087140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALKIDFGNGAH_TypeDefinitionIndex = 78322u;
#pragma pack(push, 1)
class ALKIDFGNGAH : public ::Il2CppObject {
public:
    ::ECFOKHCPINL* m_Config_k_u_BackingField; // 0x10
    ::RPG::Client::ComicDessert::ComicDessertDeviceId m_DeviceId_k_u_BackingField; // 0x18
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_Level_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DeviceId = ::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceId { static constexpr ::std::uintptr_t rva = 0x17086B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceId"; using Fn = Fn_get_DeviceId; };
    ::RPG::Client::ComicDessert::ComicDessertDeviceId get_DeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_GET_DEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x17086B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x17086BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x17086BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x17086BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::ECFOKHCPINL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x17086BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::ECFOKHCPINL* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECFOKHCPINL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::ECFOKHCPINL*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x17086BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::ECFOKHCPINL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECFOKHCPINL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADAHCAJBNOB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ADAHCAJBNOB { static constexpr ::std::uintptr_t rva = 0x17086BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADAHCAJBNOB"; using Fn = Fn_ADAHCAJBNOB; };
    ::System::UInt32 ADAHCAJBNOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_ADAHCAJBNOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_ADAHCAJBNOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOBJEHAFHCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOBJEHAFHCE { static constexpr ::std::uintptr_t rva = 0x17086C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBJEHAFHCE"; using Fn = Fn_EOBJEHAFHCE; };
    ::System::Boolean EOBJEHAFHCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_EOBJEHAFHCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_EOBJEHAFHCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFKCLJFKOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHFKCLJFKOH { static constexpr ::std::uintptr_t rva = 0x17086CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFKCLJFKOH"; using Fn = Fn_DHFKCLJFKOH; };
    ::System::Boolean DHFKCLJFKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_DHFKCLJFKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_DHFKCLJFKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHMAELNHJHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHMAELNHJHN { static constexpr ::std::uintptr_t rva = 0x17086D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMAELNHJHN"; using Fn = Fn_PHMAELNHJHN; };
    ::System::UInt32 PHMAELNHJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_PHMAELNHJHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_PHMAELNHJHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKDPFPIILC = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_EGKDPFPIILC { static constexpr ::std::uintptr_t rva = 0x17086DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKDPFPIILC"; using Fn = Fn_EGKDPFPIILC; };
    ::RPG::Client::TextID EGKDPFPIILC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_EGKDPFPIILC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_EGKDPFPIILC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPODOGLGMMF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MPODOGLGMMF { static constexpr ::std::uintptr_t rva = 0x17086E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPODOGLGMMF"; using Fn = Fn_MPODOGLGMMF; };
    ::RPG::Client::TextID MPODOGLGMMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_MPODOGLGMMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_MPODOGLGMMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJAMANBFGFG = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_OJAMANBFGFG { static constexpr ::std::uintptr_t rva = 0x17086E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAMANBFGFG"; using Fn = Fn_OJAMANBFGFG; };
    ::BAMIOFOKCEB OJAMANBFGFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_OJAMANBFGFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_OJAMANBFGFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGBLNCDJJBA = ::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_FGBLNCDJJBA { static constexpr ::std::uintptr_t rva = 0x17086EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBLNCDJJBA"; using Fn = Fn_FGBLNCDJJBA; };
    ::System::Boolean FGBLNCDJJBA(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_FGBLNCDJJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_FGBLNCDJJBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNLEOILLCAJ = ::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_NNLEOILLCAJ { static constexpr ::std::uintptr_t rva = 0x17086FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLEOILLCAJ"; using Fn = Fn_NNLEOILLCAJ; };
    ::System::Boolean NNLEOILLCAJ(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_NNLEOILLCAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_NNLEOILLCAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFADFAELKLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFADFAELKLJ { static constexpr ::std::uintptr_t rva = 0x170870B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFADFAELKLJ"; using Fn = Fn_BFADFAELKLJ; };
    ::System::Void BFADFAELKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_BFADFAELKLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_BFADFAELKLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFIMGEAEBID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFIMGEAEBID { static constexpr ::std::uintptr_t rva = 0x170870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIMGEAEBID"; using Fn = Fn_LFIMGEAEBID; };
    ::System::Void LFIMGEAEBID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_LFIMGEAEBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_LFIMGEAEBID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PENKCHBNLIO = ::System::Void (*)(void*, ::ECFOKHCPINL*, const ::MethodInfo*);
    struct Hook_PENKCHBNLIO { static constexpr ::std::uintptr_t rva = 0x17087140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENKCHBNLIO"; using Fn = Fn_PENKCHBNLIO; };
    ::System::Void PENKCHBNLIO(::ECFOKHCPINL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKIDFGNGAH_PENKCHBNLIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECFOKHCPINL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKIDFGNGAH_PENKCHBNLIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALKIDFGNGAH) == 0x28, "ALKIDFGNGAH size mismatch");
static_assert(offsetof(ALKIDFGNGAH, m_Config_k_u_BackingField) == 0x10, "ALKIDFGNGAH.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(ALKIDFGNGAH, m_DeviceId_k_u_BackingField) == 0x18, "ALKIDFGNGAH.m_DeviceId_k_u_BackingField offset mismatch");
static_assert(offsetof(ALKIDFGNGAH, m_IsUnlocked_k_u_BackingField) == 0x1C, "ALKIDFGNGAH.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ALKIDFGNGAH, m_Level_k_u_BackingField) == 0x20, "ALKIDFGNGAH.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
