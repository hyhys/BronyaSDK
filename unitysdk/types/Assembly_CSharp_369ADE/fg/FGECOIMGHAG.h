#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FGECOIMGHAG_CTOR_OFFSET UNITYSDK_OFFSET(0x171A2EB0)
#define FGECOIMGHAG_GET_STARTPOS_OFFSET UNITYSDK_OFFSET(0x171A2870)
#define FGECOIMGHAG_SET_STARTPOS_OFFSET UNITYSDK_OFFSET(0x171A2890)
#define FGECOIMGHAG_GET_ENDPOS_OFFSET UNITYSDK_OFFSET(0x171A28A0)
#define FGECOIMGHAG_SET_ENDPOS_OFFSET UNITYSDK_OFFSET(0x171A28C0)
#define FGECOIMGHAG_GET_V0_OFFSET UNITYSDK_OFFSET(0x171A28D0)
#define FGECOIMGHAG_SET_V0_OFFSET UNITYSDK_OFFSET(0x171A28F0)
#define FGECOIMGHAG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171A2900)
#define FGECOIMGHAG_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x171A2BA0)

namespace offsets {
struct FGECOIMGHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82307u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndPos_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StartPos_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_V0_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A2EB0u;
    static constexpr ::std::uintptr_t kRva_get_StartPos = 0x171A2870u;
    static constexpr ::std::uintptr_t kRva_set_StartPos = 0x171A2890u;
    static constexpr ::std::uintptr_t kRva_get_EndPos = 0x171A28A0u;
    static constexpr ::std::uintptr_t kRva_set_EndPos = 0x171A28C0u;
    static constexpr ::std::uintptr_t kRva_get_V0 = 0x171A28D0u;
    static constexpr ::std::uintptr_t kRva_set_V0 = 0x171A28F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171A2900u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x171A2BA0u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGECOIMGHAG_TypeDefinitionIndex = 82307u;
#pragma pack(push, 1)
class FGECOIMGHAG : public ::BLLEONBDOMJ {
public:
    ::UnityEngine::Vector3 m_EndPos_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 m_StartPos_k_u_BackingField; // 0x34
    ::UnityEngine::Vector3 m_V0_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPos { static constexpr ::std::uintptr_t rva = 0x171A2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPos"; using Fn = Fn_get_StartPos; };
    ::UnityEngine::Vector3 get_StartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_GET_STARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_GET_STARTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartPos { static constexpr ::std::uintptr_t rva = 0x171A2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPos"; using Fn = Fn_set_StartPos; };
    ::System::Void set_StartPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_SET_STARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_SET_STARTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPos { static constexpr ::std::uintptr_t rva = 0x171A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPos"; using Fn = Fn_get_EndPos; };
    ::UnityEngine::Vector3 get_EndPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_GET_ENDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_GET_ENDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndPos { static constexpr ::std::uintptr_t rva = 0x171A28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPos"; using Fn = Fn_set_EndPos; };
    ::System::Void set_EndPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_SET_ENDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_SET_ENDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_V0 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_V0 { static constexpr ::std::uintptr_t rva = 0x171A28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_V0"; using Fn = Fn_get_V0; };
    ::UnityEngine::Vector3 get_V0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_GET_V0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_GET_V0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_V0 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_V0 { static constexpr ::std::uintptr_t rva = 0x171A28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_V0"; using Fn = Fn_set_V0; };
    ::System::Void set_V0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_SET_V0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_SET_V0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FGECOIMGHAG* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171A2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FGECOIMGHAG* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::ENFDMFGIJDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGECOIMGHAG* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x171A2BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGECOIMGHAG_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGECOIMGHAG_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGECOIMGHAG) == 0x50, "FGECOIMGHAG size mismatch");
static_assert(offsetof(FGECOIMGHAG, m_EndPos_k_u_BackingField) == 0x28, "FGECOIMGHAG.m_EndPos_k_u_BackingField offset mismatch");
static_assert(offsetof(FGECOIMGHAG, m_StartPos_k_u_BackingField) == 0x34, "FGECOIMGHAG.m_StartPos_k_u_BackingField offset mismatch");
static_assert(offsetof(FGECOIMGHAG, m_V0_k_u_BackingField) == 0x40, "FGECOIMGHAG.m_V0_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
