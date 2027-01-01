#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ej/EJCAFDPKILE.h"

#define AIMNIEIFJIO_CTOR_OFFSET UNITYSDK_OFFSET(0x12A3C5A0)
#define AIMNIEIFJIO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x12A3C830)
#define AIMNIEIFJIO_JJOBPJGFNAC_OFFSET UNITYSDK_OFFSET(0x12A3CDB0)
#define AIMNIEIFJIO_PLELODHLCEG_OFFSET UNITYSDK_OFFSET(0x12A3CEE0)
#define AIMNIEIFJIO_JLGCGAAPEFH_OFFSET UNITYSDK_OFFSET(0x12A3CFE0)

namespace offsets {
struct AIMNIEIFJIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81474u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJEBMFEGCHN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_JBACCJGHMBF = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_FELLCJPEMNA = 0x30u;
    static constexpr ::std::size_t kField_DBCDNDPKGJF = 0x38u;
    static constexpr ::std::size_t kField_PPPKKCFIOFF = 0x40u;
    static constexpr ::std::size_t kField_KGHINGAEMLN = 0x44u;
    static constexpr ::std::size_t kField_ENHODBOKIDN = 0x48u;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x4Cu;
    static constexpr ::std::size_t kField_IFCFDIHGOKA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A3C5A0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x12A3C830u;
    static constexpr ::std::uintptr_t kRva_JJOBPJGFNAC = 0x12A3CDB0u;
    static constexpr ::std::uintptr_t kRva_PLELODHLCEG = 0x12A3CEE0u;
    static constexpr ::std::uintptr_t kRva_JLGCGAAPEFH = 0x12A3CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIMNIEIFJIO_TypeDefinitionIndex = 81474u;
#pragma pack(push, 1)
class AIMNIEIFJIO : public ::Il2CppObject {
public:
    ::JHKLFDOEELE* DJEBMFEGCHN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
    ::Il2CppObject* JBACCJGHMBF; // 0x20
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* FELLCJPEMNA; // 0x30
    ::ALMCMIDIKDD* DBCDNDPKGJF; // 0x38
    ::System::UInt32 PPPKKCFIOFF; // 0x40
    ::System::Boolean KGHINGAEMLN; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single ENHODBOKIDN; // 0x48
    ::System::Single PBLGHIGPEIP; // 0x4C
    ::System::UInt32 IFCFDIHGOKA; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A3C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNIEIFJIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNIEIFJIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x12A3C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNIEIFJIO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNIEIFJIO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJOBPJGFNAC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJOBPJGFNAC { static constexpr ::std::uintptr_t rva = 0x12A3CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJOBPJGFNAC"; using Fn = Fn_JJOBPJGFNAC; };
    ::System::Boolean JJOBPJGFNAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNIEIFJIO_JJOBPJGFNAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNIEIFJIO_JJOBPJGFNAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLELODHLCEG = ::System::Boolean (*)(void*, ::EJCAFDPKILE, const ::MethodInfo*);
    struct Hook_PLELODHLCEG { static constexpr ::std::uintptr_t rva = 0x12A3CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLELODHLCEG"; using Fn = Fn_PLELODHLCEG; };
    ::System::Boolean PLELODHLCEG(::EJCAFDPKILE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNIEIFJIO_PLELODHLCEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EJCAFDPKILE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNIEIFJIO_PLELODHLCEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLGCGAAPEFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLGCGAAPEFH { static constexpr ::std::uintptr_t rva = 0x12A3CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGCGAAPEFH"; using Fn = Fn_JLGCGAAPEFH; };
    ::System::Void JLGCGAAPEFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMNIEIFJIO_JLGCGAAPEFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMNIEIFJIO_JLGCGAAPEFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIMNIEIFJIO) == 0x58, "AIMNIEIFJIO size mismatch");
static_assert(offsetof(AIMNIEIFJIO, DJEBMFEGCHN) == 0x10, "AIMNIEIFJIO.DJEBMFEGCHN offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, EEFMDEHLLFI) == 0x18, "AIMNIEIFJIO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, JBACCJGHMBF) == 0x20, "AIMNIEIFJIO.JBACCJGHMBF offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, PDENFEFCAGN) == 0x28, "AIMNIEIFJIO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, FELLCJPEMNA) == 0x30, "AIMNIEIFJIO.FELLCJPEMNA offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, DBCDNDPKGJF) == 0x38, "AIMNIEIFJIO.DBCDNDPKGJF offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, PPPKKCFIOFF) == 0x40, "AIMNIEIFJIO.PPPKKCFIOFF offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, KGHINGAEMLN) == 0x44, "AIMNIEIFJIO.KGHINGAEMLN offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, ENHODBOKIDN) == 0x48, "AIMNIEIFJIO.ENHODBOKIDN offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, PBLGHIGPEIP) == 0x4C, "AIMNIEIFJIO.PBLGHIGPEIP offset mismatch");
static_assert(offsetof(AIMNIEIFJIO, IFCFDIHGOKA) == 0x50, "AIMNIEIFJIO.IFCFDIHGOKA offset mismatch");
UNITYSDK_DIAG_POP
