#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEOLEBDHNPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74EA60)
#define NEOLEBDHNPG_BEIHLCGFHCC_OFFSET UNITYSDK_OFFSET(0x1E74EA70)
#define NEOLEBDHNPG_NNNLFAKMIFC_OFFSET UNITYSDK_OFFSET(0x1E74EC20)
#define NEOLEBDHNPG_MAHGLDHEEGA_OFFSET UNITYSDK_OFFSET(0x1E74EDD0)
#define NEOLEBDHNPG_DDPMDEANKEP_OFFSET UNITYSDK_OFFSET(0x1E71A810)
#define NEOLEBDHNPG_GBPDOLBJJDO_OFFSET UNITYSDK_OFFSET(0x1E74F7E0)
#define NEOLEBDHNPG_AMGEEPFIPPP_OFFSET UNITYSDK_OFFSET(0x1E74FAD0)
#define NEOLEBDHNPG_PGGGDOKKOMK_OFFSET UNITYSDK_OFFSET(0x1E74FEB0)
#define NEOLEBDHNPG_BLEJJMNHDED_OFFSET UNITYSDK_OFFSET(0x1E750080)
#define NEOLEBDHNPG_OKJJJHMHANP_OFFSET UNITYSDK_OFFSET(0x1E750460)
#define NEOLEBDHNPG_DKJBKBNDMNO_OFFSET UNITYSDK_OFFSET(0x1E750630)
#define NEOLEBDHNPG_OLKMFEJGBBF_OFFSET UNITYSDK_OFFSET(0x1E750AE0)
#define NEOLEBDHNPG_EEGMCLHEDAO_OFFSET UNITYSDK_OFFSET(0x1E751070)

