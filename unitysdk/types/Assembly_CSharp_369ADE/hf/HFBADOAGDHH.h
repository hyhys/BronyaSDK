#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CaseBoardAvatarTextMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HFBADOAGDHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1771DC20)
#define HFBADOAGDHH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1771DC30)
#define HFBADOAGDHH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1771DC60)
#define HFBADOAGDHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1771DDB0)
#define HFBADOAGDHH_GET_UNKNOWN_OFFSET UNITYSDK_OFFSET(0x1771D310)
#define HFBADOAGDHH_GET_INVISIBLE_OFFSET UNITYSDK_OFFSET(0x1771D370)
#define HFBADOAGDHH_KMHNKEJMDAK_OFFSET UNITYSDK_OFFSET(0x1771D3D0)
#define HFBADOAGDHH_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1771D420)
#define HFBADOAGDHH_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0x1771D480)
#define HFBADOAGDHH_NELKHLLEDAL_OFFSET UNITYSDK_OFFSET(0x1771D4D0)
#define HFBADOAGDHH_EOIBNFCCJCP_OFFSET UNITYSDK_OFFSET(0x1771D520)
#define HFBADOAGDHH_DCOGPCOEOHA_OFFSET UNITYSDK_OFFSET(0x1771D790)
#define HFBADOAGDHH_AGPFGMAFPHK_OFFSET UNITYSDK_OFFSET(0x1771D8A0)
#define HFBADOAGDHH_NNHMPIEGPAP_OFFSET UNITYSDK_OFFSET(0x1771D8F0)
#define HFBADOAGDHH_NLPDIMIEPMJ_OFFSET UNITYSDK_OFFSET(0x1771DA00)
#define HFBADOAGDHH_MGMKPPGCGOA_OFFSET UNITYSDK_OFFSET(0x1771DB10)
#define HFBADOAGDHH_NCICIBKODJD_OFFSET UNITYSDK_OFFSET(0x1771DC80)
#define HFBADOAGDHH_KBCCKBMAMHL_OFFSET UNITYSDK_OFFSET(0x1771D630)
#define HFBADOAGDHH_IAMKMOIIIMP_OFFSET UNITYSDK_OFFSET(0x1771DD10)

