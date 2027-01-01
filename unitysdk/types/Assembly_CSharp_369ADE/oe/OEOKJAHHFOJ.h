#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PONMNLAJMFA.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OEOKJAHHFOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF10540)
#define OEOKJAHHFOJ_OHLMOCMPOGE_OFFSET UNITYSDK_OFFSET(0xCF10830)
#define OEOKJAHHFOJ_ONPBDELPJBA_OFFSET UNITYSDK_OFFSET(0xCF108D0)
#define OEOKJAHHFOJ_DOPJIAMFNDH_OFFSET UNITYSDK_OFFSET(0xCF10970)
#define OEOKJAHHFOJ_ENJKKAPBLAP_OFFSET UNITYSDK_OFFSET(0xCF10A10)
#define OEOKJAHHFOJ_KDALEHKHHNA_OFFSET UNITYSDK_OFFSET(0xCF10B40)
#define OEOKJAHHFOJ_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0xCF10C10)
#define OEOKJAHHFOJ_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xCF11150)
#define OEOKJAHHFOJ_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xCF11340)
#define OEOKJAHHFOJ_MNGNCPHLOOK_OFFSET UNITYSDK_OFFSET(0xCF116F0)

namespace offsets {
struct OEOKJAHHFOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87692u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCDHIHJAPJO = 0x10u;
    static constexpr ::std::size_t kField_HCIBBLPDAGG = 0x18u;
    static constexpr ::std::size_t kField_LBFKNBPDMDG = 0x20u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x28u;
    static constexpr ::std::size_t kField_JCEINIIFIME = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF10540u;
    static constexpr ::std::uintptr_t kRva_OHLMOCMPOGE = 0xCF10830u;
    static constexpr ::std::uintptr_t kRva_ONPBDELPJBA = 0xCF108D0u;
    static constexpr ::std::uintptr_t kRva_DOPJIAMFNDH = 0xCF10970u;
    static constexpr ::std::uintptr_t kRva_ENJKKAPBLAP = 0xCF10A10u;
    static constexpr ::std::uintptr_t kRva_KDALEHKHHNA = 0xCF10B40u;
    static constexpr ::std::uintptr_t kRva_OIGDABFJCHJ = 0xCF10C10u;
    static constexpr ::std::uintptr_t kRva_CNMHDHOFBGJ = 0xCF11150u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0xCF11340u;
    static constexpr ::std::uintptr_t kRva_MNGNCPHLOOK = 0xCF116F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEOKJAHHFOJ_TypeDefinitionIndex = 87692u;
#pragma pack(push, 1)
class OEOKJAHHFOJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FIILAHHAMJO*>* PCDHIHJAPJO; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::LDLALMBMBIE*>* HCIBBLPDAGG; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::EAEAHAEBJCH*>* LBFKNBPDMDG; // 0x20
    ::NMLJHPMJNGN* CEFLLELKFOP; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::LACEAOFMMDF*>* JCEINIIFIME; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NMLJHPMJNGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF10540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NMLJHPMJNGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMLJHPMJNGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHLMOCMPOGE = ::System::Boolean (*)(void*, ::System::UInt32, ::LDLALMBMBIE**, const ::MethodInfo*);
    struct Hook_OHLMOCMPOGE { static constexpr ::std::uintptr_t rva = 0xCF10830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHLMOCMPOGE"; using Fn = Fn_OHLMOCMPOGE; };
    ::System::Boolean OHLMOCMPOGE(::System::UInt32 a1, ::LDLALMBMBIE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_OHLMOCMPOGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LDLALMBMBIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_OHLMOCMPOGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONPBDELPJBA = ::System::Boolean (*)(void*, ::System::UInt32, ::EAEAHAEBJCH**, const ::MethodInfo*);
    struct Hook_ONPBDELPJBA { static constexpr ::std::uintptr_t rva = 0xCF108D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPBDELPJBA"; using Fn = Fn_ONPBDELPJBA; };
    ::System::Boolean ONPBDELPJBA(::System::UInt32 a1, ::EAEAHAEBJCH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_ONPBDELPJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::EAEAHAEBJCH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_ONPBDELPJBA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOPJIAMFNDH = ::System::Boolean (*)(void*, ::System::UInt32, ::LACEAOFMMDF**, const ::MethodInfo*);
    struct Hook_DOPJIAMFNDH { static constexpr ::std::uintptr_t rva = 0xCF10970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPJIAMFNDH"; using Fn = Fn_DOPJIAMFNDH; };
    ::System::Boolean DOPJIAMFNDH(::System::UInt32 a1, ::LACEAOFMMDF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_DOPJIAMFNDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LACEAOFMMDF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_DOPJIAMFNDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENJKKAPBLAP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ENJKKAPBLAP { static constexpr ::std::uintptr_t rva = 0xCF10A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJKKAPBLAP"; using Fn = Fn_ENJKKAPBLAP; };
    ::Il2CppObject* ENJKKAPBLAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_ENJKKAPBLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_ENJKKAPBLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDALEHKHHNA = ::System::Boolean (*)(void*, ::System::UInt32, ::FIILAHHAMJO**, const ::MethodInfo*);
    struct Hook_KDALEHKHHNA { static constexpr ::std::uintptr_t rva = 0xCF10B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDALEHKHHNA"; using Fn = Fn_KDALEHKHHNA; };
    ::System::Boolean KDALEHKHHNA(::System::UInt32 a1, ::FIILAHHAMJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_KDALEHKHHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::FIILAHHAMJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_KDALEHKHHNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIGDABFJCHJ = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIGDABFJCHJ { static constexpr ::std::uintptr_t rva = 0xCF10C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGDABFJCHJ"; using Fn = Fn_OIGDABFJCHJ; };
    ::System::Void OIGDABFJCHJ(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_OIGDABFJCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_OIGDABFJCHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNMHDHOFBGJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CNMHDHOFBGJ { static constexpr ::std::uintptr_t rva = 0xCF11150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMHDHOFBGJ"; using Fn = Fn_CNMHDHOFBGJ; };
    ::System::Void CNMHDHOFBGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_CNMHDHOFBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_CNMHDHOFBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0xCF11340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGNCPHLOOK = ::PONMNLAJMFA (*)(void*, ::RPG::Client::TextID, ::System::Int32, const ::MethodInfo*);
    struct Hook_MNGNCPHLOOK { static constexpr ::std::uintptr_t rva = 0xCF116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGNCPHLOOK"; using Fn = Fn_MNGNCPHLOOK; };
    ::PONMNLAJMFA MNGNCPHLOOK(::RPG::Client::TextID a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOKJAHHFOJ_MNGNCPHLOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PONMNLAJMFA (*)(void*, ::RPG::Client::TextID, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOKJAHHFOJ_MNGNCPHLOOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEOKJAHHFOJ) == 0x38, "OEOKJAHHFOJ size mismatch");
static_assert(offsetof(OEOKJAHHFOJ, PCDHIHJAPJO) == 0x10, "OEOKJAHHFOJ.PCDHIHJAPJO offset mismatch");
static_assert(offsetof(OEOKJAHHFOJ, HCIBBLPDAGG) == 0x18, "OEOKJAHHFOJ.HCIBBLPDAGG offset mismatch");
static_assert(offsetof(OEOKJAHHFOJ, LBFKNBPDMDG) == 0x20, "OEOKJAHHFOJ.LBFKNBPDMDG offset mismatch");
static_assert(offsetof(OEOKJAHHFOJ, CEFLLELKFOP) == 0x28, "OEOKJAHHFOJ.CEFLLELKFOP offset mismatch");
static_assert(offsetof(OEOKJAHHFOJ, JCEINIIFIME) == 0x30, "OEOKJAHHFOJ.JCEINIIFIME offset mismatch");
UNITYSDK_DIAG_POP
