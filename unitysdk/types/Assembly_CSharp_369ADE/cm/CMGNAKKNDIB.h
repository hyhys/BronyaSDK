#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMGNAKKNDIB_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD1300)
#define CMGNAKKNDIB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED7A3F0)
#define CMGNAKKNDIB_CLEAR_OFFSET UNITYSDK_OFFSET(0xED7A450)
#define CMGNAKKNDIB_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xED7A4A0)
#define CMGNAKKNDIB_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xED7A520)
#define CMGNAKKNDIB_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xED7A580)
#define CMGNAKKNDIB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xEFD0950)
#define CMGNAKKNDIB_JNDJHMOJIHF_OFFSET UNITYSDK_OFFSET(0xEFD0DE0)
#define CMGNAKKNDIB_KPLKLDMAFBF_OFFSET UNITYSDK_OFFSET(0xEFD1050)
#define CMGNAKKNDIB_MLJBMDAKFHO_OFFSET UNITYSDK_OFFSET(0xEFD0D10)
#define CMGNAKKNDIB_BHCADJLOGPN_OFFSET UNITYSDK_OFFSET(0xEFD0CB0)

namespace offsets {
struct CMGNAKKNDIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80483u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLMBFAMHDON = 0x10u;
    static constexpr ::std::size_t kField_GLANMCFEDKN = 0x18u;
    static constexpr ::std::size_t kField_IMFHEKNMCON = 0x24u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x25u;
    static constexpr ::std::size_t kField_DGAOJAMHJNF = 0x26u;
    static constexpr ::std::size_t kField_MKKBLHLFCDG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD1300u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED7A3F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xED7A450u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xED7A4A0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xED7A520u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xED7A580u;
    static constexpr int kSlot_BBLMMNLCMGM = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xEFD0950u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_JNDJHMOJIHF = 0xEFD0DE0u;
    static constexpr int kSlot_JNDJHMOJIHF = 8;
    static constexpr ::std::uintptr_t kRva_KPLKLDMAFBF = 0xEFD1050u;
    static constexpr int kSlot_KPLKLDMAFBF = 9;
    static constexpr ::std::uintptr_t kRva_MLJBMDAKFHO = 0xEFD0D10u;
    static constexpr ::std::uintptr_t kRva_BHCADJLOGPN = 0xEFD0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMGNAKKNDIB_TypeDefinitionIndex = 80483u;
#pragma pack(push, 1)
class CMGNAKKNDIB : public ::Il2CppObject {
public:
    ::FiveDimRenderingPanel* OLMBFAMHDON; // 0x10
    ::UnityEngine::Vector3 GLANMCFEDKN; // 0x18
    ::System::Boolean IMFHEKNMCON; // 0x24
    ::System::Boolean IDBHEIBEGBA; // 0x25
    ::System::Boolean DGAOJAMHJNF; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::UnityEngine::Vector3 MKKBLHLFCDG; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::FiveDimRenderingPanel*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED7A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::FiveDimRenderingPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xED7A450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xED7A4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xED7A520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xED7A580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xEFD0950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JNDJHMOJIHF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JNDJHMOJIHF { static constexpr ::std::uintptr_t rva = 0xEFD0DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JNDJHMOJIHF"; using Fn = Fn_JNDJHMOJIHF; };
    ::System::Void JNDJHMOJIHF(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_JNDJHMOJIHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_JNDJHMOJIHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JNDJHMOJIHF(::UnityEngine::Vector3 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KPLKLDMAFBF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPLKLDMAFBF { static constexpr ::std::uintptr_t rva = 0xEFD1050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KPLKLDMAFBF"; using Fn = Fn_KPLKLDMAFBF; };
    ::System::Void KPLKLDMAFBF(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_KPLKLDMAFBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_KPLKLDMAFBF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPLKLDMAFBF(::UnityEngine::Vector3 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MLJBMDAKFHO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MLJBMDAKFHO { static constexpr ::std::uintptr_t rva = 0xEFD0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJBMDAKFHO"; using Fn = Fn_MLJBMDAKFHO; };
    ::System::Boolean MLJBMDAKFHO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_MLJBMDAKFHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_MLJBMDAKFHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHCADJLOGPN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHCADJLOGPN { static constexpr ::std::uintptr_t rva = 0xEFD0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHCADJLOGPN"; using Fn = Fn_BHCADJLOGPN; };
    ::System::Boolean BHCADJLOGPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMGNAKKNDIB_BHCADJLOGPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMGNAKKNDIB_BHCADJLOGPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMGNAKKNDIB) == 0x38, "CMGNAKKNDIB size mismatch");
static_assert(offsetof(CMGNAKKNDIB, OLMBFAMHDON) == 0x10, "CMGNAKKNDIB.OLMBFAMHDON offset mismatch");
static_assert(offsetof(CMGNAKKNDIB, GLANMCFEDKN) == 0x18, "CMGNAKKNDIB.GLANMCFEDKN offset mismatch");
static_assert(offsetof(CMGNAKKNDIB, IMFHEKNMCON) == 0x24, "CMGNAKKNDIB.IMFHEKNMCON offset mismatch");
static_assert(offsetof(CMGNAKKNDIB, IDBHEIBEGBA) == 0x25, "CMGNAKKNDIB.IDBHEIBEGBA offset mismatch");
static_assert(offsetof(CMGNAKKNDIB, DGAOJAMHJNF) == 0x26, "CMGNAKKNDIB.DGAOJAMHJNF offset mismatch");
static_assert(offsetof(CMGNAKKNDIB, MKKBLHLFCDG) == 0x28, "CMGNAKKNDIB.MKKBLHLFCDG offset mismatch");
UNITYSDK_DIAG_POP
