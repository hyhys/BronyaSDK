#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCGOBFOOIAB_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7F220)
#define OCGOBFOOIAB_GET_PRESSURE_OFFSET UNITYSDK_OFFSET(0xCE7F130)
#define OCGOBFOOIAB_SET_PRESSURE_OFFSET UNITYSDK_OFFSET(0xCE7F140)
#define OCGOBFOOIAB_IJBIKNBKFKE_OFFSET UNITYSDK_OFFSET(0xCE7F150)
#define OCGOBFOOIAB_GET_ISUNDERLOWCUT_OFFSET UNITYSDK_OFFSET(0xCE7F1E0)
#define OCGOBFOOIAB_SET_ISUNDERLOWCUT_OFFSET UNITYSDK_OFFSET(0xCE7F1F0)
#define OCGOBFOOIAB_GET_ISOVERHIGHCUT_OFFSET UNITYSDK_OFFSET(0xCE7F200)
#define OCGOBFOOIAB_SET_ISOVERHIGHCUT_OFFSET UNITYSDK_OFFSET(0xCE7F210)
#define OCGOBFOOIAB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCE7F250)
#define OCGOBFOOIAB_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0xCE7F460)
#define OCGOBFOOIAB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE7F4C0)
#define OCGOBFOOIAB_AGMNDBMIMGH_OFFSET UNITYSDK_OFFSET(0xCE7F5F0)
#define OCGOBFOOIAB_EBKCHPBADAK_OFFSET UNITYSDK_OFFSET(0xCE7F6C0)
#define OCGOBFOOIAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE7F750)
#define OCGOBFOOIAB_KJFMDIONEIA_OFFSET UNITYSDK_OFFSET(0xCE7F380)

