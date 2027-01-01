#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BINEKJFCLMP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NHKOBIDDGBE_CTOR_OFFSET UNITYSDK_OFFSET(0x2A220)
#define NHKOBIDDGBE_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0xCC59570)
#define NHKOBIDDGBE_KGOIAOOHGDG_OFFSET UNITYSDK_OFFSET(0x2A250)
#define NHKOBIDDGBE_GFMHJDBKIJA_OFFSET UNITYSDK_OFFSET(0x2A310)
#define NHKOBIDDGBE_ENKPHKGECEJ_OFFSET UNITYSDK_OFFSET(0x2A320)
#define NHKOBIDDGBE_GET_TARGETREGIONID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NHKOBIDDGBE_BAOHKIJPJFG_OFFSET UNITYSDK_OFFSET(0x2A380)
#define NHKOBIDDGBE_GET_TARGETPOSEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NHKOBIDDGBE_PGEHFODBEKE_OFFSET UNITYSDK_OFFSET(0xEE60)
#define NHKOBIDDGBE_OFEEJECDCCA_OFFSET UNITYSDK_OFFSET(0x3260)
#define NHKOBIDDGBE_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x2A390)
#define NHKOBIDDGBE_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x2A3B0)
#define NHKOBIDDGBE_JFCIGONIPOF_OFFSET UNITYSDK_OFFSET(0x2A3D0)
#define NHKOBIDDGBE_IEGKLLNGDFE_OFFSET UNITYSDK_OFFSET(0x2A3F0)
#define NHKOBIDDGBE_JLFCDCLGEHE_OFFSET UNITYSDK_OFFSET(0x2A410)

