#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define LHEFKMFDOHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A0DA0)
#define LHEFKMFDOHE_TICK_OFFSET UNITYSDK_OFFSET(0xC6A0F50)
#define LHEFKMFDOHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6A2A60)
#define LHEFKMFDOHE_EJIGKBNNGMP_OFFSET UNITYSDK_OFFSET(0xC6A1530)
#define LHEFKMFDOHE_BPGMALIBLLD_OFFSET UNITYSDK_OFFSET(0xC6A1920)
#define LHEFKMFDOHE_BKEFNGEGBGA_OFFSET UNITYSDK_OFFSET(0xC6A1C80)
#define LHEFKMFDOHE_JLABBAOCNHM_OFFSET UNITYSDK_OFFSET(0xC6A2040)
#define LHEFKMFDOHE_HOOKBFGBGEH_OFFSET UNITYSDK_OFFSET(0xC6A25A0)
#define LHEFKMFDOHE_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xC6A0E30)
#define LHEFKMFDOHE_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0xC6A2AF0)
#define LHEFKMFDOHE_KAGGCFEPGAD_OFFSET UNITYSDK_OFFSET(0xC6A2C10)
#define LHEFKMFDOHE_LIODCNOMOME_OFFSET UNITYSDK_OFFSET(0xC6A2CD0)
#define LHEFKMFDOHE_EEFEHCLFBIE_OFFSET UNITYSDK_OFFSET(0xC6A1E80)

