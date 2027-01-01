#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EENGOMFCDEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C0800)
#define EENGOMFCDEI_GET_INITRANDSEED_OFFSET UNITYSDK_OFFSET(0x1E5BFE40)
#define EENGOMFCDEI_SET_INITRANDSEED_OFFSET UNITYSDK_OFFSET(0x1E5BFE50)
#define EENGOMFCDEI_GET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET UNITYSDK_OFFSET(0x1E5BFE60)
#define EENGOMFCDEI_SET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET UNITYSDK_OFFSET(0x1E5BFE70)
#define EENGOMFCDEI_GET_NEXTFIELDEFFECTID_OFFSET UNITYSDK_OFFSET(0x1E5BFE80)
#define EENGOMFCDEI_SET_NEXTFIELDEFFECTID_OFFSET UNITYSDK_OFFSET(0x1E5BFE90)
#define EENGOMFCDEI_GET_TIMEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x1E5BFEA0)
#define EENGOMFCDEI_SET_TIMEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x1E5BFEB0)
#define EENGOMFCDEI_GET_PAUSECAT_OFFSET UNITYSDK_OFFSET(0x1E5BFEC0)
#define EENGOMFCDEI_SET_PAUSECAT_OFFSET UNITYSDK_OFFSET(0x1E5BFED0)
#define EENGOMFCDEI_HKNFHJAAJDJ_OFFSET UNITYSDK_OFFSET(0x1E5BFEE0)
#define EENGOMFCDEI_ELMMLBPKEPK_OFFSET UNITYSDK_OFFSET(0x1E5BFF40)
#define EENGOMFCDEI_FDNDIGBEAEJ_OFFSET UNITYSDK_OFFSET(0x1E5C0270)
#define EENGOMFCDEI_KPNHFGDPOMI_OFFSET UNITYSDK_OFFSET(0x1E5C0440)
#define EENGOMFCDEI_IPONPGLGGBE_OFFSET UNITYSDK_OFFSET(0x1E5C0610)

