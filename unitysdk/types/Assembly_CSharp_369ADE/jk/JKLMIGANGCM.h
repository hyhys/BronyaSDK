#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKLMIGANGCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC135560)
#define JKLMIGANGCM_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC135630)
#define JKLMIGANGCM_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC1358B0)
#define JKLMIGANGCM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC135720)
#define JKLMIGANGCM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC135940)

namespace offsets {
struct JKLMIGANGCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82534u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLCJLNMNFDP = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC135560u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xC135630u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xC1358B0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xC135720u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC135940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLMIGANGCM_TypeDefinitionIndex = 82534u;
#pragma pack(push, 1)
class JKLMIGANGCM : public ::Il2CppObject {
public:
    ::Il2CppList<::EIFGKACGIPD*>* MLCJLNMNFDP; // 0x10
    ::CILLDIMPAIN* FKINCGODJEP; // 0x18
    ::APFLEBPPFBN* HINDODOFCLK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC135560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::APFLEBPPFBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMIGANGCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMIGANGCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, ::EIFGKACGIPD*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xC135630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(::EIFGKACGIPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMIGANGCM_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIFGKACGIPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMIGANGCM_MOKNCFJICIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, ::EIFGKACGIPD*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xC1358B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(::EIFGKACGIPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMIGANGCM_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIFGKACGIPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMIGANGCM_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xC135720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMIGANGCM_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMIGANGCM_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC135940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMIGANGCM_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMIGANGCM_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLMIGANGCM) == 0x28, "JKLMIGANGCM size mismatch");
static_assert(offsetof(JKLMIGANGCM, MLCJLNMNFDP) == 0x10, "JKLMIGANGCM.MLCJLNMNFDP offset mismatch");
static_assert(offsetof(JKLMIGANGCM, FKINCGODJEP) == 0x18, "JKLMIGANGCM.FKINCGODJEP offset mismatch");
static_assert(offsetof(JKLMIGANGCM, HINDODOFCLK) == 0x20, "JKLMIGANGCM.HINDODOFCLK offset mismatch");
UNITYSDK_DIAG_POP