namespace offsets {
struct LHEFKMFDOHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63858u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGCPOEIJPPC = 0x10u;
    static constexpr ::std::size_t kField_DEIEJIOELMO = 0x18u;
    static constexpr ::std::size_t kField_JHGFHAFJLPC = 0x20u;
    static constexpr ::std::size_t kField_FPGNCCFKIHA = 0x28u;
    static constexpr ::std::size_t kField_HJAAPIOGKIO = 0x29u;
    static constexpr ::std::size_t kField_HMOBGJKPHLE = 0x2Au;
    static constexpr ::std::size_t kField_LICNPONDOHP = 0x2Cu;
    static constexpr ::std::size_t kField_EGOEPDIGMBH = 0x34u;
    static constexpr ::std::size_t kField_CJLNNGNNKFL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A0DA0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6A0F50u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6A2A60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EJIGKBNNGMP = 0xC6A1530u;
    static constexpr ::std::uintptr_t kRva_BPGMALIBLLD = 0xC6A1920u;
    static constexpr ::std::uintptr_t kRva_BKEFNGEGBGA = 0xC6A1C80u;
    static constexpr ::std::uintptr_t kRva_JLABBAOCNHM = 0xC6A2040u;
    static constexpr ::std::uintptr_t kRva_HOOKBFGBGEH = 0xC6A25A0u;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0xC6A0E30u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0xC6A2AF0u;
    static constexpr ::std::uintptr_t kRva_KAGGCFEPGAD = 0xC6A2C10u;
    static constexpr ::std::uintptr_t kRva_LIODCNOMOME = 0xC6A2CD0u;
    static constexpr ::std::uintptr_t kRva_EEFEHCLFBIE = 0xC6A1E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHEFKMFDOHE_TypeDefinitionIndex = 63858u;
#pragma pack(push, 1)
class LHEFKMFDOHE : public ::Il2CppObject {
public:
    ::RPG::Client::GamePlayLockTargetFunc* EGCPOEIJPPC; // 0x10
    ::RPG::Client::AdventurePhase* DEIEJIOELMO; // 0x18
    ::RPG::Client::InputDataController* JHGFHAFJLPC; // 0x20
    ::System::Boolean FPGNCCFKIHA; // 0x28
    ::System::Boolean HJAAPIOGKIO; // 0x29
    ::System::Boolean HMOBGJKPHLE; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::UnityEngine::Vector2 LICNPONDOHP; // 0x2C
    ::System::UInt32 EGOEPDIGMBH; // 0x34
    ::System::UInt32 CJLNNGNNKFL; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6A0F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6A2A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EJIGKBNNGMP = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EJIGKBNNGMP { static constexpr ::std::uintptr_t rva = 0xC6A1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJIGKBNNGMP"; using Fn = Fn_EJIGKBNNGMP; };
    ::System::Void EJIGKBNNGMP(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_EJIGKBNNGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_EJIGKBNNGMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPGMALIBLLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPGMALIBLLD { static constexpr ::std::uintptr_t rva = 0xC6A1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGMALIBLLD"; using Fn = Fn_BPGMALIBLLD; };
    ::System::Void BPGMALIBLLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_BPGMALIBLLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_BPGMALIBLLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKEFNGEGBGA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BKEFNGEGBGA { static constexpr ::std::uintptr_t rva = 0xC6A1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKEFNGEGBGA"; using Fn = Fn_BKEFNGEGBGA; };
    ::System::Void BKEFNGEGBGA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_BKEFNGEGBGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_BKEFNGEGBGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLABBAOCNHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLABBAOCNHM { static constexpr ::std::uintptr_t rva = 0xC6A2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLABBAOCNHM"; using Fn = Fn_JLABBAOCNHM; };
    ::System::Void JLABBAOCNHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_JLABBAOCNHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_JLABBAOCNHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOOKBFGBGEH = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HOOKBFGBGEH { static constexpr ::std::uintptr_t rva = 0xC6A25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOKBFGBGEH"; using Fn = Fn_HOOKBFGBGEH; };
    ::System::Void HOOKBFGBGEH(::System::Boolean a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_HOOKBFGBGEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_HOOKBFGBGEH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0xC6A0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0xC6A2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAGGCFEPGAD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KAGGCFEPGAD { static constexpr ::std::uintptr_t rva = 0xC6A2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGGCFEPGAD"; using Fn = Fn_KAGGCFEPGAD; };
    ::System::Void KAGGCFEPGAD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_KAGGCFEPGAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_KAGGCFEPGAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIODCNOMOME = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LIODCNOMOME { static constexpr ::std::uintptr_t rva = 0xC6A2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIODCNOMOME"; using Fn = Fn_LIODCNOMOME; };
    ::System::Void LIODCNOMOME(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_LIODCNOMOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_LIODCNOMOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEFEHCLFBIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EEFEHCLFBIE { static constexpr ::std::uintptr_t rva = 0xC6A1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFEHCLFBIE"; using Fn = Fn_EEFEHCLFBIE; };
    ::System::Boolean EEFEHCLFBIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEFKMFDOHE_EEFEHCLFBIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEFKMFDOHE_EEFEHCLFBIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHEFKMFDOHE) == 0x40, "LHEFKMFDOHE size mismatch");
static_assert(offsetof(LHEFKMFDOHE, EGCPOEIJPPC) == 0x10, "LHEFKMFDOHE.EGCPOEIJPPC offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, DEIEJIOELMO) == 0x18, "LHEFKMFDOHE.DEIEJIOELMO offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, JHGFHAFJLPC) == 0x20, "LHEFKMFDOHE.JHGFHAFJLPC offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, FPGNCCFKIHA) == 0x28, "LHEFKMFDOHE.FPGNCCFKIHA offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, HJAAPIOGKIO) == 0x29, "LHEFKMFDOHE.HJAAPIOGKIO offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, HMOBGJKPHLE) == 0x2A, "LHEFKMFDOHE.HMOBGJKPHLE offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, LICNPONDOHP) == 0x2C, "LHEFKMFDOHE.LICNPONDOHP offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, EGOEPDIGMBH) == 0x34, "LHEFKMFDOHE.EGOEPDIGMBH offset mismatch");
static_assert(offsetof(LHEFKMFDOHE, CJLNNGNNKFL) == 0x38, "LHEFKMFDOHE.CJLNNGNNKFL offset mismatch");
UNITYSDK_DIAG_POP
