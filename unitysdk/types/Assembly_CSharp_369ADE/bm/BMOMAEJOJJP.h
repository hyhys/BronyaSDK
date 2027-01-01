#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimStateLogicTypeExtra.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BMOMAEJOJJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE2E5A0)
#define BMOMAEJOJJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE2E130)
#define BMOMAEJOJJP_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xCE2E190)
#define BMOMAEJOJJP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE2E4C0)
#define BMOMAEJOJJP_EBDMPMAPMOB_OFFSET UNITYSDK_OFFSET(0xCE2E550)
#define BMOMAEJOJJP_NPEBFFNNNNA_OFFSET UNITYSDK_OFFSET(0xCE2E3B0)
#define BMOMAEJOJJP_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xCE2E540)

namespace offsets {
struct BMOMAEJOJJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59261u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGEHIKEMOFP = 0x10u;
    static constexpr ::std::size_t kField_POCLNOBKHFH = 0x18u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x20u;
    static constexpr ::std::size_t kField_EGKEPFCFPKB = 0x28u;
    static constexpr ::std::size_t kField_IJAJOGNGEIK = 0x30u;
    static constexpr ::std::size_t kField_MIAPBKLMCLO = 0x34u;
    static constexpr ::std::size_t kField_HBOPCMCGHAA = 0x38u;
    static constexpr ::std::size_t kField_ACGINICEHML = 0x3Cu;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x48u;
    static constexpr ::std::size_t kField_PNMLLANDNKM = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE2E5A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE2E130u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xCE2E190u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE2E4C0u;
    static constexpr ::std::uintptr_t kRva_EBDMPMAPMOB = 0xCE2E550u;
    static constexpr ::std::uintptr_t kRva_NPEBFFNNNNA = 0xCE2E3B0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xCE2E540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMOMAEJOJJP_TypeDefinitionIndex = 59261u;
#pragma pack(push, 1)
class BMOMAEJOJJP : public ::Il2CppObject {
public:
    ::CFFPEAALCPH* CGEHIKEMOFP; // 0x10
    ::System::String* POCLNOBKHFH; // 0x18
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x20
    ::RPG::GameCore::HitMotionParams* EGKEPFCFPKB; // 0x28
    ::System::Single IJAJOGNGEIK; // 0x30
    ::System::Single MIAPBKLMCLO; // 0x34
    ::RPG::GameCore::AnimStateLogicTypeExtra HBOPCMCGHAA; // 0x38
    ::RPG::MVector3 ACGINICEHML; // 0x3C
    ::System::Single HKGPLKJOCDH; // 0x48
    ::RPG::MVector3 PNMLLANDNKM; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE2E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE2E130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xCE2E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE2E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBDMPMAPMOB = ::BMOMAEJOJJP* (*)(void*, const ::MethodInfo*);
    struct Hook_EBDMPMAPMOB { static constexpr ::std::uintptr_t rva = 0xCE2E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDMPMAPMOB"; using Fn = Fn_EBDMPMAPMOB; };
    ::BMOMAEJOJJP* EBDMPMAPMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_EBDMPMAPMOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMOMAEJOJJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_EBDMPMAPMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPEBFFNNNNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPEBFFNNNNA { static constexpr ::std::uintptr_t rva = 0xCE2E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPEBFFNNNNA"; using Fn = Fn_NPEBFFNNNNA; };
    ::System::Boolean NPEBFFNNNNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_NPEBFFNNNNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_NPEBFFNNNNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xCE2E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMAEJOJJP_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMAEJOJJP_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMOMAEJOJJP) == 0x58, "BMOMAEJOJJP size mismatch");
static_assert(offsetof(BMOMAEJOJJP, CGEHIKEMOFP) == 0x10, "BMOMAEJOJJP.CGEHIKEMOFP offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, POCLNOBKHFH) == 0x18, "BMOMAEJOJJP.POCLNOBKHFH offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, BBMMBAKDJBC) == 0x20, "BMOMAEJOJJP.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, EGKEPFCFPKB) == 0x28, "BMOMAEJOJJP.EGKEPFCFPKB offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, IJAJOGNGEIK) == 0x30, "BMOMAEJOJJP.IJAJOGNGEIK offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, MIAPBKLMCLO) == 0x34, "BMOMAEJOJJP.MIAPBKLMCLO offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, HBOPCMCGHAA) == 0x38, "BMOMAEJOJJP.HBOPCMCGHAA offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, ACGINICEHML) == 0x3C, "BMOMAEJOJJP.ACGINICEHML offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, HKGPLKJOCDH) == 0x48, "BMOMAEJOJJP.HKGPLKJOCDH offset mismatch");
static_assert(offsetof(BMOMAEJOJJP, PNMLLANDNKM) == 0x4C, "BMOMAEJOJJP.PNMLLANDNKM offset mismatch");
UNITYSDK_DIAG_POP