namespace offsets {
struct NEOLEBDHNPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38131u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFBGICLEFFI = 0x10u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x18u;
    static constexpr ::std::size_t kField_CDJIPFFIDCD = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74EA60u;
    static constexpr ::std::uintptr_t kRva_BEIHLCGFHCC = 0x1E74EA70u;
    static constexpr ::std::uintptr_t kRva_NNNLFAKMIFC = 0x1E74EC20u;
    static constexpr ::std::uintptr_t kRva_MAHGLDHEEGA = 0x1E74EDD0u;
    static constexpr ::std::uintptr_t kRva_DDPMDEANKEP = 0x1E71A810u;
    static constexpr ::std::uintptr_t kRva_GBPDOLBJJDO = 0x1E74F7E0u;
    static constexpr ::std::uintptr_t kRva_AMGEEPFIPPP = 0x1E74FAD0u;
    static constexpr ::std::uintptr_t kRva_PGGGDOKKOMK = 0x1E74FEB0u;
    static constexpr ::std::uintptr_t kRva_BLEJJMNHDED = 0x1E750080u;
    static constexpr ::std::uintptr_t kRva_OKJJJHMHANP = 0x1E750460u;
    static constexpr ::std::uintptr_t kRva_DKJBKBNDMNO = 0x1E750630u;
    static constexpr ::std::uintptr_t kRva_OLKMFEJGBBF = 0x1E750AE0u;
    static constexpr int kSlot_OLKMFEJGBBF = 4;
    static constexpr ::std::uintptr_t kRva_EEGMCLHEDAO = 0x1E751070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEOLEBDHNPG_TypeDefinitionIndex = 38131u;
#pragma pack(push, 1)
class NEOLEBDHNPG : public ::Il2CppObject {
public:
    ::IJFIHJJPHNA* HFBGICLEFFI; // 0x10
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x18
    ::PHFEBIMDLNI* CDJIPFFIDCD; // 0x20
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEIHLCGFHCC = ::OFJHHGBDJHM* (*)(void*, const ::MethodInfo*);
    struct Hook_BEIHLCGFHCC { static constexpr ::std::uintptr_t rva = 0x1E74EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIHLCGFHCC"; using Fn = Fn_BEIHLCGFHCC; };
    ::OFJHHGBDJHM* BEIHLCGFHCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_BEIHLCGFHCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFJHHGBDJHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_BEIHLCGFHCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNNLFAKMIFC = ::DHAIADCDCCG* (*)(void*, const ::MethodInfo*);
    struct Hook_NNNLFAKMIFC { static constexpr ::std::uintptr_t rva = 0x1E74EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNLFAKMIFC"; using Fn = Fn_NNNLFAKMIFC; };
    ::DHAIADCDCCG* NNNLFAKMIFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_NNNLFAKMIFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHAIADCDCCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_NNNLFAKMIFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAHGLDHEEGA = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_MAHGLDHEEGA { static constexpr ::std::uintptr_t rva = 0x1E74EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHGLDHEEGA"; using Fn = Fn_MAHGLDHEEGA; };
    ::Il2CppList<::IJFIHJJPHNA*>* MAHGLDHEEGA(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_MAHGLDHEEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_MAHGLDHEEGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDPMDEANKEP = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_DDPMDEANKEP { static constexpr ::std::uintptr_t rva = 0x1E71A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPMDEANKEP"; using Fn = Fn_DDPMDEANKEP; };
    ::System::Boolean DDPMDEANKEP(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_DDPMDEANKEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_DDPMDEANKEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBPDOLBJJDO = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_GBPDOLBJJDO { static constexpr ::std::uintptr_t rva = 0x1E74F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBPDOLBJJDO"; using Fn = Fn_GBPDOLBJJDO; };
    ::System::Boolean GBPDOLBJJDO(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_GBPDOLBJJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_GBPDOLBJJDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMGEEPFIPPP = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AMGEEPFIPPP { static constexpr ::std::uintptr_t rva = 0x1E74FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGEEPFIPPP"; using Fn = Fn_AMGEEPFIPPP; };
    ::Il2CppList<::IJFIHJJPHNA*>* AMGEEPFIPPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_AMGEEPFIPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_AMGEEPFIPPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGGGDOKKOMK = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_PGGGDOKKOMK { static constexpr ::std::uintptr_t rva = 0x1E74FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGGGDOKKOMK"; using Fn = Fn_PGGGDOKKOMK; };
    ::IJFIHJJPHNA* PGGGDOKKOMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_PGGGDOKKOMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_PGGGDOKKOMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLEJJMNHDED = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BLEJJMNHDED { static constexpr ::std::uintptr_t rva = 0x1E750080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLEJJMNHDED"; using Fn = Fn_BLEJJMNHDED; };
    ::Il2CppList<::IJFIHJJPHNA*>* BLEJJMNHDED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_BLEJJMNHDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_BLEJJMNHDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKJJJHMHANP = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_OKJJJHMHANP { static constexpr ::std::uintptr_t rva = 0x1E750460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJJJHMHANP"; using Fn = Fn_OKJJJHMHANP; };
    ::IJFIHJJPHNA* OKJJJHMHANP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_OKJJJHMHANP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_OKJJJHMHANP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKJBKBNDMNO = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DKJBKBNDMNO { static constexpr ::std::uintptr_t rva = 0x1E750630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJBKBNDMNO"; using Fn = Fn_DKJBKBNDMNO; };
    ::Il2CppList<::IJFIHJJPHNA*>* DKJBKBNDMNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_DKJBKBNDMNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_DKJBKBNDMNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLKMFEJGBBF = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_OLKMFEJGBBF { static constexpr ::std::uintptr_t rva = 0x1E750AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLKMFEJGBBF"; using Fn = Fn_OLKMFEJGBBF; };
    ::System::Boolean OLKMFEJGBBF(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_OLKMFEJGBBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_OLKMFEJGBBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OLKMFEJGBBF(::IJFIHJJPHNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EEGMCLHEDAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EEGMCLHEDAO { static constexpr ::std::uintptr_t rva = 0x1E751070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEGMCLHEDAO"; using Fn = Fn_EEGMCLHEDAO; };
    ::System::Boolean EEGMCLHEDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOLEBDHNPG_EEGMCLHEDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOLEBDHNPG_EEGMCLHEDAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEOLEBDHNPG) == 0x30, "NEOLEBDHNPG size mismatch");
static_assert(offsetof(NEOLEBDHNPG, HFBGICLEFFI) == 0x10, "NEOLEBDHNPG.HFBGICLEFFI offset mismatch");
static_assert(offsetof(NEOLEBDHNPG, FLMODBLFAGD) == 0x18, "NEOLEBDHNPG.FLMODBLFAGD offset mismatch");
static_assert(offsetof(NEOLEBDHNPG, CDJIPFFIDCD) == 0x20, "NEOLEBDHNPG.CDJIPFFIDCD offset mismatch");
static_assert(offsetof(NEOLEBDHNPG, EEFMDEHLLFI) == 0x28, "NEOLEBDHNPG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
