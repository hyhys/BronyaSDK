#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AAMNMKFFMBO_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7E8E0)
#define AAMNMKFFMBO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA7B9D0)
#define AAMNMKFFMBO_IIDCNINNNCH_OFFSET UNITYSDK_OFFSET(0xBA7BA40)
#define AAMNMKFFMBO_JEDCEEHIBMC_OFFSET UNITYSDK_OFFSET(0xBA7BA90)
#define AAMNMKFFMBO_FHPLHKAFCOE_OFFSET UNITYSDK_OFFSET(0xBA7D270)
#define AAMNMKFFMBO_KLMLOPLHAIP_OFFSET UNITYSDK_OFFSET(0xBA7DB50)
#define AAMNMKFFMBO_EFBNKBLPLNO_OFFSET UNITYSDK_OFFSET(0xBA7D8C0)
#define AAMNMKFFMBO_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xBA7D850)

namespace offsets {
struct AAMNMKFFMBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73545u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDJOKDICMKC = 0x18u;
    static constexpr ::std::size_t kField_IEBGAAIPHAP = 0x20u;
    static constexpr ::std::size_t kField_NFDNHHCPIIP = 0x28u;
    static constexpr ::std::size_t kField_AKCGNNJGNIK = 0x30u;
    static constexpr ::std::size_t kField_DEOMNJNDJLP = 0x38u;
    static constexpr ::std::size_t kField_CHALKDPBNEI = 0x40u;
    static constexpr ::std::size_t kField_CLFBLGMACMD = 0x48u;
    static constexpr ::std::size_t kField_DIBJOLBHNGE = 0x50u;
    static constexpr ::std::size_t kField_AOGBCDADOLP = 0x54u;
    static constexpr ::std::size_t kField_MJGJPNOJOIE = 0x5Cu;
    static constexpr ::std::size_t kField_OEMHEMIBLMD = 0x68u;
    static constexpr ::std::size_t kField_LLKJJPPKINN = 0x69u;
    static constexpr ::std::size_t kField_EMDEMKFCLFN = 0x6Au;
    static constexpr ::std::size_t kField_IIAKKCAMKFF = 0x6Cu;
    static constexpr ::std::size_t kField_OENIINAJBBA = 0xACu;
    static constexpr ::std::size_t kField_KPHKIJJFPLK = 0xBCu;
    static constexpr ::std::size_t kField_ODAIKOIHAOJ = 0xC0u;
    static constexpr ::std::size_t kField_BOCKFDFNLHJ = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7E8E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA7B9D0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_IIDCNINNNCH = 0xBA7BA40u;
    static constexpr ::std::uintptr_t kRva_JEDCEEHIBMC = 0xBA7BA90u;
    static constexpr ::std::uintptr_t kRva_FHPLHKAFCOE = 0xBA7D270u;
    static constexpr ::std::uintptr_t kRva_KLMLOPLHAIP = 0xBA7DB50u;
    static constexpr ::std::uintptr_t kRva_EFBNKBLPLNO = 0xBA7D8C0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xBA7D850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAMNMKFFMBO_TypeDefinitionIndex = 73545u;
#pragma pack(push, 1)
class AAMNMKFFMBO : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppList<::UnityEngine::Mesh*>* DDJOKDICMKC; // 0x18
    ::Il2CppList<::Il2CppList<::System::Single>*>* IEBGAAIPHAP; // 0x20
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector4>*>* NFDNHHCPIIP; // 0x28
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* AKCGNNJGNIK; // 0x30
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* DEOMNJNDJLP; // 0x38
    ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* CHALKDPBNEI; // 0x40
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* CLFBLGMACMD; // 0x48
    ::System::Single DIBJOLBHNGE; // 0x50
    ::UnityEngine::Vector2Int AOGBCDADOLP; // 0x54
    ::UnityEngine::Vector3 MJGJPNOJOIE; // 0x5C
    ::System::Boolean OEMHEMIBLMD; // 0x68
    ::System::Boolean LLKJJPPKINN; // 0x69
    ::System::Boolean EMDEMKFCLFN; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::UnityEngine::Matrix4x4 IIAKKCAMKFF; // 0x6C
    ::UnityEngine::Quaternion OENIINAJBBA; // 0xAC
    ::System::Single KPHKIJJFPLK; // 0xBC
    ::UnityEngine::Matrix4x4 ODAIKOIHAOJ; // 0xC0
    ::UnityEngine::Matrix4x4 BOCKFDFNLHJ; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA7B9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IIDCNINNNCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIDCNINNNCH { static constexpr ::std::uintptr_t rva = 0xBA7BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDCNINNNCH"; using Fn = Fn_IIDCNINNNCH; };
    ::System::Void IIDCNINNNCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_IIDCNINNNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_IIDCNINNNCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEDCEEHIBMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEDCEEHIBMC { static constexpr ::std::uintptr_t rva = 0xBA7BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDCEEHIBMC"; using Fn = Fn_JEDCEEHIBMC; };
    ::System::Void JEDCEEHIBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_JEDCEEHIBMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_JEDCEEHIBMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPLHKAFCOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPLHKAFCOE { static constexpr ::std::uintptr_t rva = 0xBA7D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPLHKAFCOE"; using Fn = Fn_FHPLHKAFCOE; };
    ::System::Void FHPLHKAFCOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_FHPLHKAFCOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_FHPLHKAFCOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLMLOPLHAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLMLOPLHAIP { static constexpr ::std::uintptr_t rva = 0xBA7DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLMLOPLHAIP"; using Fn = Fn_KLMLOPLHAIP; };
    ::System::Void KLMLOPLHAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_KLMLOPLHAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_KLMLOPLHAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFBNKBLPLNO = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFBNKBLPLNO { static constexpr ::std::uintptr_t rva = 0xBA7D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBNKBLPLNO"; using Fn = Fn_EFBNKBLPLNO; };
    ::System::Void EFBNKBLPLNO(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_EFBNKBLPLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_EFBNKBLPLNO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_GPUCrowdAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xBA7D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_GPUCrowdAnimation* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMNMKFFMBO_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_GPUCrowdAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMNMKFFMBO_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAMNMKFFMBO) == 0x140, "AAMNMKFFMBO size mismatch");
static_assert(offsetof(AAMNMKFFMBO, DDJOKDICMKC) == 0x18, "AAMNMKFFMBO.DDJOKDICMKC offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, IEBGAAIPHAP) == 0x20, "AAMNMKFFMBO.IEBGAAIPHAP offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, NFDNHHCPIIP) == 0x28, "AAMNMKFFMBO.NFDNHHCPIIP offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, AKCGNNJGNIK) == 0x30, "AAMNMKFFMBO.AKCGNNJGNIK offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, DEOMNJNDJLP) == 0x38, "AAMNMKFFMBO.DEOMNJNDJLP offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, CHALKDPBNEI) == 0x40, "AAMNMKFFMBO.CHALKDPBNEI offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, CLFBLGMACMD) == 0x48, "AAMNMKFFMBO.CLFBLGMACMD offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, DIBJOLBHNGE) == 0x50, "AAMNMKFFMBO.DIBJOLBHNGE offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, AOGBCDADOLP) == 0x54, "AAMNMKFFMBO.AOGBCDADOLP offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, MJGJPNOJOIE) == 0x5C, "AAMNMKFFMBO.MJGJPNOJOIE offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, OEMHEMIBLMD) == 0x68, "AAMNMKFFMBO.OEMHEMIBLMD offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, LLKJJPPKINN) == 0x69, "AAMNMKFFMBO.LLKJJPPKINN offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, EMDEMKFCLFN) == 0x6A, "AAMNMKFFMBO.EMDEMKFCLFN offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, IIAKKCAMKFF) == 0x6C, "AAMNMKFFMBO.IIAKKCAMKFF offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, OENIINAJBBA) == 0xAC, "AAMNMKFFMBO.OENIINAJBBA offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, KPHKIJJFPLK) == 0xBC, "AAMNMKFFMBO.KPHKIJJFPLK offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, ODAIKOIHAOJ) == 0xC0, "AAMNMKFFMBO.ODAIKOIHAOJ offset mismatch");
static_assert(offsetof(AAMNMKFFMBO, BOCKFDFNLHJ) == 0x100, "AAMNMKFFMBO.BOCKFDFNLHJ offset mismatch");
UNITYSDK_DIAG_POP