namespace offsets {
struct EENGOMFCDEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39038u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODGHIDJAPP = 0x10u;
    static constexpr ::std::size_t kField_HCCKOGIHLPK = 0x18u;
    static constexpr ::std::size_t kField_DJGJFJNDDLP = 0x20u;
    static constexpr ::std::size_t kField_EKLCLHAKJFN = 0x28u;
    static constexpr ::std::size_t kField_CKGKBLMDCLJ = 0x2Cu;
    static constexpr ::std::size_t kField_m_InitRandSeed_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NextFieldEffectID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_NEIHFJGJPHH = 0x38u;
    static constexpr ::std::size_t kField_DLMMGPLEGOF = 0x3Cu;
    static constexpr ::std::size_t kField_m_PauseCat_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_TimeDynamicScale_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_KeepRunWithoutOnlinePlayer_k_u_BackingField = 0x3Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C0800u;
    static constexpr ::std::uintptr_t kRva_get_InitRandSeed = 0x1E5BFE40u;
    static constexpr ::std::uintptr_t kRva_set_InitRandSeed = 0x1E5BFE50u;
    static constexpr ::std::uintptr_t kRva_get_KeepRunWithoutOnlinePlayer = 0x1E5BFE60u;
    static constexpr ::std::uintptr_t kRva_set_KeepRunWithoutOnlinePlayer = 0x1E5BFE70u;
    static constexpr ::std::uintptr_t kRva_get_NextFieldEffectID = 0x1E5BFE80u;
    static constexpr ::std::uintptr_t kRva_set_NextFieldEffectID = 0x1E5BFE90u;
    static constexpr ::std::uintptr_t kRva_get_TimeDynamicScale = 0x1E5BFEA0u;
    static constexpr ::std::uintptr_t kRva_set_TimeDynamicScale = 0x1E5BFEB0u;
    static constexpr ::std::uintptr_t kRva_get_PauseCat = 0x1E5BFEC0u;
    static constexpr ::std::uintptr_t kRva_set_PauseCat = 0x1E5BFED0u;
    static constexpr ::std::uintptr_t kRva_HKNFHJAAJDJ = 0x1E5BFEE0u;
    static constexpr ::std::uintptr_t kRva_ELMMLBPKEPK = 0x1E5BFF40u;
    static constexpr ::std::uintptr_t kRva_FDNDIGBEAEJ = 0x1E5C0270u;
    static constexpr ::std::uintptr_t kRva_KPNHFGDPOMI = 0x1E5C0440u;
    static constexpr ::std::uintptr_t kRva_IPONPGLGGBE = 0x1E5C0610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EENGOMFCDEI_TypeDefinitionIndex = 39038u;
#pragma pack(push, 1)
class EENGOMFCDEI : public ::Il2CppObject {
public:
    using u_u_c = ::EENGOMFCDEI__u_u_c;
    ::Il2CppArray<::System::UInt32>* FODGHIDJAPP; // 0x10
    ::Il2CppArray<::Il2CppList<::System::UInt32>*>* HCCKOGIHLPK; // 0x18
    ::Il2CppArray<::System::UInt32>* DJGJFJNDDLP; // 0x20
    ::System::UInt32 EKLCLHAKJFN; // 0x28
    ::System::UInt32 CKGKBLMDCLJ; // 0x2C
    ::System::Int32 m_InitRandSeed_k_u_BackingField; // 0x30
    ::System::UInt32 m_NextFieldEffectID_k_u_BackingField; // 0x34
    ::System::UInt32 NEIHFJGJPHH; // 0x38
    ::System::Boolean DLMMGPLEGOF; // 0x3C
    ::System::Boolean m_PauseCat_k_u_BackingField; // 0x3D
    ::System::Boolean m_TimeDynamicScale_k_u_BackingField; // 0x3E
    ::System::Boolean m_KeepRunWithoutOnlinePlayer_k_u_BackingField; // 0x3F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitRandSeed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitRandSeed { static constexpr ::std::uintptr_t rva = 0x1E5BFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitRandSeed"; using Fn = Fn_get_InitRandSeed; };
    ::System::Int32 get_InitRandSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_GET_INITRANDSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_GET_INITRANDSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitRandSeed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InitRandSeed { static constexpr ::std::uintptr_t rva = 0x1E5BFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitRandSeed"; using Fn = Fn_set_InitRandSeed; };
    ::System::Void set_InitRandSeed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_SET_INITRANDSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_SET_INITRANDSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeepRunWithoutOnlinePlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepRunWithoutOnlinePlayer { static constexpr ::std::uintptr_t rva = 0x1E5BFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepRunWithoutOnlinePlayer"; using Fn = Fn_get_KeepRunWithoutOnlinePlayer; };
    ::System::Boolean get_KeepRunWithoutOnlinePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_GET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_GET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeepRunWithoutOnlinePlayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeepRunWithoutOnlinePlayer { static constexpr ::std::uintptr_t rva = 0x1E5BFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeepRunWithoutOnlinePlayer"; using Fn = Fn_set_KeepRunWithoutOnlinePlayer; };
    ::System::Void set_KeepRunWithoutOnlinePlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_SET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_SET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextFieldEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextFieldEffectID { static constexpr ::std::uintptr_t rva = 0x1E5BFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextFieldEffectID"; using Fn = Fn_get_NextFieldEffectID; };
    ::System::UInt32 get_NextFieldEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_GET_NEXTFIELDEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_GET_NEXTFIELDEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextFieldEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextFieldEffectID { static constexpr ::std::uintptr_t rva = 0x1E5BFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextFieldEffectID"; using Fn = Fn_set_NextFieldEffectID; };
    ::System::Void set_NextFieldEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_SET_NEXTFIELDEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_SET_NEXTFIELDEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeDynamicScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeDynamicScale { static constexpr ::std::uintptr_t rva = 0x1E5BFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeDynamicScale"; using Fn = Fn_get_TimeDynamicScale; };
    ::System::Boolean get_TimeDynamicScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_GET_TIMEDYNAMICSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_GET_TIMEDYNAMICSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeDynamicScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TimeDynamicScale { static constexpr ::std::uintptr_t rva = 0x1E5BFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeDynamicScale"; using Fn = Fn_set_TimeDynamicScale; };
    ::System::Void set_TimeDynamicScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_SET_TIMEDYNAMICSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_SET_TIMEDYNAMICSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PauseCat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseCat { static constexpr ::std::uintptr_t rva = 0x1E5BFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseCat"; using Fn = Fn_get_PauseCat; };
    ::System::Boolean get_PauseCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_GET_PAUSECAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_GET_PAUSECAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PauseCat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PauseCat { static constexpr ::std::uintptr_t rva = 0x1E5BFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseCat"; using Fn = Fn_set_PauseCat; };
    ::System::Void set_PauseCat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_SET_PAUSECAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_SET_PAUSECAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKNFHJAAJDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKNFHJAAJDJ { static constexpr ::std::uintptr_t rva = 0x1E5BFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNFHJAAJDJ"; using Fn = Fn_HKNFHJAAJDJ; };
    ::System::Void HKNFHJAAJDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_HKNFHJAAJDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_HKNFHJAAJDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELMMLBPKEPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELMMLBPKEPK { static constexpr ::std::uintptr_t rva = 0x1E5BFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMMLBPKEPK"; using Fn = Fn_ELMMLBPKEPK; };
    ::System::Void ELMMLBPKEPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_ELMMLBPKEPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_ELMMLBPKEPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNDIGBEAEJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FDNDIGBEAEJ { static constexpr ::std::uintptr_t rva = 0x1E5C0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNDIGBEAEJ"; using Fn = Fn_FDNDIGBEAEJ; };
    ::System::Void FDNDIGBEAEJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_FDNDIGBEAEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_FDNDIGBEAEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPNHFGDPOMI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPNHFGDPOMI { static constexpr ::std::uintptr_t rva = 0x1E5C0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNHFGDPOMI"; using Fn = Fn_KPNHFGDPOMI; };
    ::System::Void KPNHFGDPOMI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_KPNHFGDPOMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_KPNHFGDPOMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPONPGLGGBE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IPONPGLGGBE { static constexpr ::std::uintptr_t rva = 0x1E5C0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPONPGLGGBE"; using Fn = Fn_IPONPGLGGBE; };
    ::System::Void IPONPGLGGBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENGOMFCDEI_IPONPGLGGBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENGOMFCDEI_IPONPGLGGBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EENGOMFCDEI) == 0x40, "EENGOMFCDEI size mismatch");
static_assert(offsetof(EENGOMFCDEI, FODGHIDJAPP) == 0x10, "EENGOMFCDEI.FODGHIDJAPP offset mismatch");
static_assert(offsetof(EENGOMFCDEI, HCCKOGIHLPK) == 0x18, "EENGOMFCDEI.HCCKOGIHLPK offset mismatch");
static_assert(offsetof(EENGOMFCDEI, DJGJFJNDDLP) == 0x20, "EENGOMFCDEI.DJGJFJNDDLP offset mismatch");
static_assert(offsetof(EENGOMFCDEI, EKLCLHAKJFN) == 0x28, "EENGOMFCDEI.EKLCLHAKJFN offset mismatch");
static_assert(offsetof(EENGOMFCDEI, CKGKBLMDCLJ) == 0x2C, "EENGOMFCDEI.CKGKBLMDCLJ offset mismatch");
static_assert(offsetof(EENGOMFCDEI, m_InitRandSeed_k_u_BackingField) == 0x30, "EENGOMFCDEI.m_InitRandSeed_k_u_BackingField offset mismatch");
static_assert(offsetof(EENGOMFCDEI, m_NextFieldEffectID_k_u_BackingField) == 0x34, "EENGOMFCDEI.m_NextFieldEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(EENGOMFCDEI, NEIHFJGJPHH) == 0x38, "EENGOMFCDEI.NEIHFJGJPHH offset mismatch");
static_assert(offsetof(EENGOMFCDEI, DLMMGPLEGOF) == 0x3C, "EENGOMFCDEI.DLMMGPLEGOF offset mismatch");
static_assert(offsetof(EENGOMFCDEI, m_PauseCat_k_u_BackingField) == 0x3D, "EENGOMFCDEI.m_PauseCat_k_u_BackingField offset mismatch");
static_assert(offsetof(EENGOMFCDEI, m_TimeDynamicScale_k_u_BackingField) == 0x3E, "EENGOMFCDEI.m_TimeDynamicScale_k_u_BackingField offset mismatch");
static_assert(offsetof(EENGOMFCDEI, m_KeepRunWithoutOnlinePlayer_k_u_BackingField) == 0x3F, "EENGOMFCDEI.m_KeepRunWithoutOnlinePlayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
