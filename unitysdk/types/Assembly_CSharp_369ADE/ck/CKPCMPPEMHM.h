#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CKPCMPPEMHM_CTOR_OFFSET UNITYSDK_OFFSET(0xED3BE80)
#define CKPCMPPEMHM_GET_STARTPOS_OFFSET UNITYSDK_OFFSET(0xED3B980)
#define CKPCMPPEMHM_SET_STARTPOS_OFFSET UNITYSDK_OFFSET(0xED3B9A0)
#define CKPCMPPEMHM_GET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xED3B9B0)
#define CKPCMPPEMHM_SET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xED3B9D0)
#define CKPCMPPEMHM_GET_VY_OFFSET UNITYSDK_OFFSET(0xED3B9E0)
#define CKPCMPPEMHM_SET_VY_OFFSET UNITYSDK_OFFSET(0xED3B9F0)
#define CKPCMPPEMHM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xED3BA00)
#define CKPCMPPEMHM_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0xED3BC00)

namespace offsets {
struct CKPCMPPEMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82304u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Vy_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EndPos_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_StartPos_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED3BE80u;
    static constexpr ::std::uintptr_t kRva_get_StartPos = 0xED3B980u;
    static constexpr ::std::uintptr_t kRva_set_StartPos = 0xED3B9A0u;
    static constexpr ::std::uintptr_t kRva_get_EndPos = 0xED3B9B0u;
    static constexpr ::std::uintptr_t kRva_set_EndPos = 0xED3B9D0u;
    static constexpr ::std::uintptr_t kRva_get_Vy = 0xED3B9E0u;
    static constexpr ::std::uintptr_t kRva_set_Vy = 0xED3B9F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xED3BA00u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0xED3BC00u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKPCMPPEMHM_TypeDefinitionIndex = 82304u;
#pragma pack(push, 1)
class CKPCMPPEMHM : public ::BLLEONBDOMJ {
public:
    ::System::Single m_Vy_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 m_EndPos_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector3 m_StartPos_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED3BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPos { static constexpr ::std::uintptr_t rva = 0xED3B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPos"; using Fn = Fn_get_StartPos; };
    ::UnityEngine::Vector3 get_StartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_GET_STARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_GET_STARTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartPos { static constexpr ::std::uintptr_t rva = 0xED3B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPos"; using Fn = Fn_set_StartPos; };
    ::System::Void set_StartPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_SET_STARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_SET_STARTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPos { static constexpr ::std::uintptr_t rva = 0xED3B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPos"; using Fn = Fn_get_EndPos; };
    ::UnityEngine::Vector3 get_EndPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_GET_ENDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_GET_ENDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndPos { static constexpr ::std::uintptr_t rva = 0xED3B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPos"; using Fn = Fn_set_EndPos; };
    ::System::Void set_EndPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_SET_ENDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_SET_ENDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Vy = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vy { static constexpr ::std::uintptr_t rva = 0xED3B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vy"; using Fn = Fn_get_Vy; };
    ::System::Single get_Vy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_GET_VY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_GET_VY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Vy = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Vy { static constexpr ::std::uintptr_t rva = 0xED3B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Vy"; using Fn = Fn_set_Vy; };
    ::System::Void set_Vy(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_SET_VY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_SET_VY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CKPCMPPEMHM* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xED3BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CKPCMPPEMHM* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::ENFDMFGIJDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKPCMPPEMHM* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0xED3BC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPCMPPEMHM_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPCMPPEMHM_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKPCMPPEMHM) == 0x48, "CKPCMPPEMHM size mismatch");
static_assert(offsetof(CKPCMPPEMHM, m_Vy_k_u_BackingField) == 0x28, "CKPCMPPEMHM.m_Vy_k_u_BackingField offset mismatch");
static_assert(offsetof(CKPCMPPEMHM, m_EndPos_k_u_BackingField) == 0x2C, "CKPCMPPEMHM.m_EndPos_k_u_BackingField offset mismatch");
static_assert(offsetof(CKPCMPPEMHM, m_StartPos_k_u_BackingField) == 0x38, "CKPCMPPEMHM.m_StartPos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