namespace offsets {
struct HFBADOAGDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_OHFLLIBJOFN = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Invisible_k_u_BackingField = 0xDCD0u;
    static constexpr ::std::uint32_t kStatic_m_Unknown_k_u_BackingField = 0xDCD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771DC20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1771DC30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1771DC60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1771DDB0u;
    static constexpr ::std::uintptr_t kRva_get_Unknown = 0x1771D310u;
    static constexpr ::std::uintptr_t kRva_get_Invisible = 0x1771D370u;
    static constexpr ::std::uintptr_t kRva_KMHNKEJMDAK = 0x1771D3D0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1771D420u;
    static constexpr ::std::uintptr_t kRva_IHEFFDKFAOA = 0x1771D480u;
    static constexpr ::std::uintptr_t kRva_NELKHLLEDAL = 0x1771D4D0u;
    static constexpr ::std::uintptr_t kRva_EOIBNFCCJCP = 0x1771D520u;
    static constexpr ::std::uintptr_t kRva_DCOGPCOEOHA = 0x1771D790u;
    static constexpr ::std::uintptr_t kRva_AGPFGMAFPHK = 0x1771D8A0u;
    static constexpr ::std::uintptr_t kRva_NNHMPIEGPAP = 0x1771D8F0u;
    static constexpr ::std::uintptr_t kRva_NLPDIMIEPMJ = 0x1771DA00u;
    static constexpr ::std::uintptr_t kRva_MGMKPPGCGOA = 0x1771DB10u;
    static constexpr ::std::uintptr_t kRva_NCICIBKODJD = 0x1771DC80u;
    static constexpr ::std::uintptr_t kRva_KBCCKBMAMHL = 0x1771D630u;
    static constexpr ::std::uintptr_t kRva_IAMKMOIIIMP = 0x1771DD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBADOAGDHH_TypeDefinitionIndex = 85480u;
#pragma pack(push, 1)
class HFBADOAGDHH : public ::Il2CppObject {
public:
    ::PDJAKJNKAJJ* IGHAHBNLIJA; // 0x10
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode OHFLLIBJOFN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HFBADOAGDHH** StaticGet_m_Invisible_k_u_BackingField() noexcept {
        return reinterpret_cast<::HFBADOAGDHH**>(::Il2CppClass::GetStaticFieldFromIndex(HFBADOAGDHH_TypeDefinitionIndex, 0xDCD0u));
    }
    [[nodiscard]] static ::HFBADOAGDHH** StaticGet_m_Unknown_k_u_BackingField() noexcept {
        return reinterpret_cast<::HFBADOAGDHH**>(::Il2CppClass::GetStaticFieldFromIndex(HFBADOAGDHH_TypeDefinitionIndex, 0xDCD8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::PDJAKJNKAJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PDJAKJNKAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDJAKJNKAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HFBADOAGDHH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1771DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HFBADOAGDHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBADOAGDHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::HFBADOAGDHH*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1771DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::HFBADOAGDHH* a1, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBADOAGDHH*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1771DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Unknown = ::HFBADOAGDHH* (*)(const ::MethodInfo*);
    struct Hook_get_Unknown { static constexpr ::std::uintptr_t rva = 0x1771D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unknown"; using Fn = Fn_get_Unknown; };
    static ::HFBADOAGDHH* get_Unknown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_GET_UNKNOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_GET_UNKNOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Invisible = ::HFBADOAGDHH* (*)(const ::MethodInfo*);
    struct Hook_get_Invisible { static constexpr ::std::uintptr_t rva = 0x1771D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Invisible"; using Fn = Fn_get_Invisible; };
    static ::HFBADOAGDHH* get_Invisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_GET_INVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_GET_INVISIBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KMHNKEJMDAK = ::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, const ::MethodInfo*);
    struct Hook_KMHNKEJMDAK { static constexpr ::std::uintptr_t rva = 0x1771D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHNKEJMDAK"; using Fn = Fn_KMHNKEJMDAK; };
    ::RPG::GameCore::FateRinCaseBoardAvatarType KMHNKEJMDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_KMHNKEJMDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_KMHNKEJMDAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1771D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEFFDKFAOA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFFDKFAOA { static constexpr ::std::uintptr_t rva = 0x1771D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEFFDKFAOA"; using Fn = Fn_IHEFFDKFAOA; };
    ::System::String* IHEFFDKFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_IHEFFDKFAOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_IHEFFDKFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NELKHLLEDAL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NELKHLLEDAL { static constexpr ::std::uintptr_t rva = 0x1771D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELKHLLEDAL"; using Fn = Fn_NELKHLLEDAL; };
    ::System::String* NELKHLLEDAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_NELKHLLEDAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_NELKHLLEDAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOIBNFCCJCP = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_EOIBNFCCJCP { static constexpr ::std::uintptr_t rva = 0x1771D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIBNFCCJCP"; using Fn = Fn_EOIBNFCCJCP; };
    ::RPG::Client::TextID EOIBNFCCJCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_EOIBNFCCJCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_EOIBNFCCJCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCOGPCOEOHA = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_DCOGPCOEOHA { static constexpr ::std::uintptr_t rva = 0x1771D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOGPCOEOHA"; using Fn = Fn_DCOGPCOEOHA; };
    ::RPG::Client::TextID DCOGPCOEOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_DCOGPCOEOHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_DCOGPCOEOHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGPFGMAFPHK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AGPFGMAFPHK { static constexpr ::std::uintptr_t rva = 0x1771D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPFGMAFPHK"; using Fn = Fn_AGPFGMAFPHK; };
    ::System::UInt32 AGPFGMAFPHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_AGPFGMAFPHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_AGPFGMAFPHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNHMPIEGPAP = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NNHMPIEGPAP { static constexpr ::std::uintptr_t rva = 0x1771D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHMPIEGPAP"; using Fn = Fn_NNHMPIEGPAP; };
    ::RPG::Client::TextID NNHMPIEGPAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_NNHMPIEGPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_NNHMPIEGPAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLPDIMIEPMJ = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NLPDIMIEPMJ { static constexpr ::std::uintptr_t rva = 0x1771DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPDIMIEPMJ"; using Fn = Fn_NLPDIMIEPMJ; };
    ::RPG::Client::TextID NLPDIMIEPMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_NLPDIMIEPMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_NLPDIMIEPMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGMKPPGCGOA = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MGMKPPGCGOA { static constexpr ::std::uintptr_t rva = 0x1771DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMKPPGCGOA"; using Fn = Fn_MGMKPPGCGOA; };
    ::RPG::Client::TextID MGMKPPGCGOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_MGMKPPGCGOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_MGMKPPGCGOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCICIBKODJD = ::HFBADOAGDHH* (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook_NCICIBKODJD { static constexpr ::std::uintptr_t rva = 0x1771DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCICIBKODJD"; using Fn = Fn_NCICIBKODJD; };
    ::HFBADOAGDHH* NCICIBKODJD(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_NCICIBKODJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_NCICIBKODJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCCKBMAMHL = ::RPG::Client::TextID (*)(::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook_KBCCKBMAMHL { static constexpr ::std::uintptr_t rva = 0x1771D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCCKBMAMHL"; using Fn = Fn_KBCCKBMAMHL; };
    static ::RPG::Client::TextID KBCCKBMAMHL(::System::UInt32 a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_KBCCKBMAMHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_KBCCKBMAMHL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IAMKMOIIIMP = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IAMKMOIIIMP { static constexpr ::std::uintptr_t rva = 0x1771DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMKMOIIIMP"; using Fn = Fn_IAMKMOIIIMP; };
    static ::System::Boolean IAMKMOIIIMP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBADOAGDHH_IAMKMOIIIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBADOAGDHH_IAMKMOIIIMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBADOAGDHH) == 0x20, "HFBADOAGDHH size mismatch");
static_assert(offsetof(HFBADOAGDHH, IGHAHBNLIJA) == 0x10, "HFBADOAGDHH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HFBADOAGDHH, OHFLLIBJOFN) == 0x18, "HFBADOAGDHH.OHFLLIBJOFN offset mismatch");
UNITYSDK_DIAG_POP
