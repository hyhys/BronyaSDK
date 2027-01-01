#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGMCEAJKPCN_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF05A0)
#define EGMCEAJKPCN_NCNPDHJMLNG_OFFSET UNITYSDK_OFFSET(0x16BF0630)
#define EGMCEAJKPCN_ANGOMBFFLHD_OFFSET UNITYSDK_OFFSET(0x16BF06E0)
#define EGMCEAJKPCN_DGADOHHPKPO_OFFSET UNITYSDK_OFFSET(0x16BF0870)
#define EGMCEAJKPCN_EJILCHDOCDB_OFFSET UNITYSDK_OFFSET(0x16BF0940)

namespace offsets {
struct EGMCEAJKPCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLDCGGEPFG = 0x10u;
    static constexpr ::std::size_t kField_JDANNEMAPJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF05A0u;
    static constexpr ::std::uintptr_t kRva_NCNPDHJMLNG = 0x16BF0630u;
    static constexpr ::std::uintptr_t kRva_ANGOMBFFLHD = 0x16BF06E0u;
    static constexpr ::std::uintptr_t kRva_DGADOHHPKPO = 0x16BF0870u;
    static constexpr int kSlot_DGADOHHPKPO = 4;
    static constexpr ::std::uintptr_t kRva_EJILCHDOCDB = 0x16BF0940u;
    static constexpr int kSlot_EJILCHDOCDB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGMCEAJKPCN_TypeDefinitionIndex = 65243u;
#pragma pack(push, 1)
class EGMCEAJKPCN : public ::Il2CppObject {
public:
    ::IALNKLGLOMC* EDLDCGGEPFG; // 0x10
    ::EKICIHELMPH* JDANNEMAPJK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IALNKLGLOMC*, ::EKICIHELMPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IALNKLGLOMC* a1, ::EKICIHELMPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMCEAJKPCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALNKLGLOMC*, ::EKICIHELMPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMCEAJKPCN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCNPDHJMLNG = ::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*);
    struct Hook_NCNPDHJMLNG { static constexpr ::std::uintptr_t rva = 0x16BF0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCNPDHJMLNG"; using Fn = Fn_NCNPDHJMLNG; };
    ::System::Boolean NCNPDHJMLNG(::JBFAFOGGBCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMCEAJKPCN_NCNPDHJMLNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMCEAJKPCN_NCNPDHJMLNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANGOMBFFLHD = ::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*);
    struct Hook_ANGOMBFFLHD { static constexpr ::std::uintptr_t rva = 0x16BF06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGOMBFFLHD"; using Fn = Fn_ANGOMBFFLHD; };
    ::System::Boolean ANGOMBFFLHD(::JBFAFOGGBCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMCEAJKPCN_ANGOMBFFLHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMCEAJKPCN_ANGOMBFFLHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGADOHHPKPO = ::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*);
    struct Hook_DGADOHHPKPO { static constexpr ::std::uintptr_t rva = 0x16BF0870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGADOHHPKPO"; using Fn = Fn_DGADOHHPKPO; };
    ::System::Boolean DGADOHHPKPO(::JBFAFOGGBCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMCEAJKPCN_DGADOHHPKPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMCEAJKPCN_DGADOHHPKPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DGADOHHPKPO(::JBFAFOGGBCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EJILCHDOCDB = ::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*);
    struct Hook_EJILCHDOCDB { static constexpr ::std::uintptr_t rva = 0x16BF0940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EJILCHDOCDB"; using Fn = Fn_EJILCHDOCDB; };
    ::System::Boolean EJILCHDOCDB(::JBFAFOGGBCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGMCEAJKPCN_EJILCHDOCDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGMCEAJKPCN_EJILCHDOCDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJILCHDOCDB(::JBFAFOGGBCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGMCEAJKPCN) == 0x20, "EGMCEAJKPCN size mismatch");
static_assert(offsetof(EGMCEAJKPCN, EDLDCGGEPFG) == 0x10, "EGMCEAJKPCN.EDLDCGGEPFG offset mismatch");
static_assert(offsetof(EGMCEAJKPCN, JDANNEMAPJK) == 0x18, "EGMCEAJKPCN.JDANNEMAPJK offset mismatch");
UNITYSDK_DIAG_POP
