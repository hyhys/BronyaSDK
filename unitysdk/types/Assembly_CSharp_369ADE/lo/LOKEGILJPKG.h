#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rt/RtDefenceBatchSpawnState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LOKEGILJPKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D5C70)
#define LOKEGILJPKG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC7D52D0)
#define LOKEGILJPKG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC7D5450)
#define LOKEGILJPKG_JLNLAPDLKCC_OFFSET UNITYSDK_OFFSET(0xC7D59E0)
#define LOKEGILJPKG_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC7D5C50)
#define LOKEGILJPKG_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xC7D5C60)

namespace offsets {
struct LOKEGILJPKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56608u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADENKDFOMFN = 0x10u;
    static constexpr ::std::size_t kField_FPEOFLNHOOL = 0x18u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_INAKMLFKHAM = 0x38u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x3Cu;
    static constexpr ::std::size_t kField_NBGFIOIOJDL = 0x40u;
    static constexpr ::std::size_t kField_BOGKJCEABFK = 0x44u;
    static constexpr ::std::size_t kField_IDCHMNBJKGA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D5C70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC7D52D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC7D5450u;
    static constexpr ::std::uintptr_t kRva_JLNLAPDLKCC = 0xC7D59E0u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC7D5C50u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xC7D5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOKEGILJPKG_TypeDefinitionIndex = 56608u;
#pragma pack(push, 1)
class LOKEGILJPKG : public ::Il2CppObject {
public:
    ::Il2CppList<::LOKEGILJPKG*>* ADENKDFOMFN; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* FPEOFLNHOOL; // 0x18
    ::POEGKFEADIE* BHJDJDPLCLP; // 0x20
    ::RPG::GameCore::RtDefenceBatchMonsterInfo* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::FixPoint PGMIOKKLHIE; // 0x30
    ::System::Int32 INAKMLFKHAM; // 0x38
    ::RPG::GameCore::RtDefenceBatchSpawnState DLNIGFGLPLJ; // 0x3C
    ::System::Int32 NBGFIOIOJDL; // 0x40
    ::System::Int32 BOGKJCEABFK; // 0x44
    ::System::Int32 IDCHMNBJKGA; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKEGILJPKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKEGILJPKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::RtDefenceBatchMonsterInfo*, ::System::Int32, ::Il2CppList<::LOKEGILJPKG*>*, ::POEGKFEADIE*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC7D52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::RtDefenceBatchMonsterInfo* a1, ::System::Int32 a2, ::Il2CppList<::LOKEGILJPKG*>* a3, ::POEGKFEADIE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKEGILJPKG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtDefenceBatchMonsterInfo*, ::System::Int32, ::Il2CppList<::LOKEGILJPKG*>*, ::POEGKFEADIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKEGILJPKG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC7D5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKEGILJPKG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKEGILJPKG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLNLAPDLKCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLNLAPDLKCC { static constexpr ::std::uintptr_t rva = 0xC7D59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNLAPDLKCC"; using Fn = Fn_JLNLAPDLKCC; };
    ::System::Boolean JLNLAPDLKCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKEGILJPKG_JLNLAPDLKCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKEGILJPKG_JLNLAPDLKCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::RtDefenceBatchMonsterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC7D5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::GameCore::RtDefenceBatchMonsterInfo* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKEGILJPKG_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDefenceBatchMonsterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKEGILJPKG_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::GameCore::RtDefenceBatchSpawnState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xC7D5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::GameCore::RtDefenceBatchSpawnState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKEGILJPKG_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDefenceBatchSpawnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKEGILJPKG_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOKEGILJPKG) == 0x50, "LOKEGILJPKG size mismatch");
static_assert(offsetof(LOKEGILJPKG, ADENKDFOMFN) == 0x10, "LOKEGILJPKG.ADENKDFOMFN offset mismatch");
static_assert(offsetof(LOKEGILJPKG, FPEOFLNHOOL) == 0x18, "LOKEGILJPKG.FPEOFLNHOOL offset mismatch");
static_assert(offsetof(LOKEGILJPKG, BHJDJDPLCLP) == 0x20, "LOKEGILJPKG.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(LOKEGILJPKG, IGHAHBNLIJA) == 0x28, "LOKEGILJPKG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LOKEGILJPKG, PGMIOKKLHIE) == 0x30, "LOKEGILJPKG.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(LOKEGILJPKG, INAKMLFKHAM) == 0x38, "LOKEGILJPKG.INAKMLFKHAM offset mismatch");
static_assert(offsetof(LOKEGILJPKG, DLNIGFGLPLJ) == 0x3C, "LOKEGILJPKG.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(LOKEGILJPKG, NBGFIOIOJDL) == 0x40, "LOKEGILJPKG.NBGFIOIOJDL offset mismatch");
static_assert(offsetof(LOKEGILJPKG, BOGKJCEABFK) == 0x44, "LOKEGILJPKG.BOGKJCEABFK offset mismatch");
static_assert(offsetof(LOKEGILJPKG, IDCHMNBJKGA) == 0x48, "LOKEGILJPKG.IDCHMNBJKGA offset mismatch");
UNITYSDK_DIAG_POP
