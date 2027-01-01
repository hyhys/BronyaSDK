#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define FINNKPCHBDI_CTOR_OFFSET UNITYSDK_OFFSET(0x172029D0)
#define FINNKPCHBDI_IINKHPOJOGP_OFFSET UNITYSDK_OFFSET(0x17201A50)
#define FINNKPCHBDI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17202520)
#define FINNKPCHBDI_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x172027A0)
#define FINNKPCHBDI_GIIGBBPKFMF_OFFSET UNITYSDK_OFFSET(0x17202920)
#define FINNKPCHBDI_HIPMKBHGDID_OFFSET UNITYSDK_OFFSET(0x17202980)

namespace offsets {
struct FINNKPCHBDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73579u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJFOJELOONF = 0x10u;
    static constexpr ::std::size_t kField_EJLFKOAFOJB = 0x18u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x20u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x28u;
    static constexpr ::std::size_t kField_FCMHOBKNEEG = 0x30u;
    static constexpr ::std::size_t kField_LIECGHBPGOI = 0x38u;
    static constexpr ::std::size_t kField_GGFBEOFHAFD = 0x40u;
    static constexpr ::std::size_t kField_KFJBNPHGCMJ = 0x80u;
    static constexpr ::std::size_t kField_NMPDINMMMGA = 0x84u;
    static constexpr ::std::size_t kField_LNKHKEFIBNN = 0x8Cu;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172029D0u;
    static constexpr ::std::uintptr_t kRva_IINKHPOJOGP = 0x17201A50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17202520u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x172027A0u;
    static constexpr ::std::uintptr_t kRva_GIIGBBPKFMF = 0x17202920u;
    static constexpr ::std::uintptr_t kRva_HIPMKBHGDID = 0x17202980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FINNKPCHBDI_TypeDefinitionIndex = 73579u;
#pragma pack(push, 1)
class FINNKPCHBDI : public ::Il2CppObject {
public:
    using LJOJODPAOMC = ::FINNKPCHBDI__LJOJODPAOMC;
    ::RPG::CustomRP::VirtualCamera* EJFOJELOONF; // 0x10
    ::UnityEngine::Transform* EJLFKOAFOJB; // 0x18
    ::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* BMCPFHADPKJ; // 0x20
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x28
    ::UnityEngine::Camera* FCMHOBKNEEG; // 0x30
    ::UnityEngine::GameObject* LIECGHBPGOI; // 0x38
    ::UnityEngine::Matrix4x4 GGFBEOFHAFD; // 0x40
    ::System::Single KFJBNPHGCMJ; // 0x80
    ::UnityEngine::Vector2 NMPDINMMMGA; // 0x84
    ::System::Boolean LNKHKEFIBNN; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::Vector4 JFAGECNFHJL; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172029D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IINKHPOJOGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IINKHPOJOGP { static constexpr ::std::uintptr_t rva = 0x17201A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINKHPOJOGP"; using Fn = Fn_IINKHPOJOGP; };
    ::System::Void IINKHPOJOGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_IINKHPOJOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_IINKHPOJOGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17202520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x172027A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::Il2CppArray<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIIGBBPKFMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIIGBBPKFMF { static constexpr ::std::uintptr_t rva = 0x17202920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIGBBPKFMF"; using Fn = Fn_GIIGBBPKFMF; };
    ::System::Void GIIGBBPKFMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_GIIGBBPKFMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_GIIGBBPKFMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIPMKBHGDID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIPMKBHGDID { static constexpr ::std::uintptr_t rva = 0x17202980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPMKBHGDID"; using Fn = Fn_HIPMKBHGDID; };
    ::System::Void HIPMKBHGDID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_HIPMKBHGDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_HIPMKBHGDID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FINNKPCHBDI) == 0xA0, "FINNKPCHBDI size mismatch");
static_assert(offsetof(FINNKPCHBDI, EJFOJELOONF) == 0x10, "FINNKPCHBDI.EJFOJELOONF offset mismatch");
static_assert(offsetof(FINNKPCHBDI, EJLFKOAFOJB) == 0x18, "FINNKPCHBDI.EJLFKOAFOJB offset mismatch");
static_assert(offsetof(FINNKPCHBDI, BMCPFHADPKJ) == 0x20, "FINNKPCHBDI.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(FINNKPCHBDI, MOECGMPCECP) == 0x28, "FINNKPCHBDI.MOECGMPCECP offset mismatch");
static_assert(offsetof(FINNKPCHBDI, FCMHOBKNEEG) == 0x30, "FINNKPCHBDI.FCMHOBKNEEG offset mismatch");
static_assert(offsetof(FINNKPCHBDI, LIECGHBPGOI) == 0x38, "FINNKPCHBDI.LIECGHBPGOI offset mismatch");
static_assert(offsetof(FINNKPCHBDI, GGFBEOFHAFD) == 0x40, "FINNKPCHBDI.GGFBEOFHAFD offset mismatch");
static_assert(offsetof(FINNKPCHBDI, KFJBNPHGCMJ) == 0x80, "FINNKPCHBDI.KFJBNPHGCMJ offset mismatch");
static_assert(offsetof(FINNKPCHBDI, NMPDINMMMGA) == 0x84, "FINNKPCHBDI.NMPDINMMMGA offset mismatch");
static_assert(offsetof(FINNKPCHBDI, LNKHKEFIBNN) == 0x8C, "FINNKPCHBDI.LNKHKEFIBNN offset mismatch");
static_assert(offsetof(FINNKPCHBDI, JFAGECNFHJL) == 0x90, "FINNKPCHBDI.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
