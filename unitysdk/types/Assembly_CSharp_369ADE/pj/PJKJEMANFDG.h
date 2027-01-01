#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PJKJEMANFDG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DF2C0)
#define PJKJEMANFDG_NMELICOMEBB_OFFSET UNITYSDK_OFFSET(0xD3DF310)
#define PJKJEMANFDG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD3DF360)
#define PJKJEMANFDG_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xD3DF5A0)
#define PJKJEMANFDG_HLJHEPLOBHJ_OFFSET UNITYSDK_OFFSET(0xD3DF480)
#define PJKJEMANFDG_LGGOKCECICK_OFFSET UNITYSDK_OFFSET(0xD3DF9F0)
#define PJKJEMANFDG_HLFFMDJLJOE_OFFSET UNITYSDK_OFFSET(0xD3E0280)
#define PJKJEMANFDG_IHFBDJPHCHE_OFFSET UNITYSDK_OFFSET(0xD3E0800)
#define PJKJEMANFDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3E0D80)
#define PJKJEMANFDG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD3E0DE0)
#define PJKJEMANFDG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD3E0DF0)

namespace offsets {
struct PJKJEMANFDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59418u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKFFPBJJBCE = 0x10u;
    static constexpr ::std::size_t kField_FKKOAHGDFID = 0x18u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x20u;
    static constexpr ::std::size_t kField_KLDHNODMBCM = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_PBOBGOFNGMH = 0x38u;
    static constexpr ::std::size_t kField_NMDGJILDMLO = 0x40u;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0x48u;
    static constexpr ::std::size_t kField_DGCMJKHDPJH = 0x54u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x55u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x56u;
    static constexpr ::std::size_t kField_GHHCEKAKAAO = 0x58u;
    static constexpr ::std::size_t kField_JMKACDADNGI = 0x64u;
    static constexpr ::std::size_t kField_HBCJEGADKGF = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DF2C0u;
    static constexpr ::std::uintptr_t kRva_NMELICOMEBB = 0xD3DF310u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD3DF360u;
    static constexpr ::std::uintptr_t kRva_ONKHPOCEODP = 0xD3DF5A0u;
    static constexpr ::std::uintptr_t kRva_HLJHEPLOBHJ = 0xD3DF480u;
    static constexpr ::std::uintptr_t kRva_LGGOKCECICK = 0xD3DF9F0u;
    static constexpr ::std::uintptr_t kRva_HLFFMDJLJOE = 0xD3E0280u;
    static constexpr ::std::uintptr_t kRva_IHFBDJPHCHE = 0xD3E0800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3E0D80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xD3E0DE0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xD3E0DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJKJEMANFDG_TypeDefinitionIndex = 59418u;
#pragma pack(push, 1)
class PJKJEMANFDG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* NKFFPBJJBCE; // 0x10
    ::Il2CppArray<::System::Single>* FKKOAHGDFID; // 0x18
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x20
    ::RPG::GameCore::LevelCurveInstance* KLDHNODMBCM; // 0x28
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x30
    ::MEPPNFLLMEN* PBOBGOFNGMH; // 0x38
    ::MJEOAJOAKOD* NMDGJILDMLO; // 0x40
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0x48
    ::System::Boolean DGCMJKHDPJH; // 0x54
    ::System::Boolean HDJOGGDMCIO; // 0x55
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::UnityEngine::Vector3 GHHCEKAKAAO; // 0x58
    ::System::Single JMKACDADNGI; // 0x64
    ::System::Single HBCJEGADKGF; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMELICOMEBB = ::MJEOAJOAKOD* (*)(void*, const ::MethodInfo*);
    struct Hook_NMELICOMEBB { static constexpr ::std::uintptr_t rva = 0xD3DF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMELICOMEBB"; using Fn = Fn_NMELICOMEBB; };
    ::MJEOAJOAKOD* NMELICOMEBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_NMELICOMEBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJEOAJOAKOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_NMELICOMEBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD3DF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKHPOCEODP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONKHPOCEODP { static constexpr ::std::uintptr_t rva = 0xD3DF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKHPOCEODP"; using Fn = Fn_ONKHPOCEODP; };
    ::System::Void ONKHPOCEODP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_ONKHPOCEODP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_ONKHPOCEODP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLJHEPLOBHJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLJHEPLOBHJ { static constexpr ::std::uintptr_t rva = 0xD3DF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJHEPLOBHJ"; using Fn = Fn_HLJHEPLOBHJ; };
    ::System::Void HLJHEPLOBHJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_HLJHEPLOBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_HLJHEPLOBHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGGOKCECICK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGGOKCECICK { static constexpr ::std::uintptr_t rva = 0xD3DF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGGOKCECICK"; using Fn = Fn_LGGOKCECICK; };
    ::System::Boolean LGGOKCECICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_LGGOKCECICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_LGGOKCECICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLFFMDJLJOE = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HLFFMDJLJOE { static constexpr ::std::uintptr_t rva = 0xD3E0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLFFMDJLJOE"; using Fn = Fn_HLFFMDJLJOE; };
    ::UnityEngine::Vector3 HLFFMDJLJOE(::System::Single a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_HLFFMDJLJOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_HLFFMDJLJOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHFBDJPHCHE = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IHFBDJPHCHE { static constexpr ::std::uintptr_t rva = 0xD3E0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFBDJPHCHE"; using Fn = Fn_IHFBDJPHCHE; };
    ::System::Void IHFBDJPHCHE(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_IHFBDJPHCHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_IHFBDJPHCHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3E0D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xD3E0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xD3E0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKJEMANFDG_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKJEMANFDG_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJKJEMANFDG) == 0x70, "PJKJEMANFDG size mismatch");
static_assert(offsetof(PJKJEMANFDG, NKFFPBJJBCE) == 0x10, "PJKJEMANFDG.NKFFPBJJBCE offset mismatch");
static_assert(offsetof(PJKJEMANFDG, FKKOAHGDFID) == 0x18, "PJKJEMANFDG.FKKOAHGDFID offset mismatch");
static_assert(offsetof(PJKJEMANFDG, NIDHDAOGNKO) == 0x20, "PJKJEMANFDG.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(PJKJEMANFDG, KLDHNODMBCM) == 0x28, "PJKJEMANFDG.KLDHNODMBCM offset mismatch");
static_assert(offsetof(PJKJEMANFDG, CFKHNPGEAJA) == 0x30, "PJKJEMANFDG.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(PJKJEMANFDG, PBOBGOFNGMH) == 0x38, "PJKJEMANFDG.PBOBGOFNGMH offset mismatch");
static_assert(offsetof(PJKJEMANFDG, NMDGJILDMLO) == 0x40, "PJKJEMANFDG.NMDGJILDMLO offset mismatch");
static_assert(offsetof(PJKJEMANFDG, OIMMGKNHKOA) == 0x48, "PJKJEMANFDG.OIMMGKNHKOA offset mismatch");
static_assert(offsetof(PJKJEMANFDG, DGCMJKHDPJH) == 0x54, "PJKJEMANFDG.DGCMJKHDPJH offset mismatch");
static_assert(offsetof(PJKJEMANFDG, HDJOGGDMCIO) == 0x55, "PJKJEMANFDG.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(PJKJEMANFDG, m_IsActive_k_u_BackingField) == 0x56, "PJKJEMANFDG.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(PJKJEMANFDG, GHHCEKAKAAO) == 0x58, "PJKJEMANFDG.GHHCEKAKAAO offset mismatch");
static_assert(offsetof(PJKJEMANFDG, JMKACDADNGI) == 0x64, "PJKJEMANFDG.JMKACDADNGI offset mismatch");
static_assert(offsetof(PJKJEMANFDG, HBCJEGADKGF) == 0x68, "PJKJEMANFDG.HBCJEGADKGF offset mismatch");
UNITYSDK_DIAG_POP
