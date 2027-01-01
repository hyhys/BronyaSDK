#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBHGHLFMEJM_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6D760)
#define BBHGHLFMEJM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x20D6D670)
#define BBHGHLFMEJM_IKHIBLGOKML_OFFSET UNITYSDK_OFFSET(0x20D6D7F0)
#define BBHGHLFMEJM_GBPLDEHGBNA_OFFSET UNITYSDK_OFFSET(0x20D6E130)
#define BBHGHLFMEJM_GBPLDEHGBNA_OFFSET_2 UNITYSDK_OFFSET(0x20D6E3F0)
#define BBHGHLFMEJM_ONGMPEGHBKP_OFFSET UNITYSDK_OFFSET(0x20D6E580)
#define BBHGHLFMEJM_ILPJIHHNEAB_OFFSET UNITYSDK_OFFSET(0x20D6E8D0)
#define BBHGHLFMEJM_IIGOBJCNOAC_OFFSET UNITYSDK_OFFSET(0x20D6EAE0)

namespace offsets {
struct BBHGHLFMEJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36866u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJOGJOLKPLN = 0x10u;
    static constexpr ::std::size_t kField_EFMGLPMDIIN = 0x18u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x314F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6D760u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x20D6D670u;
    static constexpr ::std::uintptr_t kRva_IKHIBLGOKML = 0x20D6D7F0u;
    static constexpr ::std::uintptr_t kRva_GBPLDEHGBNA = 0x20D6E130u;
    static constexpr ::std::uintptr_t kRva_GBPLDEHGBNA_2 = 0x20D6E3F0u;
    static constexpr ::std::uintptr_t kRva_ONGMPEGHBKP = 0x20D6E580u;
    static constexpr ::std::uintptr_t kRva_ILPJIHHNEAB = 0x20D6E8D0u;
    static constexpr ::std::uintptr_t kRva_IIGOBJCNOAC = 0x20D6EAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBHGHLFMEJM_TypeDefinitionIndex = 36866u;
#pragma pack(push, 1)
class BBHGHLFMEJM : public ::Il2CppObject {
public:
    ::Il2CppList<::BOPKABDJJJH*>* PJOGJOLKPLN; // 0x10
    ::System::Int32 EFMGLPMDIIN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BBHGHLFMEJM** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::BBHGHLFMEJM**>(::Il2CppClass::GetStaticFieldFromIndex(BBHGHLFMEJM_TypeDefinitionIndex, 0x314F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::BBHGHLFMEJM* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x20D6D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::BBHGHLFMEJM* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBHGHLFMEJM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IKHIBLGOKML = ::BOPKABDJJJH* (*)(void*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_IKHIBLGOKML { static constexpr ::std::uintptr_t rva = 0x20D6D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHIBLGOKML"; using Fn = Fn_IKHIBLGOKML; };
    ::BOPKABDJJJH* IKHIBLGOKML(::System::String* a1, ::System::Int64 a2, ::System::String* a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_IKHIBLGOKML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOPKABDJJJH* (*)(void*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_IKHIBLGOKML_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GBPLDEHGBNA = ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GBPLDEHGBNA { static constexpr ::std::uintptr_t rva = 0x20D6E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBPLDEHGBNA"; using Fn = Fn_GBPLDEHGBNA; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* GBPLDEHGBNA(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_GBPLDEHGBNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_GBPLDEHGBNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBPLDEHGBNA_2 = ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GBPLDEHGBNA_2 { static constexpr ::std::uintptr_t rva = 0x20D6E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBPLDEHGBNA"; using Fn = Fn_GBPLDEHGBNA_2; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* GBPLDEHGBNA_2(::System::String* a1, ::System::Int64 a2, ::System::String* a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_GBPLDEHGBNA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_GBPLDEHGBNA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ONGMPEGHBKP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ONGMPEGHBKP { static constexpr ::std::uintptr_t rva = 0x20D6E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGMPEGHBKP"; using Fn = Fn_ONGMPEGHBKP; };
    ::System::Void ONGMPEGHBKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_ONGMPEGHBKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_ONGMPEGHBKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILPJIHHNEAB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ILPJIHHNEAB { static constexpr ::std::uintptr_t rva = 0x20D6E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILPJIHHNEAB"; using Fn = Fn_ILPJIHHNEAB; };
    ::System::Void ILPJIHHNEAB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_ILPJIHHNEAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_ILPJIHHNEAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIGOBJCNOAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIGOBJCNOAC { static constexpr ::std::uintptr_t rva = 0x20D6EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGOBJCNOAC"; using Fn = Fn_IIGOBJCNOAC; };
    ::System::Void IIGOBJCNOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHGHLFMEJM_IIGOBJCNOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHGHLFMEJM_IIGOBJCNOAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBHGHLFMEJM) == 0x20, "BBHGHLFMEJM size mismatch");
static_assert(offsetof(BBHGHLFMEJM, PJOGJOLKPLN) == 0x10, "BBHGHLFMEJM.PJOGJOLKPLN offset mismatch");
static_assert(offsetof(BBHGHLFMEJM, EFMGLPMDIIN) == 0x18, "BBHGHLFMEJM.EFMGLPMDIIN offset mismatch");
UNITYSDK_DIAG_POP
