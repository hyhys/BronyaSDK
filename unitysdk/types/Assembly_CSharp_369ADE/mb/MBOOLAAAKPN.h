#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MBOOLAAAKPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8999A0)
#define MBOOLAAAKPN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC899BC0)
#define MBOOLAAAKPN_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC899D10)
#define MBOOLAAAKPN_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC899D20)
#define MBOOLAAAKPN_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xC899D30)
#define MBOOLAAAKPN_SET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xC899D40)
#define MBOOLAAAKPN_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xC899D50)
#define MBOOLAAAKPN_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xC899D60)
#define MBOOLAAAKPN_LBEGAHHDKBE_OFFSET UNITYSDK_OFFSET(0xC899D70)
#define MBOOLAAAKPN_KCELKIJLDKC_OFFSET UNITYSDK_OFFSET(0xC899E00)
#define MBOOLAAAKPN_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC899E50)
#define MBOOLAAAKPN_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xC89A050)
#define MBOOLAAAKPN_DPEBJDODCPH_OFFSET UNITYSDK_OFFSET(0xC89A0E0)
#define MBOOLAAAKPN_FCEDEJOKEIB_OFFSET UNITYSDK_OFFSET(0xC89A1A0)
#define MBOOLAAAKPN_GET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0xC89A1F0)
#define MBOOLAAAKPN_SET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0xC89A200)
#define MBOOLAAAKPN_LDKCEBJMFMA_OFFSET UNITYSDK_OFFSET(0xC89A210)
#define MBOOLAAAKPN_AMLFDDFDMFA_OFFSET UNITYSDK_OFFSET(0xC8999B0)
#define MBOOLAAAKPN_LEAMEFBBGMM_OFFSET UNITYSDK_OFFSET(0xC899C10)
#define MBOOLAAAKPN_NJPLIAOFMPC_OFFSET UNITYSDK_OFFSET(0xC89A260)
#define MBOOLAAAKPN_GCLHMIHPONH_OFFSET UNITYSDK_OFFSET(0xC899EF0)

