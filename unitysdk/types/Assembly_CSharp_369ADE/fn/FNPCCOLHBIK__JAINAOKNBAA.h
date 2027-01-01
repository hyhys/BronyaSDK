#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNPCCOLHBIK_JAINAOKNBAA_CTOR_OFFSET UNITYSDK_OFFSET(0x17304F80)
#define FNPCCOLHBIK_JAINAOKNBAA_HIOINDFNOJJ_OFFSET UNITYSDK_OFFSET(0x17304FA0)
#define FNPCCOLHBIK_JAINAOKNBAA_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x17305830)

namespace offsets {
struct FNPCCOLHBIK__JAINAOKNBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNNNLHCAJGG = 0x10u;
    static constexpr ::std::size_t kField_IFDLFIBAFKE = 0x14u;
    static constexpr ::std::size_t kField_INAKMLFKHAM = 0x18u;
    static constexpr ::std::size_t kField_CCOKJJFCOFM = 0x1Cu;
    static constexpr ::std::size_t kField_PIAOPODLCKO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17304F80u;
    static constexpr ::std::uintptr_t kRva_HIOINDFNOJJ = 0x17304FA0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x17305830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPCCOLHBIK__JAINAOKNBAA_TypeDefinitionIndex = 62703u;
#pragma pack(push, 1)
class FNPCCOLHBIK__JAINAOKNBAA : public ::Il2CppObject {
public:
    ::System::UInt32 LNNNLHCAJGG; // 0x10
    ::System::UInt32 IFDLFIBAFKE; // 0x14
    ::System::UInt32 INAKMLFKHAM; // 0x18
    ::System::UInt32 CCOKJJFCOFM; // 0x1C
    ::System::UInt32 PIAOPODLCKO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17304F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_JAINAOKNBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_JAINAOKNBAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIOINDFNOJJ = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HIOINDFNOJJ { static constexpr ::std::uintptr_t rva = 0x17304FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIOINDFNOJJ"; using Fn = Fn_HIOINDFNOJJ; };
    ::System::Void HIOINDFNOJJ(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_JAINAOKNBAA_HIOINDFNOJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_JAINAOKNBAA_HIOINDFNOJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x17305830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* LMBKNCAIDLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_JAINAOKNBAA_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_JAINAOKNBAA_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPCCOLHBIK__JAINAOKNBAA) == 0x28, "FNPCCOLHBIK__JAINAOKNBAA size mismatch");
static_assert(offsetof(FNPCCOLHBIK__JAINAOKNBAA, LNNNLHCAJGG) == 0x10, "FNPCCOLHBIK__JAINAOKNBAA.LNNNLHCAJGG offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__JAINAOKNBAA, IFDLFIBAFKE) == 0x14, "FNPCCOLHBIK__JAINAOKNBAA.IFDLFIBAFKE offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__JAINAOKNBAA, INAKMLFKHAM) == 0x18, "FNPCCOLHBIK__JAINAOKNBAA.INAKMLFKHAM offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__JAINAOKNBAA, CCOKJJFCOFM) == 0x1C, "FNPCCOLHBIK__JAINAOKNBAA.CCOKJJFCOFM offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__JAINAOKNBAA, PIAOPODLCKO) == 0x20, "FNPCCOLHBIK__JAINAOKNBAA.PIAOPODLCKO offset mismatch");
UNITYSDK_DIAG_POP
