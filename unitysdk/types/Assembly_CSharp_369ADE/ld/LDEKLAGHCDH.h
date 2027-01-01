#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDEKLAGHCDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FF510)
#define LDEKLAGHCDH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6007B0)
#define LDEKLAGHCDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5FF6A0)
#define LDEKLAGHCDH_PLHEIJBAKJI_OFFSET UNITYSDK_OFFSET(0xC5FF7F0)
#define LDEKLAGHCDH_EHAHNLNLDCH_OFFSET UNITYSDK_OFFSET(0xC5FFF10)
#define LDEKLAGHCDH_CCNNKBBOOAC_OFFSET UNITYSDK_OFFSET(0xC5FFF80)
#define LDEKLAGHCDH_PNELDCNHHGK_OFFSET UNITYSDK_OFFSET(0xC5FFFC0)
#define LDEKLAGHCDH_ALDJLODHOML_OFFSET UNITYSDK_OFFSET(0xC600000)
#define LDEKLAGHCDH_FHMHEFLGHOI_OFFSET UNITYSDK_OFFSET(0xC600090)
#define LDEKLAGHCDH_OKKJOOPBIDA_OFFSET UNITYSDK_OFFSET(0xC600430)
#define LDEKLAGHCDH_OLMKCBEMAPM_OFFSET UNITYSDK_OFFSET(0xC5FFA30)

namespace offsets {
struct LDEKLAGHCDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63436u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFEENIHHMDN = 0x10u;
    static constexpr ::std::size_t kField_LFNOJHEMDFD = 0x18u;
    static constexpr ::std::size_t kField_PKOIFFNOLOE = 0x20u;
    static constexpr ::std::size_t kField_HNHGNMBGABG = 0x28u;
    static constexpr ::std::uint32_t kStatic_GNBIAKAFMDD = 0x13A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FF510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6007B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5FF6A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PLHEIJBAKJI = 0xC5FF7F0u;
    static constexpr ::std::uintptr_t kRva_EHAHNLNLDCH = 0xC5FFF10u;
    static constexpr ::std::uintptr_t kRva_CCNNKBBOOAC = 0xC5FFF80u;
    static constexpr ::std::uintptr_t kRva_PNELDCNHHGK = 0xC5FFFC0u;
    static constexpr ::std::uintptr_t kRva_ALDJLODHOML = 0xC600000u;
    static constexpr ::std::uintptr_t kRva_FHMHEFLGHOI = 0xC600090u;
    static constexpr ::std::uintptr_t kRva_OKKJOOPBIDA = 0xC600430u;
    static constexpr ::std::uintptr_t kRva_OLMKCBEMAPM = 0xC5FFA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDEKLAGHCDH_TypeDefinitionIndex = 63436u;
#pragma pack(push, 1)
class LDEKLAGHCDH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Single, ::System::Single>* CFEENIHHMDN; // 0x10
    ::Il2CppObject* LFNOJHEMDFD; // 0x18
    ::Il2CppObject* PKOIFFNOLOE; // 0x20
    ::System::Int32 HNHGNMBGABG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GNBIAKAFMDD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LDEKLAGHCDH_TypeDefinitionIndex, 0x13A80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5FF6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PLHEIJBAKJI = ::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*);
    struct Hook_PLHEIJBAKJI { static constexpr ::std::uintptr_t rva = 0xC5FF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLHEIJBAKJI"; using Fn = Fn_PLHEIJBAKJI; };
    ::System::Void PLHEIJBAKJI(::KODNBILFFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_PLHEIJBAKJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_PLHEIJBAKJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHAHNLNLDCH = ::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*);
    struct Hook_EHAHNLNLDCH { static constexpr ::std::uintptr_t rva = 0xC5FFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAHNLNLDCH"; using Fn = Fn_EHAHNLNLDCH; };
    ::System::Void EHAHNLNLDCH(::KODNBILFFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_EHAHNLNLDCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_EHAHNLNLDCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCNNKBBOOAC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CCNNKBBOOAC { static constexpr ::std::uintptr_t rva = 0xC5FFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNNKBBOOAC"; using Fn = Fn_CCNNKBBOOAC; };
    ::System::Int32 CCNNKBBOOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_CCNNKBBOOAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_CCNNKBBOOAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNELDCNHHGK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PNELDCNHHGK { static constexpr ::std::uintptr_t rva = 0xC5FFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNELDCNHHGK"; using Fn = Fn_PNELDCNHHGK; };
    ::Il2CppObject* PNELDCNHHGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_PNELDCNHHGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_PNELDCNHHGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALDJLODHOML = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ALDJLODHOML { static constexpr ::std::uintptr_t rva = 0xC600000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALDJLODHOML"; using Fn = Fn_ALDJLODHOML; };
    ::System::Void ALDJLODHOML(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_ALDJLODHOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_ALDJLODHOML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHMHEFLGHOI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHMHEFLGHOI { static constexpr ::std::uintptr_t rva = 0xC600090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMHEFLGHOI"; using Fn = Fn_FHMHEFLGHOI; };
    ::System::Void FHMHEFLGHOI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_FHMHEFLGHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_FHMHEFLGHOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKKJOOPBIDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKKJOOPBIDA { static constexpr ::std::uintptr_t rva = 0xC600430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKJOOPBIDA"; using Fn = Fn_OKKJOOPBIDA; };
    ::System::Void OKKJOOPBIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_OKKJOOPBIDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_OKKJOOPBIDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMKCBEMAPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMKCBEMAPM { static constexpr ::std::uintptr_t rva = 0xC5FFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMKCBEMAPM"; using Fn = Fn_OLMKCBEMAPM; };
    ::System::Void OLMKCBEMAPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKLAGHCDH_OLMKCBEMAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKLAGHCDH_OLMKCBEMAPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDEKLAGHCDH) == 0x30, "LDEKLAGHCDH size mismatch");
static_assert(offsetof(LDEKLAGHCDH, CFEENIHHMDN) == 0x10, "LDEKLAGHCDH.CFEENIHHMDN offset mismatch");
static_assert(offsetof(LDEKLAGHCDH, LFNOJHEMDFD) == 0x18, "LDEKLAGHCDH.LFNOJHEMDFD offset mismatch");
static_assert(offsetof(LDEKLAGHCDH, PKOIFFNOLOE) == 0x20, "LDEKLAGHCDH.PKOIFFNOLOE offset mismatch");
static_assert(offsetof(LDEKLAGHCDH, HNHGNMBGABG) == 0x28, "LDEKLAGHCDH.HNHGNMBGABG offset mismatch");
UNITYSDK_DIAG_POP
