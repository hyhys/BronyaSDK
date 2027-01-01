#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIKAMNCAMKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6CF330)
#define LIKAMNCAMKM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6CF340)
#define LIKAMNCAMKM_JHNKOKGGNFA_OFFSET UNITYSDK_OFFSET(0xC6CDCA0)
#define LIKAMNCAMKM_NGGCPEFIKPH_OFFSET UNITYSDK_OFFSET(0xC6CE4F0)
#define LIKAMNCAMKM_CKDLKPBGKEK_OFFSET UNITYSDK_OFFSET(0xC6CE550)
#define LIKAMNCAMKM_JGEBKNPNHKN_OFFSET UNITYSDK_OFFSET(0xC6CE5B0)
#define LIKAMNCAMKM_PGJFEMNEIBM_OFFSET UNITYSDK_OFFSET(0xC6CE610)
#define LIKAMNCAMKM_GCNOFBPLEKG_OFFSET UNITYSDK_OFFSET(0xC6CE670)
#define LIKAMNCAMKM_FEMDLBIPMBD_OFFSET UNITYSDK_OFFSET(0xC6CF040)
#define LIKAMNCAMKM_BLDIPHDAKOK_OFFSET UNITYSDK_OFFSET(0xC6CF0D0)
#define LIKAMNCAMKM_BBJDHOGCFIJ_OFFSET UNITYSDK_OFFSET(0xC6CF200)

