#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define NKOJJPBNMMG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCDF6C0)
#define NKOJJPBNMMG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCDF950)
#define NKOJJPBNMMG_NHAHECKEOJL_OFFSET UNITYSDK_OFFSET(0xCCE04C0)
#define NKOJJPBNMMG_GFPMPHFGGII_OFFSET UNITYSDK_OFFSET(0xCCE0600)

namespace offsets {
struct NKOJJPBNMMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82523u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x10u;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x28u;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x30u;
    static constexpr ::std::size_t kField_KPBJFIENEKF = 0x38u;
    static constexpr ::std::size_t kField_APKNAALCIMJ = 0x40u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x48u;
    static constexpr ::std::size_t kField_EONCHNBKAAK = 0x50u;
    static constexpr ::std::size_t kField_FCNMGJCNLMO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCDF6C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCDF950u;
    static constexpr ::std::uintptr_t kRva_NHAHECKEOJL = 0xCCE04C0u;
    static constexpr ::std::uintptr_t kRva_GFPMPHFGGII = 0xCCE0600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKOJJPBNMMG_TypeDefinitionIndex = 82523u;
#pragma pack(push, 1)
class NKOJJPBNMMG : public ::Il2CppObject {
public:
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x18
    ::CILLDIMPAIN* FKINCGODJEP; // 0x20
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x28
    ::FCOJPEGEIEI* EIKEHJPPKFK; // 0x30
    ::CKECKEGKIMJ* KPBJFIENEKF; // 0x38
    ::NEGEJAKHGNP* APKNAALCIMJ; // 0x40
    ::APFLEBPPFBN* HINDODOFCLK; // 0x48
    ::JKLMIGANGCM* EONCHNBKAAK; // 0x50
    ::System::Int32 FCNMGJCNLMO; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOKBDDNBFDN*, ::LLAJMFHDHNK*, ::AAGLMGHJDII*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::FCOJPEGEIEI*, ::CKECKEGKIMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCDF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOKBDDNBFDN* a1, ::LLAJMFHDHNK* a2, ::AAGLMGHJDII* a3, ::CILLDIMPAIN* a4, ::APFLEBPPFBN* a5, ::FCOJPEGEIEI* a6, ::CKECKEGKIMJ* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOJJPBNMMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKBDDNBFDN*, ::LLAJMFHDHNK*, ::AAGLMGHJDII*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::FCOJPEGEIEI*, ::CKECKEGKIMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOJJPBNMMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CPNMGDFKAGG* (*)(void*, ::RPG::GameCore::BangbooVsChenlingAuraConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCDF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CPNMGDFKAGG* BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingAuraConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOJJPBNMMG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPNMGDFKAGG* (*)(void*, ::RPG::GameCore::BangbooVsChenlingAuraConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOJJPBNMMG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHAHECKEOJL = ::System::Single (*)(void*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_NHAHECKEOJL { static constexpr ::std::uintptr_t rva = 0xCCE04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHAHECKEOJL"; using Fn = Fn_NHAHECKEOJL; };
    ::System::Single NHAHECKEOJL(::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOJJPBNMMG_NHAHECKEOJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOJJPBNMMG_NHAHECKEOJL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFPMPHFGGII = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GFPMPHFGGII { static constexpr ::std::uintptr_t rva = 0xCCE0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPMPHFGGII"; using Fn = Fn_GFPMPHFGGII; };
    ::System::Int32 GFPMPHFGGII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOJJPBNMMG_GFPMPHFGGII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOJJPBNMMG_GFPMPHFGGII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKOJJPBNMMG) == 0x60, "NKOJJPBNMMG size mismatch");
static_assert(offsetof(NKOJJPBNMMG, ALMIHDCMPHG) == 0x10, "NKOJJPBNMMG.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, FIELFLPNDAO) == 0x18, "NKOJJPBNMMG.FIELFLPNDAO offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, FKINCGODJEP) == 0x20, "NKOJJPBNMMG.FKINCGODJEP offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, MBLGADCPAHI) == 0x28, "NKOJJPBNMMG.MBLGADCPAHI offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, EIKEHJPPKFK) == 0x30, "NKOJJPBNMMG.EIKEHJPPKFK offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, KPBJFIENEKF) == 0x38, "NKOJJPBNMMG.KPBJFIENEKF offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, APKNAALCIMJ) == 0x40, "NKOJJPBNMMG.APKNAALCIMJ offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, HINDODOFCLK) == 0x48, "NKOJJPBNMMG.HINDODOFCLK offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, EONCHNBKAAK) == 0x50, "NKOJJPBNMMG.EONCHNBKAAK offset mismatch");
static_assert(offsetof(NKOJJPBNMMG, FCNMGJCNLMO) == 0x58, "NKOJJPBNMMG.FCNMGJCNLMO offset mismatch");
UNITYSDK_DIAG_POP
