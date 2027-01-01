#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGOFBNMILNO_JONNIHANKIM_OFFSET UNITYSDK_OFFSET(0xC0A77B0)
#define JGOFBNMILNO_MAPIFPHFHEP_OFFSET UNITYSDK_OFFSET(0xC0A7C60)
#define JGOFBNMILNO_NIDMKOMGJAA_OFFSET UNITYSDK_OFFSET(0xC0A8A10)
#define JGOFBNMILNO_GAJOBDDFPMO_OFFSET UNITYSDK_OFFSET(0xC0A8050)
#define JGOFBNMILNO_DBOCNJBGELC_OFFSET UNITYSDK_OFFSET(0xC0A84D0)
#define JGOFBNMILNO_DDFNHLMIBND_OFFSET UNITYSDK_OFFSET(0xC0A9E30)
#define JGOFBNMILNO_LFGFOFGGNPM_OFFSET UNITYSDK_OFFSET(0xC0AA260)
#define JGOFBNMILNO_LGOPFBGEAMM_OFFSET UNITYSDK_OFFSET(0xC0AA590)
#define JGOFBNMILNO_OJODHPCOBOB_OFFSET UNITYSDK_OFFSET(0xC0AAA10)
#define JGOFBNMILNO_HJPNPKFCHBO_OFFSET UNITYSDK_OFFSET(0xC0AAD50)
#define JGOFBNMILNO_BCHDMHLCIJA_OFFSET UNITYSDK_OFFSET(0xC0A9800)
#define JGOFBNMILNO_PJPAPGMGEPF_OFFSET UNITYSDK_OFFSET(0xC0A8FD0)
#define JGOFBNMILNO_BCLBCCFBGHI_OFFSET UNITYSDK_OFFSET(0xC0A8F50)
#define JGOFBNMILNO_MIMDEKCPCNH_OFFSET UNITYSDK_OFFSET(0xC0A8EC0)

