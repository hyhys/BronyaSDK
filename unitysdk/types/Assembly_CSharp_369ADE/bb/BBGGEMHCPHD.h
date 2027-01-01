#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BBGGEMHCPHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1796BC80)
#define BBGGEMHCPHD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1796AC30)
#define BBGGEMHCPHD_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0x1796AFC0)
#define BBGGEMHCPHD_DOOGHKLOJIO_OFFSET UNITYSDK_OFFSET(0x1796B010)
#define BBGGEMHCPHD_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x1796AF70)

namespace offsets {
struct BBGGEMHCPHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73556u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMHMGLCEALK = 0x18u;
    static constexpr ::std::size_t kField_JPCMHJPCJLP = 0x20u;
    static constexpr ::std::size_t kField_LAFPNEPFKLG = 0x28u;
    static constexpr ::std::size_t kField_JKFCIKKAJCC = 0x2Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1796BC80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1796AC30u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0x1796AFC0u;
    static constexpr ::std::uintptr_t kRva_DOOGHKLOJIO = 0x1796B010u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x1796AF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGGEMHCPHD_TypeDefinitionIndex = 73556u;
#pragma pack(push, 1)
class BBGGEMHCPHD : public ::RPG::Client::BehaviorBase {
public:
    ::RPG::Client::MonoLoopedRotaion* HMHMGLCEALK; // 0x18
    ::UnityEngine::GameObject* JPCMHJPCJLP; // 0x20
    ::System::Single LAFPNEPFKLG; // 0x28
    ::System::Single JKFCIKKAJCC; // 0x2C
    ::System::Single PGMIOKKLHIE; // 0x30
    ::UnityEngine::Vector3 HPCHCEFOKJB; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1796BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGGEMHCPHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGGEMHCPHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1796AC30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGGEMHCPHD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGGEMHCPHD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0x1796AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGGEMHCPHD_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGGEMHCPHD_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOOGHKLOJIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOOGHKLOJIO { static constexpr ::std::uintptr_t rva = 0x1796B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOGHKLOJIO"; using Fn = Fn_DOOGHKLOJIO; };
    ::System::Void DOOGHKLOJIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGGEMHCPHD_DOOGHKLOJIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGGEMHCPHD_DOOGHKLOJIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoLoopedRotaion* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x1796AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoLoopedRotaion* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGGEMHCPHD_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoLoopedRotaion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGGEMHCPHD_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBGGEMHCPHD) == 0x40, "BBGGEMHCPHD size mismatch");
static_assert(offsetof(BBGGEMHCPHD, HMHMGLCEALK) == 0x18, "BBGGEMHCPHD.HMHMGLCEALK offset mismatch");
static_assert(offsetof(BBGGEMHCPHD, JPCMHJPCJLP) == 0x20, "BBGGEMHCPHD.JPCMHJPCJLP offset mismatch");
static_assert(offsetof(BBGGEMHCPHD, LAFPNEPFKLG) == 0x28, "BBGGEMHCPHD.LAFPNEPFKLG offset mismatch");
static_assert(offsetof(BBGGEMHCPHD, JKFCIKKAJCC) == 0x2C, "BBGGEMHCPHD.JKFCIKKAJCC offset mismatch");
static_assert(offsetof(BBGGEMHCPHD, PGMIOKKLHIE) == 0x30, "BBGGEMHCPHD.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(BBGGEMHCPHD, HPCHCEFOKJB) == 0x34, "BBGGEMHCPHD.HPCHCEFOKJB offset mismatch");
UNITYSDK_DIAG_POP