namespace offsets {
struct LIKAMNCAMKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DMEEELDIAII = 0x3EB20u;
    static constexpr ::std::uint32_t kStatic_DKKNECNFHBP = 0x3EB28u;
    static constexpr ::std::uint32_t kStatic_EHHBIPNDLKB = 0x3EB30u;
    static constexpr ::std::uint32_t kStatic_PMLCKHAHHNL = 0x3EB38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6CF330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6CF340u;
    static constexpr ::std::uintptr_t kRva_JHNKOKGGNFA = 0xC6CDCA0u;
    static constexpr ::std::uintptr_t kRva_NGGCPEFIKPH = 0xC6CE4F0u;
    static constexpr ::std::uintptr_t kRva_CKDLKPBGKEK = 0xC6CE550u;
    static constexpr ::std::uintptr_t kRva_JGEBKNPNHKN = 0xC6CE5B0u;
    static constexpr ::std::uintptr_t kRva_PGJFEMNEIBM = 0xC6CE610u;
    static constexpr ::std::uintptr_t kRva_GCNOFBPLEKG = 0xC6CE670u;
    static constexpr ::std::uintptr_t kRva_FEMDLBIPMBD = 0xC6CF040u;
    static constexpr ::std::uintptr_t kRva_BLDIPHDAKOK = 0xC6CF0D0u;
    static constexpr ::std::uintptr_t kRva_BBJDHOGCFIJ = 0xC6CF200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIKAMNCAMKM_TypeDefinitionIndex = 50985u;
#pragma pack(push, 1)
class LIKAMNCAMKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::Type*>** StaticGet_DMEEELDIAII() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(LIKAMNCAMKM_TypeDefinitionIndex, 0x3EB20u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::String*>** StaticGet_DKKNECNFHBP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(LIKAMNCAMKM_TypeDefinitionIndex, 0x3EB28u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::ScenenLightManager::LightTypeID>** StaticGet_EHHBIPNDLKB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::ScenenLightManager::LightTypeID>**>(::Il2CppClass::GetStaticFieldFromIndex(LIKAMNCAMKM_TypeDefinitionIndex, 0x3EB30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::ScenenLightManager::LightTypeID>** StaticGet_PMLCKHAHHNL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::ScenenLightManager::LightTypeID>**>(::Il2CppClass::GetStaticFieldFromIndex(LIKAMNCAMKM_TypeDefinitionIndex, 0x3EB38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6CF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6CF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JHNKOKGGNFA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JHNKOKGGNFA { static constexpr ::std::uintptr_t rva = 0xC6CDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNKOKGGNFA"; using Fn = Fn_JHNKOKGGNFA; };
    static ::System::Void JHNKOKGGNFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_JHNKOKGGNFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_JHNKOKGGNFA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NGGCPEFIKPH = ::Il2CppDictionary<::System::String*, ::ScenenLightManager::LightTypeID>* (*)(const ::MethodInfo*);
    struct Hook_NGGCPEFIKPH { static constexpr ::std::uintptr_t rva = 0xC6CE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGGCPEFIKPH"; using Fn = Fn_NGGCPEFIKPH; };
    static ::Il2CppDictionary<::System::String*, ::ScenenLightManager::LightTypeID>* NGGCPEFIKPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_NGGCPEFIKPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::ScenenLightManager::LightTypeID>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_NGGCPEFIKPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CKDLKPBGKEK = ::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_CKDLKPBGKEK { static constexpr ::std::uintptr_t rva = 0xC6CE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDLKPBGKEK"; using Fn = Fn_CKDLKPBGKEK; };
    static ::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::String*>* CKDLKPBGKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_CKDLKPBGKEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_CKDLKPBGKEK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JGEBKNPNHKN = ::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::Type*>* (*)(const ::MethodInfo*);
    struct Hook_JGEBKNPNHKN { static constexpr ::std::uintptr_t rva = 0xC6CE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEBKNPNHKN"; using Fn = Fn_JGEBKNPNHKN; };
    static ::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::Type*>* JGEBKNPNHKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_JGEBKNPNHKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::ScenenLightManager::LightTypeID, ::System::Type*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_JGEBKNPNHKN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PGJFEMNEIBM = ::Il2CppDictionary<::System::Type*, ::ScenenLightManager::LightTypeID>* (*)(const ::MethodInfo*);
    struct Hook_PGJFEMNEIBM { static constexpr ::std::uintptr_t rva = 0xC6CE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJFEMNEIBM"; using Fn = Fn_PGJFEMNEIBM; };
    static ::Il2CppDictionary<::System::Type*, ::ScenenLightManager::LightTypeID>* PGJFEMNEIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_PGJFEMNEIBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Type*, ::ScenenLightManager::LightTypeID>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_PGJFEMNEIBM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GCNOFBPLEKG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GCNOFBPLEKG { static constexpr ::std::uintptr_t rva = 0xC6CE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCNOFBPLEKG"; using Fn = Fn_GCNOFBPLEKG; };
    static ::System::Void GCNOFBPLEKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_GCNOFBPLEKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_GCNOFBPLEKG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FEMDLBIPMBD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FEMDLBIPMBD { static constexpr ::std::uintptr_t rva = 0xC6CF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMDLBIPMBD"; using Fn = Fn_FEMDLBIPMBD; };
    static ::System::Void FEMDLBIPMBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_FEMDLBIPMBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_FEMDLBIPMBD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BLDIPHDAKOK = ::ScenenLightManager::LightTypeID (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BLDIPHDAKOK { static constexpr ::std::uintptr_t rva = 0xC6CF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDIPHDAKOK"; using Fn = Fn_BLDIPHDAKOK; };
    static ::ScenenLightManager::LightTypeID BLDIPHDAKOK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_BLDIPHDAKOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LightTypeID (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_BLDIPHDAKOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBJDHOGCFIJ = ::System::String* (*)(::ScenenLightManager::LightTypeID, const ::MethodInfo*);
    struct Hook_BBJDHOGCFIJ { static constexpr ::std::uintptr_t rva = 0xC6CF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJDHOGCFIJ"; using Fn = Fn_BBJDHOGCFIJ; };
    static ::System::String* BBJDHOGCFIJ(::ScenenLightManager::LightTypeID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKAMNCAMKM_BBJDHOGCFIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::ScenenLightManager::LightTypeID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKAMNCAMKM_BBJDHOGCFIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIKAMNCAMKM) == 0x10, "LIKAMNCAMKM size mismatch");
UNITYSDK_DIAG_POP
