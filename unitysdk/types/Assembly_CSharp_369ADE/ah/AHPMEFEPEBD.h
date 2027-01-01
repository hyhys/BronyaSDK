#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshFaceToType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AHPMEFEPEBD_CTOR_OFFSET UNITYSDK_OFFSET(0xF597500)
#define AHPMEFEPEBD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF596A90)
#define AHPMEFEPEBD_CLEAR_OFFSET UNITYSDK_OFFSET(0xF596E30)
#define AHPMEFEPEBD_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xF596EC0)
#define AHPMEFEPEBD_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF5974E0)
#define AHPMEFEPEBD_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF5974F0)

namespace offsets {
struct AHPMEFEPEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59443u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDHIFEDLFDN = 0x10u;
    static constexpr ::std::size_t kField_FNKPDLLALIO = 0x18u;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x20u;
    static constexpr ::std::size_t kField_FJKLKJCBJGC = 0x28u;
    static constexpr ::std::size_t kField_IJKFPHAKDEA = 0x30u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x38u;
    static constexpr ::std::size_t kField_CBBLCMFPEOL = 0x3Cu;
    static constexpr ::std::size_t kField_MLMEAGPKCIA = 0x48u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x4Cu;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF597500u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF596A90u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF596E30u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_ONKHPOCEODP = 0xF596EC0u;
    static constexpr int kSlot_ONKHPOCEODP = 5;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xF5974E0u;
    static constexpr int kSlot_get_IsActive = 6;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xF5974F0u;
    static constexpr int kSlot_set_IsActive = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHPMEFEPEBD_TypeDefinitionIndex = 59443u;
#pragma pack(push, 1)
class AHPMEFEPEBD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* IDHIFEDLFDN; // 0x10
    ::Il2CppArray<::System::Single>* FNKPDLLALIO; // 0x18
    ::UnityEngine::Transform* AFIBNIPMICJ; // 0x20
    ::Il2CppArray<::UnityEngine::Vector3>* FJKLKJCBJGC; // 0x28
    ::System::Single IJKFPHAKDEA; // 0x30
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single HPCHCEFOKJB; // 0x38
    ::UnityEngine::Vector3 CBBLCMFPEOL; // 0x3C
    ::RPG::GameCore::AdventureMoveOnNavMeshFaceToType MLMEAGPKCIA; // 0x48
    ::System::Single NPINECOCALC; // 0x4C
    ::System::Single HBDJCFFDGDD; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF597500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPMEFEPEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPMEFEPEBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF596A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Boolean KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPMEFEPEBD_KPJGDHLENIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPMEFEPEBD_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF596E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPMEFEPEBD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPMEFEPEBD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ONKHPOCEODP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ONKHPOCEODP { static constexpr ::std::uintptr_t rva = 0xF596EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ONKHPOCEODP"; using Fn = Fn_ONKHPOCEODP; };
    ::System::Boolean ONKHPOCEODP(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::GameCore::AdventureCharacterController* a3, ::System::Boolean* a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPMEFEPEBD_ONKHPOCEODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPMEFEPEBD_ONKHPOCEODP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ONKHPOCEODP(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::GameCore::AdventureCharacterController* a3, ::System::Boolean* a4, ::UnityEngine::Vector3* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xF5974E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPMEFEPEBD_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPMEFEPEBD_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xF5974F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPMEFEPEBD_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPMEFEPEBD_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHPMEFEPEBD) == 0x58, "AHPMEFEPEBD size mismatch");
static_assert(offsetof(AHPMEFEPEBD, IDHIFEDLFDN) == 0x10, "AHPMEFEPEBD.IDHIFEDLFDN offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, FNKPDLLALIO) == 0x18, "AHPMEFEPEBD.FNKPDLLALIO offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, AFIBNIPMICJ) == 0x20, "AHPMEFEPEBD.AFIBNIPMICJ offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, FJKLKJCBJGC) == 0x28, "AHPMEFEPEBD.FJKLKJCBJGC offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, IJKFPHAKDEA) == 0x30, "AHPMEFEPEBD.IJKFPHAKDEA offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, m_IsActive_k_u_BackingField) == 0x34, "AHPMEFEPEBD.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, HPCHCEFOKJB) == 0x38, "AHPMEFEPEBD.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, CBBLCMFPEOL) == 0x3C, "AHPMEFEPEBD.CBBLCMFPEOL offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, MLMEAGPKCIA) == 0x48, "AHPMEFEPEBD.MLMEAGPKCIA offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, NPINECOCALC) == 0x4C, "AHPMEFEPEBD.NPINECOCALC offset mismatch");
static_assert(offsetof(AHPMEFEPEBD, HBDJCFFDGDD) == 0x50, "AHPMEFEPEBD.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
