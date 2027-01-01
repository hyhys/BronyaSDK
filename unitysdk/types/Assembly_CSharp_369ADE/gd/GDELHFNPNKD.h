#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDELHFNPNKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1741B0A0)
#define GDELHFNPNKD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1741A8B0)
#define GDELHFNPNKD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1741AF70)
#define GDELHFNPNKD_AGBKADDLFFF_OFFSET UNITYSDK_OFFSET(0x1741AA20)
#define GDELHFNPNKD_CONHCMOGADH_OFFSET UNITYSDK_OFFSET(0x1741B090)

namespace offsets {
struct GDELHFNPNKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60988u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x10u;
    static constexpr ::std::size_t kField_MJHIMCFFIHD = 0x18u;
    static constexpr ::std::size_t kField_AHANGHKAIBO = 0x20u;
    static constexpr ::std::size_t kField_JGNAANKNEGD = 0x30u;
    static constexpr ::std::size_t kField_FHGDBJGOLOM = 0x34u;
    static constexpr ::std::size_t kField_CJFHPEDCMKB = 0x38u;
    static constexpr ::std::size_t kField_NEHHIFNALHJ = 0x44u;
    static constexpr ::std::size_t kField_DAPNFDEFLBD = 0x48u;
    static constexpr ::std::size_t kField_GHCBLGBCPIA = 0x54u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x58u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x64u;
    static constexpr ::std::size_t kField_LFJHKGPGMKN = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1741B0A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1741A8B0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1741AF70u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_AGBKADDLFFF = 0x1741AA20u;
    static constexpr ::std::uintptr_t kRva_CONHCMOGADH = 0x1741B090u;
    static constexpr int kSlot_CONHCMOGADH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDELHFNPNKD_TypeDefinitionIndex = 60988u;
#pragma pack(push, 1)
class GDELHFNPNKD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x10
    ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>* MJHIMCFFIHD; // 0x18
    ::UnityEngine::Quaternion AHANGHKAIBO; // 0x20
    ::System::Int32 JGNAANKNEGD; // 0x30
    ::System::Single FHGDBJGOLOM; // 0x34
    ::UnityEngine::Vector3 CJFHPEDCMKB; // 0x38
    ::System::Single NEHHIFNALHJ; // 0x44
    ::UnityEngine::Vector3 DAPNFDEFLBD; // 0x48
    ::System::Single GHCBLGBCPIA; // 0x54
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x58
    ::System::Single HPCHCEFOKJB; // 0x64
    ::System::Boolean LFJHKGPGMKN; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1741B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDELHFNPNKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDELHFNPNKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>*, ::System::Single, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1741A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>* a2, ::System::Single a3, ::RPG::MVector3 a4, ::RPG::MVector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDELHFNPNKD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>*, ::System::Single, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDELHFNPNKD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1741AF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDELHFNPNKD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDELHFNPNKD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AGBKADDLFFF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AGBKADDLFFF { static constexpr ::std::uintptr_t rva = 0x1741AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGBKADDLFFF"; using Fn = Fn_AGBKADDLFFF; };
    ::System::Boolean AGBKADDLFFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDELHFNPNKD_AGBKADDLFFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDELHFNPNKD_AGBKADDLFFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CONHCMOGADH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONHCMOGADH { static constexpr ::std::uintptr_t rva = 0x1741B090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CONHCMOGADH"; using Fn = Fn_CONHCMOGADH; };
    ::System::Boolean CONHCMOGADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDELHFNPNKD_CONHCMOGADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDELHFNPNKD_CONHCMOGADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CONHCMOGADH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDELHFNPNKD) == 0x70, "GDELHFNPNKD size mismatch");
static_assert(offsetof(GDELHFNPNKD, JOIPPIKNILC) == 0x10, "GDELHFNPNKD.JOIPPIKNILC offset mismatch");
static_assert(offsetof(GDELHFNPNKD, MJHIMCFFIHD) == 0x18, "GDELHFNPNKD.MJHIMCFFIHD offset mismatch");
static_assert(offsetof(GDELHFNPNKD, AHANGHKAIBO) == 0x20, "GDELHFNPNKD.AHANGHKAIBO offset mismatch");
static_assert(offsetof(GDELHFNPNKD, JGNAANKNEGD) == 0x30, "GDELHFNPNKD.JGNAANKNEGD offset mismatch");
static_assert(offsetof(GDELHFNPNKD, FHGDBJGOLOM) == 0x34, "GDELHFNPNKD.FHGDBJGOLOM offset mismatch");
static_assert(offsetof(GDELHFNPNKD, CJFHPEDCMKB) == 0x38, "GDELHFNPNKD.CJFHPEDCMKB offset mismatch");
static_assert(offsetof(GDELHFNPNKD, NEHHIFNALHJ) == 0x44, "GDELHFNPNKD.NEHHIFNALHJ offset mismatch");
static_assert(offsetof(GDELHFNPNKD, DAPNFDEFLBD) == 0x48, "GDELHFNPNKD.DAPNFDEFLBD offset mismatch");
static_assert(offsetof(GDELHFNPNKD, GHCBLGBCPIA) == 0x54, "GDELHFNPNKD.GHCBLGBCPIA offset mismatch");
static_assert(offsetof(GDELHFNPNKD, PDJBFBPEHFE) == 0x58, "GDELHFNPNKD.PDJBFBPEHFE offset mismatch");
static_assert(offsetof(GDELHFNPNKD, HPCHCEFOKJB) == 0x64, "GDELHFNPNKD.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(GDELHFNPNKD, LFJHKGPGMKN) == 0x68, "GDELHFNPNKD.LFJHKGPGMKN offset mismatch");
UNITYSDK_DIAG_POP