namespace offsets {
struct NHKOBIDDGBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62976u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetRegionID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TargetPoseID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_KDEGKPMCEKF = 0x8u;
    static constexpr ::std::size_t kField_BCAGKLKAFCF = 0xCu;
    static constexpr ::std::size_t kField_MLMBNKMFAIO = 0x10u;
    static constexpr ::std::size_t kField_AFHKPELKHDE = 0x14u;
    static constexpr ::std::size_t kField_LEJEEOFDHHN = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2A220u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0xCC59570u;
    static constexpr ::std::uintptr_t kRva_KGOIAOOHGDG = 0x2A250u;
    static constexpr ::std::uintptr_t kRva_GFMHJDBKIJA = 0x2A310u;
    static constexpr ::std::uintptr_t kRva_ENKPHKGECEJ = 0x2A320u;
    static constexpr ::std::uintptr_t kRva_get_TargetRegionID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_BAOHKIJPJFG = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_TargetPoseID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_PGEHFODBEKE = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_OFEEJECDCCA = 0x3260u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x2A390u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x2A3B0u;
    static constexpr ::std::uintptr_t kRva_JFCIGONIPOF = 0x2A3D0u;
    static constexpr ::std::uintptr_t kRva_IEGKLLNGDFE = 0x2A3F0u;
    static constexpr ::std::uintptr_t kRva_JLFCDCLGEHE = 0x2A410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHKOBIDDGBE_TypeDefinitionIndex = 62976u;
#pragma pack(push, 1)
struct NHKOBIDDGBE {
    ::System::Int32 m_TargetRegionID_k_u_BackingField; // 0x0
    ::System::UInt32 m_TargetPoseID_k_u_BackingField; // 0x4
    ::System::Boolean KDEGKPMCEKF; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 BCAGKLKAFCF; // 0xC
    ::System::UInt32 MLMBNKMFAIO; // 0x10
    ::UnityEngine::Matrix4x4 AFHKPELKHDE; // 0x14
    ::BINEKJFCLMP LEJEEOFDHHN; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BINEKJFCLMP, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BINEKJFCLMP a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BINEKJFCLMP, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::NHKOBIDDGBE (*)(::BINEKJFCLMP, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0xCC59570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::NHKOBIDDGBE BBNJCKPKPDN(::BINEKJFCLMP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHKOBIDDGBE (*)(::BINEKJFCLMP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KGOIAOOHGDG = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_KGOIAOOHGDG { static constexpr ::std::uintptr_t rva = 0x2A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOIAOOHGDG"; using Fn = Fn_KGOIAOOHGDG; };
    ::System::Void KGOIAOOHGDG(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_KGOIAOOHGDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_KGOIAOOHGDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFMHJDBKIJA = ::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_GFMHJDBKIJA { static constexpr ::std::uintptr_t rva = 0x2A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMHJDBKIJA"; using Fn = Fn_GFMHJDBKIJA; };
    ::System::Boolean GFMHJDBKIJA(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_GFMHJDBKIJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_GFMHJDBKIJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENKPHKGECEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENKPHKGECEJ { static constexpr ::std::uintptr_t rva = 0x2A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENKPHKGECEJ"; using Fn = Fn_ENKPHKGECEJ; };
    ::System::Boolean ENKPHKGECEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_ENKPHKGECEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_ENKPHKGECEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRegionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRegionID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRegionID"; using Fn = Fn_get_TargetRegionID; };
    ::System::Int32 get_TargetRegionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_GET_TARGETREGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_GET_TARGETREGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAOHKIJPJFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BAOHKIJPJFG { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOHKIJPJFG"; using Fn = Fn_BAOHKIJPJFG; };
    ::System::Boolean BAOHKIJPJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_BAOHKIJPJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_BAOHKIJPJFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetPoseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPoseID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPoseID"; using Fn = Fn_get_TargetPoseID; };
    ::System::UInt32 get_TargetPoseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_GET_TARGETPOSEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_GET_TARGETPOSEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGEHFODBEKE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGEHFODBEKE { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEHFODBEKE"; using Fn = Fn_PGEHFODBEKE; };
    ::System::UInt32 PGEHFODBEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_PGEHFODBEKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_PGEHFODBEKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFEEJECDCCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OFEEJECDCCA { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEEJECDCCA"; using Fn = Fn_OFEEJECDCCA; };
    ::System::UInt32 OFEEJECDCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_OFEEJECDCCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_OFEEJECDCCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x2A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x2A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFCIGONIPOF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JFCIGONIPOF { static constexpr ::std::uintptr_t rva = 0x2A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCIGONIPOF"; using Fn = Fn_JFCIGONIPOF; };
    ::UnityEngine::Vector3 JFCIGONIPOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_JFCIGONIPOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_JFCIGONIPOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGKLLNGDFE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_IEGKLLNGDFE { static constexpr ::std::uintptr_t rva = 0x2A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGKLLNGDFE"; using Fn = Fn_IEGKLLNGDFE; };
    ::UnityEngine::Quaternion IEGKLLNGDFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_IEGKLLNGDFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_IEGKLLNGDFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLFCDCLGEHE = ::BINEKJFCLMP (*)(void*, const ::MethodInfo*);
    struct Hook_JLFCDCLGEHE { static constexpr ::std::uintptr_t rva = 0x2A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFCDCLGEHE"; using Fn = Fn_JLFCDCLGEHE; };
    ::BINEKJFCLMP JLFCDCLGEHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKOBIDDGBE_JLFCDCLGEHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BINEKJFCLMP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKOBIDDGBE_JLFCDCLGEHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHKOBIDDGBE) == 0x70, "NHKOBIDDGBE size mismatch");
static_assert(offsetof(NHKOBIDDGBE, m_TargetRegionID_k_u_BackingField) == 0x0, "NHKOBIDDGBE.m_TargetRegionID_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKOBIDDGBE, m_TargetPoseID_k_u_BackingField) == 0x4, "NHKOBIDDGBE.m_TargetPoseID_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKOBIDDGBE, KDEGKPMCEKF) == 0x8, "NHKOBIDDGBE.KDEGKPMCEKF offset mismatch");
static_assert(offsetof(NHKOBIDDGBE, BCAGKLKAFCF) == 0xC, "NHKOBIDDGBE.BCAGKLKAFCF offset mismatch");
static_assert(offsetof(NHKOBIDDGBE, MLMBNKMFAIO) == 0x10, "NHKOBIDDGBE.MLMBNKMFAIO offset mismatch");
static_assert(offsetof(NHKOBIDDGBE, AFHKPELKHDE) == 0x14, "NHKOBIDDGBE.AFHKPELKHDE offset mismatch");
static_assert(offsetof(NHKOBIDDGBE, LEJEEOFDHHN) == 0x54, "NHKOBIDDGBE.LEJEEOFDHHN offset mismatch");
UNITYSDK_DIAG_POP