namespace offsets {
struct OCGOBFOOIAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71838u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnderLowCut_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsOverHighCut_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_GCOKDGBOEAH = 0x24u;
    static constexpr ::std::size_t kField_m_Pressure_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_JOMGGELMAAL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7F220u;
    static constexpr ::std::uintptr_t kRva_get_Pressure = 0xCE7F130u;
    static constexpr ::std::uintptr_t kRva_set_Pressure = 0xCE7F140u;
    static constexpr ::std::uintptr_t kRva_IJBIKNBKFKE = 0xCE7F150u;
    static constexpr ::std::uintptr_t kRva_get_IsUnderLowCut = 0xCE7F1E0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnderLowCut = 0xCE7F1F0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverHighCut = 0xCE7F200u;
    static constexpr ::std::uintptr_t kRva_set_IsOverHighCut = 0xCE7F210u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCE7F250u;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0xCE7F460u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE7F4C0u;
    static constexpr ::std::uintptr_t kRva_AGMNDBMIMGH = 0xCE7F5F0u;
    static constexpr ::std::uintptr_t kRva_EBKCHPBADAK = 0xCE7F6C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE7F750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KJFMDIONEIA = 0xCE7F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCGOBFOOIAB_TypeDefinitionIndex = 71838u;
#pragma pack(push, 1)
class OCGOBFOOIAB : public ::Il2CppObject {
public:
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x10
    ::ACGKMEPLIBJ* CPIIOIPAAKK; // 0x18
    ::System::Boolean m_IsUnderLowCut_k_u_BackingField; // 0x20
    ::System::Boolean m_IsOverHighCut_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single GCOKDGBOEAH; // 0x24
    ::System::Single m_Pressure_k_u_BackingField; // 0x28
    ::System::Single JOMGGELMAAL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ACGKMEPLIBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ACGKMEPLIBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACGKMEPLIBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pressure = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pressure { static constexpr ::std::uintptr_t rva = 0xCE7F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pressure"; using Fn = Fn_get_Pressure; };
    ::System::Single get_Pressure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_GET_PRESSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_GET_PRESSURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pressure = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Pressure { static constexpr ::std::uintptr_t rva = 0xCE7F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pressure"; using Fn = Fn_set_Pressure; };
    ::System::Void set_Pressure(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_SET_PRESSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_SET_PRESSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJBIKNBKFKE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IJBIKNBKFKE { static constexpr ::std::uintptr_t rva = 0xCE7F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBIKNBKFKE"; using Fn = Fn_IJBIKNBKFKE; };
    ::System::Single IJBIKNBKFKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_IJBIKNBKFKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_IJBIKNBKFKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnderLowCut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnderLowCut { static constexpr ::std::uintptr_t rva = 0xCE7F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnderLowCut"; using Fn = Fn_get_IsUnderLowCut; };
    ::System::Boolean get_IsUnderLowCut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_GET_ISUNDERLOWCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_GET_ISUNDERLOWCUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnderLowCut = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnderLowCut { static constexpr ::std::uintptr_t rva = 0xCE7F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnderLowCut"; using Fn = Fn_set_IsUnderLowCut; };
    ::System::Void set_IsUnderLowCut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_SET_ISUNDERLOWCUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_SET_ISUNDERLOWCUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverHighCut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverHighCut { static constexpr ::std::uintptr_t rva = 0xCE7F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverHighCut"; using Fn = Fn_get_IsOverHighCut; };
    ::System::Boolean get_IsOverHighCut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_GET_ISOVERHIGHCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_GET_ISOVERHIGHCUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOverHighCut = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverHighCut { static constexpr ::std::uintptr_t rva = 0xCE7F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverHighCut"; using Fn = Fn_set_IsOverHighCut; };
    ::System::Void set_IsOverHighCut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_SET_ISOVERHIGHCUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_SET_ISOVERHIGHCUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCE7F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0xCE7F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_JFMILGOGGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE7F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGMNDBMIMGH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGMNDBMIMGH { static constexpr ::std::uintptr_t rva = 0xCE7F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMNDBMIMGH"; using Fn = Fn_AGMNDBMIMGH; };
    ::System::Void AGMNDBMIMGH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_AGMNDBMIMGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_AGMNDBMIMGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBKCHPBADAK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EBKCHPBADAK { static constexpr ::std::uintptr_t rva = 0xCE7F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKCHPBADAK"; using Fn = Fn_EBKCHPBADAK; };
    ::System::Void EBKCHPBADAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_EBKCHPBADAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_EBKCHPBADAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE7F750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJFMDIONEIA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJFMDIONEIA { static constexpr ::std::uintptr_t rva = 0xCE7F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJFMDIONEIA"; using Fn = Fn_KJFMDIONEIA; };
    ::System::Void KJFMDIONEIA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGOBFOOIAB_KJFMDIONEIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGOBFOOIAB_KJFMDIONEIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCGOBFOOIAB) == 0x30, "OCGOBFOOIAB size mismatch");
static_assert(offsetof(OCGOBFOOIAB, CEODOONOFBM) == 0x10, "OCGOBFOOIAB.CEODOONOFBM offset mismatch");
static_assert(offsetof(OCGOBFOOIAB, CPIIOIPAAKK) == 0x18, "OCGOBFOOIAB.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(OCGOBFOOIAB, m_IsUnderLowCut_k_u_BackingField) == 0x20, "OCGOBFOOIAB.m_IsUnderLowCut_k_u_BackingField offset mismatch");
static_assert(offsetof(OCGOBFOOIAB, m_IsOverHighCut_k_u_BackingField) == 0x21, "OCGOBFOOIAB.m_IsOverHighCut_k_u_BackingField offset mismatch");
static_assert(offsetof(OCGOBFOOIAB, GCOKDGBOEAH) == 0x24, "OCGOBFOOIAB.GCOKDGBOEAH offset mismatch");
static_assert(offsetof(OCGOBFOOIAB, m_Pressure_k_u_BackingField) == 0x28, "OCGOBFOOIAB.m_Pressure_k_u_BackingField offset mismatch");
static_assert(offsetof(OCGOBFOOIAB, JOMGGELMAAL) == 0x2C, "OCGOBFOOIAB.JOMGGELMAAL offset mismatch");
UNITYSDK_DIAG_POP
