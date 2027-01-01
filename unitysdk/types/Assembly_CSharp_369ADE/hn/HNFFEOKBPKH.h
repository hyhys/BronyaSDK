#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNFFEOKBPKH_CTOR_OFFSET UNITYSDK_OFFSET(0x17871A50)
#define HNFFEOKBPKH_CDLKCAFJPAL_OFFSET UNITYSDK_OFFSET(0x17871D90)
#define HNFFEOKBPKH_ICJLBAKFJBN_OFFSET UNITYSDK_OFFSET(0x17871E30)
#define HNFFEOKBPKH_GANAAJJNFHC_OFFSET UNITYSDK_OFFSET(0x17871F70)
#define HNFFEOKBPKH_AAFLLIKAIJK_OFFSET UNITYSDK_OFFSET(0x17872010)
#define HNFFEOKBPKH_AEPOELAPIEJ_OFFSET UNITYSDK_OFFSET(0x17872050)
#define HNFFEOKBPKH_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0x17872120)
#define HNFFEOKBPKH_MJHIJNDECEI_OFFSET UNITYSDK_OFFSET(0x17871B20)
#define HNFFEOKBPKH_KMKIKHHPIBI_OFFSET UNITYSDK_OFFSET(0x17872300)

namespace offsets {
struct HNFFEOKBPKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87669u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGJILDBDFNJ = 0x10u;
    static constexpr ::std::size_t kField_CONGCGJBFBE = 0x18u;
    static constexpr ::std::size_t kField_OIMADKDGPEJ = 0x20u;
    static constexpr ::std::size_t kField_IEHKMMAEDMH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17871A50u;
    static constexpr ::std::uintptr_t kRva_CDLKCAFJPAL = 0x17871D90u;
    static constexpr ::std::uintptr_t kRva_ICJLBAKFJBN = 0x17871E30u;
    static constexpr ::std::uintptr_t kRva_GANAAJJNFHC = 0x17871F70u;
    static constexpr ::std::uintptr_t kRva_AAFLLIKAIJK = 0x17872010u;
    static constexpr ::std::uintptr_t kRva_AEPOELAPIEJ = 0x17872050u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0x17872120u;
    static constexpr ::std::uintptr_t kRva_MJHIJNDECEI = 0x17871B20u;
    static constexpr ::std::uintptr_t kRva_KMKIKHHPIBI = 0x17872300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNFFEOKBPKH_TypeDefinitionIndex = 87669u;
#pragma pack(push, 1)
class HNFFEOKBPKH : public ::Il2CppObject {
public:
    ::Il2CppList<::LBMMLEBACJL*>* HGJILDBDFNJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::LBMMLEBACJL*>* CONGCGJBFBE; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::MIAELNEJDNJ*>* OIMADKDGPEJ; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::FLJGOMIEFDG*>* IEHKMMAEDMH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJLMBNBECDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17871A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJLMBNBECDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJLMBNBECDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDLKCAFJPAL = ::System::Boolean (*)(void*, ::System::UInt32, ::MIAELNEJDNJ**, const ::MethodInfo*);
    struct Hook_CDLKCAFJPAL { static constexpr ::std::uintptr_t rva = 0x17871D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLKCAFJPAL"; using Fn = Fn_CDLKCAFJPAL; };
    ::System::Boolean CDLKCAFJPAL(::System::UInt32 a1, ::MIAELNEJDNJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_CDLKCAFJPAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::MIAELNEJDNJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_CDLKCAFJPAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICJLBAKFJBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ICJLBAKFJBN { static constexpr ::std::uintptr_t rva = 0x17871E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJLBAKFJBN"; using Fn = Fn_ICJLBAKFJBN; };
    ::Il2CppObject* ICJLBAKFJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_ICJLBAKFJBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_ICJLBAKFJBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GANAAJJNFHC = ::System::Boolean (*)(void*, ::System::UInt32, ::FLJGOMIEFDG**, const ::MethodInfo*);
    struct Hook_GANAAJJNFHC { static constexpr ::std::uintptr_t rva = 0x17871F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANAAJJNFHC"; using Fn = Fn_GANAAJJNFHC; };
    ::System::Boolean GANAAJJNFHC(::System::UInt32 a1, ::FLJGOMIEFDG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_GANAAJJNFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::FLJGOMIEFDG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_GANAAJJNFHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAFLLIKAIJK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AAFLLIKAIJK { static constexpr ::std::uintptr_t rva = 0x17872010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFLLIKAIJK"; using Fn = Fn_AAFLLIKAIJK; };
    ::Il2CppObject* AAFLLIKAIJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_AAFLLIKAIJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_AAFLLIKAIJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEPOELAPIEJ = ::System::Boolean (*)(void*, ::System::UInt32, ::LBMMLEBACJL**, const ::MethodInfo*);
    struct Hook_AEPOELAPIEJ { static constexpr ::std::uintptr_t rva = 0x17872050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPOELAPIEJ"; using Fn = Fn_AEPOELAPIEJ; };
    ::System::Boolean AEPOELAPIEJ(::System::UInt32 a1, ::LBMMLEBACJL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_AEPOELAPIEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LBMMLEBACJL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_AEPOELAPIEJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0x17872120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJHIJNDECEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJHIJNDECEI { static constexpr ::std::uintptr_t rva = 0x17871B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHIJNDECEI"; using Fn = Fn_MJHIJNDECEI; };
    ::System::Void MJHIJNDECEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_MJHIJNDECEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_MJHIJNDECEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMKIKHHPIBI = ::System::Void (*)(void*, ::System::UInt32, ::LBMMLEBACJL*, const ::MethodInfo*);
    struct Hook_KMKIKHHPIBI { static constexpr ::std::uintptr_t rva = 0x17872300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKIKHHPIBI"; using Fn = Fn_KMKIKHHPIBI; };
    ::System::Void KMKIKHHPIBI(::System::UInt32 a1, ::LBMMLEBACJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFFEOKBPKH_KMKIKHHPIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::LBMMLEBACJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFFEOKBPKH_KMKIKHHPIBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNFFEOKBPKH) == 0x30, "HNFFEOKBPKH size mismatch");
static_assert(offsetof(HNFFEOKBPKH, HGJILDBDFNJ) == 0x10, "HNFFEOKBPKH.HGJILDBDFNJ offset mismatch");
static_assert(offsetof(HNFFEOKBPKH, CONGCGJBFBE) == 0x18, "HNFFEOKBPKH.CONGCGJBFBE offset mismatch");
static_assert(offsetof(HNFFEOKBPKH, OIMADKDGPEJ) == 0x20, "HNFFEOKBPKH.OIMADKDGPEJ offset mismatch");
static_assert(offsetof(HNFFEOKBPKH, IEHKMMAEDMH) == 0x28, "HNFFEOKBPKH.IEHKMMAEDMH offset mismatch");
UNITYSDK_DIAG_POP
