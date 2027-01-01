#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAMOCNEALHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87D390)
#define BAMOCNEALHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E87D420)
#define BAMOCNEALHK_BBPECMALGPA_OFFSET UNITYSDK_OFFSET(0x1E87CAA0)
#define BAMOCNEALHK_GAKGNOAEFAM_OFFSET UNITYSDK_OFFSET(0x1E87CC50)
#define BAMOCNEALHK_OOFKOICLFLE_OFFSET UNITYSDK_OFFSET(0x1E87CCA0)
#define BAMOCNEALHK_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0x1E87CE40)
#define BAMOCNEALHK_GAPFDLGBOKD_OFFSET UNITYSDK_OFFSET(0x1E87CEB0)
#define BAMOCNEALHK_MFCFABPGFGB_OFFSET UNITYSDK_OFFSET(0x1E87CAF0)
#define BAMOCNEALHK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E87CF90)
#define BAMOCNEALHK_AAEKJNLAJEC_OFFSET UNITYSDK_OFFSET(0x1E87D030)
#define BAMOCNEALHK_HFFBCPHLNEJ_OFFSET UNITYSDK_OFFSET(0x1E87D0C0)
#define BAMOCNEALHK_MOLEJCLFFKI_OFFSET UNITYSDK_OFFSET(0x1E87D240)

namespace offsets {
struct BAMOCNEALHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45492u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBEBNLOPIBL = 0x10u;
    static constexpr ::std::size_t kField_NNJIDEOKDII = 0x18u;
    static constexpr ::std::size_t kField_JGCJFLDDOBM = 0x20u;
    static constexpr ::std::size_t kField_GOCNDFOEJLF = 0x24u;
    static constexpr ::std::uint32_t kStatic_IDECEGANGLA = 0x13760u;
    static constexpr ::std::uint32_t kStatic_CKKLOBHGMMC = 0x13764u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87D390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E87D420u;
    static constexpr ::std::uintptr_t kRva_BBPECMALGPA = 0x1E87CAA0u;
    static constexpr ::std::uintptr_t kRva_GAKGNOAEFAM = 0x1E87CC50u;
    static constexpr ::std::uintptr_t kRva_OOFKOICLFLE = 0x1E87CCA0u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD = 0x1E87CE40u;
    static constexpr ::std::uintptr_t kRva_GAPFDLGBOKD = 0x1E87CEB0u;
    static constexpr ::std::uintptr_t kRva_MFCFABPGFGB = 0x1E87CAF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E87CF90u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_AAEKJNLAJEC = 0x1E87D030u;
    static constexpr ::std::uintptr_t kRva_HFFBCPHLNEJ = 0x1E87D0C0u;
    static constexpr ::std::uintptr_t kRva_MOLEJCLFFKI = 0x1E87D240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAMOCNEALHK_TypeDefinitionIndex = 45492u;
#pragma pack(push, 1)
class BAMOCNEALHK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* FBEBNLOPIBL; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChenLingFesProperty, ::Il2CppObject*>* NNJIDEOKDII; // 0x18
    ::System::Single JGCJFLDDOBM; // 0x20
    ::System::Single GOCNDFOEJLF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_IDECEGANGLA() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BAMOCNEALHK_TypeDefinitionIndex, 0x13760u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CKKLOBHGMMC() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BAMOCNEALHK_TypeDefinitionIndex, 0x13764u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E87D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BBPECMALGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBPECMALGPA { static constexpr ::std::uintptr_t rva = 0x1E87CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPECMALGPA"; using Fn = Fn_BBPECMALGPA; };
    ::System::Void BBPECMALGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_BBPECMALGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_BBPECMALGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAKGNOAEFAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAKGNOAEFAM { static constexpr ::std::uintptr_t rva = 0x1E87CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAKGNOAEFAM"; using Fn = Fn_GAKGNOAEFAM; };
    ::System::Void GAKGNOAEFAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_GAKGNOAEFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_GAKGNOAEFAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOFKOICLFLE = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OOFKOICLFLE { static constexpr ::std::uintptr_t rva = 0x1E87CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFKOICLFLE"; using Fn = Fn_OOFKOICLFLE; };
    ::System::Void OOFKOICLFLE(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_OOFKOICLFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_OOFKOICLFLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HAIEJENPAMD = ::System::Single (*)(void*, ::RPG::GameCore::ChenLingFesProperty, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD { static constexpr ::std::uintptr_t rva = 0x1E87CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD; };
    ::System::Single HAIEJENPAMD(::RPG::GameCore::ChenLingFesProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_HAIEJENPAMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChenLingFesProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_HAIEJENPAMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAPFDLGBOKD = ::System::Single (*)(void*, ::RPG::GameCore::ChenLingFesProperty, const ::MethodInfo*);
    struct Hook_GAPFDLGBOKD { static constexpr ::std::uintptr_t rva = 0x1E87CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPFDLGBOKD"; using Fn = Fn_GAPFDLGBOKD; };
    ::System::Single GAPFDLGBOKD(::RPG::GameCore::ChenLingFesProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_GAPFDLGBOKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChenLingFesProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_GAPFDLGBOKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCFABPGFGB = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesProperty, ::System::Single, const ::MethodInfo*);
    struct Hook_MFCFABPGFGB { static constexpr ::std::uintptr_t rva = 0x1E87CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCFABPGFGB"; using Fn = Fn_MFCFABPGFGB; };
    ::System::Void MFCFABPGFGB(::RPG::GameCore::ChenLingFesProperty a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_MFCFABPGFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesProperty, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_MFCFABPGFGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E87CF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AAEKJNLAJEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAEKJNLAJEC { static constexpr ::std::uintptr_t rva = 0x1E87D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAEKJNLAJEC"; using Fn = Fn_AAEKJNLAJEC; };
    ::System::Void AAEKJNLAJEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_AAEKJNLAJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_AAEKJNLAJEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFFBCPHLNEJ = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesProperty, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFFBCPHLNEJ { static constexpr ::std::uintptr_t rva = 0x1E87D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFBCPHLNEJ"; using Fn = Fn_HFFBCPHLNEJ; };
    ::System::Void HFFBCPHLNEJ(::RPG::GameCore::ChenLingFesProperty a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_HFFBCPHLNEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesProperty, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_HFFBCPHLNEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOLEJCLFFKI = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesProperty, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MOLEJCLFFKI { static constexpr ::std::uintptr_t rva = 0x1E87D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLEJCLFFKI"; using Fn = Fn_MOLEJCLFFKI; };
    ::System::Void MOLEJCLFFKI(::RPG::GameCore::ChenLingFesProperty a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMOCNEALHK_MOLEJCLFFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesProperty, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMOCNEALHK_MOLEJCLFFKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAMOCNEALHK) == 0x28, "BAMOCNEALHK size mismatch");
static_assert(offsetof(BAMOCNEALHK, FBEBNLOPIBL) == 0x10, "BAMOCNEALHK.FBEBNLOPIBL offset mismatch");
static_assert(offsetof(BAMOCNEALHK, NNJIDEOKDII) == 0x18, "BAMOCNEALHK.NNJIDEOKDII offset mismatch");
static_assert(offsetof(BAMOCNEALHK, JGCJFLDDOBM) == 0x20, "BAMOCNEALHK.JGCJFLDDOBM offset mismatch");
static_assert(offsetof(BAMOCNEALHK, GOCNDFOEJLF) == 0x24, "BAMOCNEALHK.GOCNDFOEJLF offset mismatch");
UNITYSDK_DIAG_POP
