#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IMJAFIDKDKK_POLCNFCECHB_OFFSET UNITYSDK_OFFSET(0xBE8F860)
#define IMJAFIDKDKK_HDKJMNPDHJH_OFFSET UNITYSDK_OFFSET(0xBE8F980)
#define IMJAFIDKDKK_FLOFCCPEDBF_OFFSET UNITYSDK_OFFSET(0xBE8FC20)
#define IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_2 UNITYSDK_OFFSET(0xBE8FD30)
#define IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_3 UNITYSDK_OFFSET(0xBE90050)
#define IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_4 UNITYSDK_OFFSET(0xBE90310)
#define IMJAFIDKDKK_GDEGLHNDNFJ_OFFSET UNITYSDK_OFFSET(0x11EE0)
#define IMJAFIDKDKK_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x11F00)
#define IMJAFIDKDKK_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x11FE0)
#define IMJAFIDKDKK_GET_ORIGINMATRIX_OFFSET UNITYSDK_OFFSET(0x120A0)
#define IMJAFIDKDKK_SET_ORIGINMATRIX_OFFSET UNITYSDK_OFFSET(0x120D0)
#define IMJAFIDKDKK_OKHJOMMDKHI_OFFSET UNITYSDK_OFFSET(0x120F0)
#define IMJAFIDKDKK_CEMAMBKBLFP_OFFSET UNITYSDK_OFFSET(0x121A0)

namespace offsets {
struct IMJAFIDKDKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63129u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OriginMatrix_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_POLCNFCECHB = 0xBE8F860u;
    static constexpr ::std::uintptr_t kRva_HDKJMNPDHJH = 0xBE8F980u;
    static constexpr ::std::uintptr_t kRva_FLOFCCPEDBF = 0xBE8FC20u;
    static constexpr ::std::uintptr_t kRva_FLOFCCPEDBF_2 = 0xBE8FD30u;
    static constexpr ::std::uintptr_t kRva_FLOFCCPEDBF_3 = 0xBE90050u;
    static constexpr ::std::uintptr_t kRva_FLOFCCPEDBF_4 = 0xBE90310u;
    static constexpr ::std::uintptr_t kRva_GDEGLHNDNFJ = 0x11EE0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x11F00u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x11FE0u;
    static constexpr ::std::uintptr_t kRva_get_OriginMatrix = 0x120A0u;
    static constexpr ::std::uintptr_t kRva_set_OriginMatrix = 0x120D0u;
    static constexpr ::std::uintptr_t kRva_OKHJOMMDKHI = 0x120F0u;
    static constexpr ::std::uintptr_t kRva_CEMAMBKBLFP = 0x121A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMJAFIDKDKK_TypeDefinitionIndex = 63129u;
#pragma pack(push, 1)
struct IMJAFIDKDKK {
    ::UnityEngine::Matrix4x4 m_OriginMatrix_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_POLCNFCECHB = ::IMJAFIDKDKK (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_POLCNFCECHB { static constexpr ::std::uintptr_t rva = 0xBE8F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POLCNFCECHB"; using Fn = Fn_POLCNFCECHB; };
    static ::IMJAFIDKDKK POLCNFCECHB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_POLCNFCECHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMJAFIDKDKK (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_POLCNFCECHB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HDKJMNPDHJH = ::IMJAFIDKDKK (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_HDKJMNPDHJH { static constexpr ::std::uintptr_t rva = 0xBE8F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKJMNPDHJH"; using Fn = Fn_HDKJMNPDHJH; };
    static ::IMJAFIDKDKK HDKJMNPDHJH(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_HDKJMNPDHJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMJAFIDKDKK (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_HDKJMNPDHJH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLOFCCPEDBF = ::IMJAFIDKDKK (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_FLOFCCPEDBF { static constexpr ::std::uintptr_t rva = 0xBE8FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOFCCPEDBF"; using Fn = Fn_FLOFCCPEDBF; };
    static ::IMJAFIDKDKK FLOFCCPEDBF(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_FLOFCCPEDBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMJAFIDKDKK (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_FLOFCCPEDBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLOFCCPEDBF_2 = ::IMJAFIDKDKK (*)(::RPG::Client::MapNpcDef*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_FLOFCCPEDBF_2 { static constexpr ::std::uintptr_t rva = 0xBE8FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOFCCPEDBF"; using Fn = Fn_FLOFCCPEDBF_2; };
    static ::IMJAFIDKDKK FLOFCCPEDBF_2(::RPG::Client::MapNpcDef* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMJAFIDKDKK (*)(::RPG::Client::MapNpcDef*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLOFCCPEDBF_3 = ::IMJAFIDKDKK (*)(::RPG::Client::MapNpcDef*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_FLOFCCPEDBF_3 { static constexpr ::std::uintptr_t rva = 0xBE90050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOFCCPEDBF"; using Fn = Fn_FLOFCCPEDBF_3; };
    static ::IMJAFIDKDKK FLOFCCPEDBF_3(::RPG::Client::MapNpcDef* a1, ::RPG::Client::NavMap::IMapDataSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMJAFIDKDKK (*)(::RPG::Client::MapNpcDef*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLOFCCPEDBF_4 = ::IMJAFIDKDKK (*)(::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FLOFCCPEDBF_4 { static constexpr ::std::uintptr_t rva = 0xBE90310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOFCCPEDBF"; using Fn = Fn_FLOFCCPEDBF_4; };
    static ::IMJAFIDKDKK FLOFCCPEDBF_4(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMJAFIDKDKK (*)(::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_FLOFCCPEDBF_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GDEGLHNDNFJ = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_GDEGLHNDNFJ { static constexpr ::std::uintptr_t rva = 0x11EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEGLHNDNFJ"; using Fn = Fn_GDEGLHNDNFJ; };
    ::UnityEngine::Matrix4x4 GDEGLHNDNFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_GDEGLHNDNFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_GDEGLHNDNFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x11F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x11FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginMatrix { static constexpr ::std::uintptr_t rva = 0x120A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginMatrix"; using Fn = Fn_get_OriginMatrix; };
    ::UnityEngine::Matrix4x4 get_OriginMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_GET_ORIGINMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_GET_ORIGINMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_OriginMatrix { static constexpr ::std::uintptr_t rva = 0x120D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginMatrix"; using Fn = Fn_set_OriginMatrix; };
    ::System::Void set_OriginMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_SET_ORIGINMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_SET_ORIGINMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKHJOMMDKHI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OKHJOMMDKHI { static constexpr ::std::uintptr_t rva = 0x120F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHJOMMDKHI"; using Fn = Fn_OKHJOMMDKHI; };
    ::UnityEngine::Vector3 OKHJOMMDKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_OKHJOMMDKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_OKHJOMMDKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEMAMBKBLFP = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CEMAMBKBLFP { static constexpr ::std::uintptr_t rva = 0x121A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMAMBKBLFP"; using Fn = Fn_CEMAMBKBLFP; };
    ::UnityEngine::Quaternion CEMAMBKBLFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJAFIDKDKK_CEMAMBKBLFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJAFIDKDKK_CEMAMBKBLFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMJAFIDKDKK) == 0x40, "IMJAFIDKDKK size mismatch");
static_assert(offsetof(IMJAFIDKDKK, m_OriginMatrix_k_u_BackingField) == 0x0, "IMJAFIDKDKK.m_OriginMatrix_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
