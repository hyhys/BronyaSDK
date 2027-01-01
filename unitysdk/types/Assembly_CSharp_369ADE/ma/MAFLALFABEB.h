#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MAFLALFABEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8648D0)
#define MAFLALFABEB_DGDJPPGAHNA_OFFSET UNITYSDK_OFFSET(0xC864920)
#define MAFLALFABEB_BEIANONPKBG_OFFSET UNITYSDK_OFFSET(0xC864960)
#define MAFLALFABEB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC8649A0)
#define MAFLALFABEB_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xC864A00)
#define MAFLALFABEB_CMBKPLDGEKO_OFFSET UNITYSDK_OFFSET(0xC864A60)
#define MAFLALFABEB_JGEMOMPOADF_OFFSET UNITYSDK_OFFSET(0xC864AA0)
#define MAFLALFABEB_IKGNLFOEKLK_OFFSET UNITYSDK_OFFSET(0xC864AE0)

namespace offsets {
struct MAFLALFABEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86510u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJCKOFNMNEF = 0x10u;
    static constexpr ::std::size_t kField_IJJBNBLJENJ = 0x18u;
    static constexpr ::std::size_t kField_FGFLJNJAJAH = 0x28u;
    static constexpr ::std::size_t kField_NNKBHGPAHPM = 0x2Cu;
    static constexpr ::std::size_t kField_HEEINKEGKFG = 0x30u;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8648D0u;
    static constexpr ::std::uintptr_t kRva_DGDJPPGAHNA = 0xC864920u;
    static constexpr ::std::uintptr_t kRva_BEIANONPKBG = 0xC864960u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC8649A0u;
    static constexpr ::std::uintptr_t kRva_NJNGHBFJENE = 0xC864A00u;
    static constexpr ::std::uintptr_t kRva_CMBKPLDGEKO = 0xC864A60u;
    static constexpr ::std::uintptr_t kRva_JGEMOMPOADF = 0xC864AA0u;
    static constexpr ::std::uintptr_t kRva_IKGNLFOEKLK = 0xC864AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAFLALFABEB_TypeDefinitionIndex = 86510u;
#pragma pack(push, 1)
class MAFLALFABEB : public ::Il2CppObject {
public:
    ::System::String* BJCKOFNMNEF; // 0x10
    ::RPG::Client::TextID IJJBNBLJENJ; // 0x18
    ::System::Int32 FGFLJNJAJAH; // 0x28
    ::System::Int32 NNKBHGPAHPM; // 0x2C
    ::System::UInt32 HEEINKEGKFG; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID GIDAEFPOGHI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::System::Int32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DGDJPPGAHNA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGDJPPGAHNA { static constexpr ::std::uintptr_t rva = 0xC864920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDJPPGAHNA"; using Fn = Fn_DGDJPPGAHNA; };
    ::System::Int32 DGDJPPGAHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_DGDJPPGAHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_DGDJPPGAHNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEIANONPKBG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BEIANONPKBG { static constexpr ::std::uintptr_t rva = 0xC864960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIANONPKBG"; using Fn = Fn_BEIANONPKBG; };
    ::System::String* BEIANONPKBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_BEIANONPKBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_BEIANONPKBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC8649A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJNGHBFJENE = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NJNGHBFJENE { static constexpr ::std::uintptr_t rva = 0xC864A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNGHBFJENE"; using Fn = Fn_NJNGHBFJENE; };
    ::RPG::Client::TextID NJNGHBFJENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_NJNGHBFJENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_NJNGHBFJENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMBKPLDGEKO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMBKPLDGEKO { static constexpr ::std::uintptr_t rva = 0xC864A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBKPLDGEKO"; using Fn = Fn_CMBKPLDGEKO; };
    ::System::Int32 CMBKPLDGEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_CMBKPLDGEKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_CMBKPLDGEKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGEMOMPOADF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGEMOMPOADF { static constexpr ::std::uintptr_t rva = 0xC864AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEMOMPOADF"; using Fn = Fn_JGEMOMPOADF; };
    ::System::UInt32 JGEMOMPOADF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_JGEMOMPOADF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_JGEMOMPOADF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKGNLFOEKLK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IKGNLFOEKLK { static constexpr ::std::uintptr_t rva = 0xC864AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKGNLFOEKLK"; using Fn = Fn_IKGNLFOEKLK; };
    ::System::String* IKGNLFOEKLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFLALFABEB_IKGNLFOEKLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFLALFABEB_IKGNLFOEKLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAFLALFABEB) == 0x48, "MAFLALFABEB size mismatch");
static_assert(offsetof(MAFLALFABEB, BJCKOFNMNEF) == 0x10, "MAFLALFABEB.BJCKOFNMNEF offset mismatch");
static_assert(offsetof(MAFLALFABEB, IJJBNBLJENJ) == 0x18, "MAFLALFABEB.IJJBNBLJENJ offset mismatch");
static_assert(offsetof(MAFLALFABEB, FGFLJNJAJAH) == 0x28, "MAFLALFABEB.FGFLJNJAJAH offset mismatch");
static_assert(offsetof(MAFLALFABEB, NNKBHGPAHPM) == 0x2C, "MAFLALFABEB.NNKBHGPAHPM offset mismatch");
static_assert(offsetof(MAFLALFABEB, HEEINKEGKFG) == 0x30, "MAFLALFABEB.HEEINKEGKFG offset mismatch");
static_assert(offsetof(MAFLALFABEB, GIDAEFPOGHI) == 0x38, "MAFLALFABEB.GIDAEFPOGHI offset mismatch");
UNITYSDK_DIAG_POP