namespace offsets {
struct MBOOLAAAKPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82137u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TimeScale_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeltaTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentFrame_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8999A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC899BC0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xC899D10u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0xC899D20u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTime = 0xC899D30u;
    static constexpr ::std::uintptr_t kRva_set_DeltaTime = 0xC899D40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0xC899D50u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0xC899D60u;
    static constexpr ::std::uintptr_t kRva_LBEGAHHDKBE = 0xC899D70u;
    static constexpr ::std::uintptr_t kRva_KCELKIJLDKC = 0xC899E00u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC899E50u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xC89A050u;
    static constexpr ::std::uintptr_t kRva_DPEBJDODCPH = 0xC89A0E0u;
    static constexpr ::std::uintptr_t kRva_FCEDEJOKEIB = 0xC89A1A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFrame = 0xC89A1F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFrame = 0xC89A200u;
    static constexpr ::std::uintptr_t kRva_LDKCEBJMFMA = 0xC89A210u;
    static constexpr ::std::uintptr_t kRva_AMLFDDFDMFA = 0xC8999B0u;
    static constexpr ::std::uintptr_t kRva_LEAMEFBBGMM = 0xC899C10u;
    static constexpr ::std::uintptr_t kRva_NJPLIAOFMPC = 0xC89A260u;
    static constexpr ::std::uintptr_t kRva_GCLHMIHPONH = 0xC899EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBOOLAAAKPN_TypeDefinitionIndex = 82137u;
#pragma pack(push, 1)
class MBOOLAAAKPN : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint m_TimeScale_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_DeltaTime_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_CurrentTime_k_u_BackingField; // 0x20
    ::System::UInt64 m_CurrentFrame_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8999A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC899BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xC899D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::RPG::GameCore::FixPoint get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0xC899D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaTime { static constexpr ::std::uintptr_t rva = 0xC899D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTime"; using Fn = Fn_get_DeltaTime; };
    ::RPG::GameCore::FixPoint get_DeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaTime = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DeltaTime { static constexpr ::std::uintptr_t rva = 0xC899D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaTime"; using Fn = Fn_set_DeltaTime; };
    ::System::Void set_DeltaTime(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_SET_DELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_SET_DELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0xC899D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::RPG::GameCore::FixPoint get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0xC899D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    ::System::Void set_CurrentTime(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_SET_CURRENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBEGAHHDKBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBEGAHHDKBE { static constexpr ::std::uintptr_t rva = 0xC899D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEGAHHDKBE"; using Fn = Fn_LBEGAHHDKBE; };
    ::System::Void LBEGAHHDKBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_LBEGAHHDKBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_LBEGAHHDKBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCELKIJLDKC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_KCELKIJLDKC { static constexpr ::std::uintptr_t rva = 0xC899E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCELKIJLDKC"; using Fn = Fn_KCELKIJLDKC; };
    ::RPG::GameCore::FixPoint KCELKIJLDKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_KCELKIJLDKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_KCELKIJLDKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC899E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xC89A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPEBJDODCPH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Single, const ::MethodInfo*);
    struct Hook_DPEBJDODCPH { static constexpr ::std::uintptr_t rva = 0xC89A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPEBJDODCPH"; using Fn = Fn_DPEBJDODCPH; };
    ::System::Void DPEBJDODCPH(::RPG::GameCore::FixPoint a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_DPEBJDODCPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_DPEBJDODCPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCEDEJOKEIB = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FCEDEJOKEIB { static constexpr ::std::uintptr_t rva = 0xC89A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCEDEJOKEIB"; using Fn = Fn_FCEDEJOKEIB; };
    ::System::Void FCEDEJOKEIB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_FCEDEJOKEIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_FCEDEJOKEIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFrame = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFrame { static constexpr ::std::uintptr_t rva = 0xC89A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFrame"; using Fn = Fn_get_CurrentFrame; };
    ::System::UInt64 get_CurrentFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_GET_CURRENTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_GET_CURRENTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFrame = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CurrentFrame { static constexpr ::std::uintptr_t rva = 0xC89A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFrame"; using Fn = Fn_set_CurrentFrame; };
    ::System::Void set_CurrentFrame(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_SET_CURRENTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_SET_CURRENTFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDKCEBJMFMA = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LDKCEBJMFMA { static constexpr ::std::uintptr_t rva = 0xC89A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKCEBJMFMA"; using Fn = Fn_LDKCEBJMFMA; };
    ::System::Void LDKCEBJMFMA(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_LDKCEBJMFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_LDKCEBJMFMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMLFDDFDMFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMLFDDFDMFA { static constexpr ::std::uintptr_t rva = 0xC8999B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLFDDFDMFA"; using Fn = Fn_AMLFDDFDMFA; };
    ::System::Void AMLFDDFDMFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_AMLFDDFDMFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_AMLFDDFDMFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEAMEFBBGMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEAMEFBBGMM { static constexpr ::std::uintptr_t rva = 0xC899C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEAMEFBBGMM"; using Fn = Fn_LEAMEFBBGMM; };
    ::System::Void LEAMEFBBGMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_LEAMEFBBGMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_LEAMEFBBGMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJPLIAOFMPC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NJPLIAOFMPC { static constexpr ::std::uintptr_t rva = 0xC89A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPLIAOFMPC"; using Fn = Fn_NJPLIAOFMPC; };
    ::System::Void NJPLIAOFMPC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_NJPLIAOFMPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_NJPLIAOFMPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCLHMIHPONH = ::RPG::GameCore::TimeScaleStack* (*)(void*, const ::MethodInfo*);
    struct Hook_GCLHMIHPONH { static constexpr ::std::uintptr_t rva = 0xC899EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCLHMIHPONH"; using Fn = Fn_GCLHMIHPONH; };
    ::RPG::GameCore::TimeScaleStack* GCLHMIHPONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOOLAAAKPN_GCLHMIHPONH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TimeScaleStack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOOLAAAKPN_GCLHMIHPONH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBOOLAAAKPN) == 0x30, "MBOOLAAAKPN size mismatch");
static_assert(offsetof(MBOOLAAAKPN, m_TimeScale_k_u_BackingField) == 0x10, "MBOOLAAAKPN.m_TimeScale_k_u_BackingField offset mismatch");
static_assert(offsetof(MBOOLAAAKPN, m_DeltaTime_k_u_BackingField) == 0x18, "MBOOLAAAKPN.m_DeltaTime_k_u_BackingField offset mismatch");
static_assert(offsetof(MBOOLAAAKPN, m_CurrentTime_k_u_BackingField) == 0x20, "MBOOLAAAKPN.m_CurrentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(MBOOLAAAKPN, m_CurrentFrame_k_u_BackingField) == 0x28, "MBOOLAAAKPN.m_CurrentFrame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