namespace offsets {
struct JGOFBNMILNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81445u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JONNIHANKIM = 0xC0A77B0u;
    static constexpr ::std::uintptr_t kRva_MAPIFPHFHEP = 0xC0A7C60u;
    static constexpr ::std::uintptr_t kRva_NIDMKOMGJAA = 0xC0A8A10u;
    static constexpr ::std::uintptr_t kRva_GAJOBDDFPMO = 0xC0A8050u;
    static constexpr ::std::uintptr_t kRva_DBOCNJBGELC = 0xC0A84D0u;
    static constexpr ::std::uintptr_t kRva_DDFNHLMIBND = 0xC0A9E30u;
    static constexpr ::std::uintptr_t kRva_LFGFOFGGNPM = 0xC0AA260u;
    static constexpr ::std::uintptr_t kRva_LGOPFBGEAMM = 0xC0AA590u;
    static constexpr ::std::uintptr_t kRva_OJODHPCOBOB = 0xC0AAA10u;
    static constexpr ::std::uintptr_t kRva_HJPNPKFCHBO = 0xC0AAD50u;
    static constexpr ::std::uintptr_t kRva_BCHDMHLCIJA = 0xC0A9800u;
    static constexpr ::std::uintptr_t kRva_PJPAPGMGEPF = 0xC0A8FD0u;
    static constexpr ::std::uintptr_t kRva_BCLBCCFBGHI = 0xC0A8F50u;
    static constexpr ::std::uintptr_t kRva_MIMDEKCPCNH = 0xC0A8EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGOFBNMILNO_TypeDefinitionIndex = 81445u;
#pragma pack(push, 1)
class JGOFBNMILNO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JONNIHANKIM = ::Il2CppList<::NOEOAMBCKHB*>* (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_JONNIHANKIM { static constexpr ::std::uintptr_t rva = 0xC0A77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONNIHANKIM"; using Fn = Fn_JONNIHANKIM; };
    static ::Il2CppList<::NOEOAMBCKHB*>* JONNIHANKIM(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::GameCore::IngredientKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_JONNIHANKIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NOEOAMBCKHB*>* (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_JONNIHANKIM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MAPIFPHFHEP = ::System::Boolean (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_MAPIFPHFHEP { static constexpr ::std::uintptr_t rva = 0xC0A7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPIFPHFHEP"; using Fn = Fn_MAPIFPHFHEP; };
    static ::System::Boolean MAPIFPHFHEP(::NOEOAMBCKHB* a1, ::Il2CppObject* a2, ::RPG::GameCore::IngredientKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_MAPIFPHFHEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_MAPIFPHFHEP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NIDMKOMGJAA = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NIDMKOMGJAA { static constexpr ::std::uintptr_t rva = 0xC0A8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDMKOMGJAA"; using Fn = Fn_NIDMKOMGJAA; };
    static ::System::Boolean NIDMKOMGJAA(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_NIDMKOMGJAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_NIDMKOMGJAA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAJOBDDFPMO = ::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GAJOBDDFPMO { static constexpr ::std::uintptr_t rva = 0xC0A8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJOBDDFPMO"; using Fn = Fn_GAJOBDDFPMO; };
    static ::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* GAJOBDDFPMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_GAJOBDDFPMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_GAJOBDDFPMO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBOCNJBGELC = ::System::Boolean (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::System::Int32, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_DBOCNJBGELC { static constexpr ::std::uintptr_t rva = 0xC0A84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOCNJBGELC"; using Fn = Fn_DBOCNJBGELC; };
    static ::System::Boolean DBOCNJBGELC(::NOEOAMBCKHB* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::RPG::GameCore::IngredientKind a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_DBOCNJBGELC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::System::Int32, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_DBOCNJBGELC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDFNHLMIBND = ::System::Boolean (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_DDFNHLMIBND { static constexpr ::std::uintptr_t rva = 0xC0A9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDFNHLMIBND"; using Fn = Fn_DDFNHLMIBND; };
    static ::System::Boolean DDFNHLMIBND(::Il2CppObject* a1, ::RPG::GameCore::IngredientKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_DDFNHLMIBND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_DDFNHLMIBND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFGFOFGGNPM = ::System::UInt32 (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_LFGFOFGGNPM { static constexpr ::std::uintptr_t rva = 0xC0AA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGFOFGGNPM"; using Fn = Fn_LFGFOFGGNPM; };
    static ::System::UInt32 LFGFOFGGNPM(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::GameCore::IngredientKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_LFGFOFGGNPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_LFGFOFGGNPM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LGOPFBGEAMM = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGOPFBGEAMM { static constexpr ::std::uintptr_t rva = 0xC0AA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOPFBGEAMM"; using Fn = Fn_LGOPFBGEAMM; };
    static ::Il2CppObject* LGOPFBGEAMM(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_LGOPFBGEAMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_LGOPFBGEAMM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJODHPCOBOB = ::System::Void (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJODHPCOBOB { static constexpr ::std::uintptr_t rva = 0xC0AAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJODHPCOBOB"; using Fn = Fn_OJODHPCOBOB; };
    static ::System::Void OJODHPCOBOB(::NOEOAMBCKHB* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_OJODHPCOBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_OJODHPCOBOB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJPNPKFCHBO = ::System::Void (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HJPNPKFCHBO { static constexpr ::std::uintptr_t rva = 0xC0AAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPNPKFCHBO"; using Fn = Fn_HJPNPKFCHBO; };
    static ::System::Void HJPNPKFCHBO(::NOEOAMBCKHB* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_HJPNPKFCHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_HJPNPKFCHBO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BCHDMHLCIJA = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCHDMHLCIJA { static constexpr ::std::uintptr_t rva = 0xC0A9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHDMHLCIJA"; using Fn = Fn_BCHDMHLCIJA; };
    static ::System::Boolean BCHDMHLCIJA(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_BCHDMHLCIJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_BCHDMHLCIJA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJPAPGMGEPF = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PJPAPGMGEPF { static constexpr ::std::uintptr_t rva = 0xC0A8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPAPGMGEPF"; using Fn = Fn_PJPAPGMGEPF; };
    static ::System::Boolean PJPAPGMGEPF(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_PJPAPGMGEPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_PJPAPGMGEPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BCLBCCFBGHI = ::System::Boolean (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_BCLBCCFBGHI { static constexpr ::std::uintptr_t rva = 0xC0A8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLBCCFBGHI"; using Fn = Fn_BCLBCCFBGHI; };
    static ::System::Boolean BCLBCCFBGHI(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_BCLBCCFBGHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_BCLBCCFBGHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MIMDEKCPCNH = ::System::Boolean (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_MIMDEKCPCNH { static constexpr ::std::uintptr_t rva = 0xC0A8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMDEKCPCNH"; using Fn = Fn_MIMDEKCPCNH; };
    static ::System::Boolean MIMDEKCPCNH(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBNMILNO_MIMDEKCPCNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBNMILNO_MIMDEKCPCNH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGOFBNMILNO) == 0x10, "JGOFBNMILNO size mismatch");
UNITYSDK_DIAG_POP
