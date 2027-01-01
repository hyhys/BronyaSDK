#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFJHHJIGLNI__DHJFOEGFBNP.h"

#define CFJHHJIGLNI_PNIJBPPDKFA_CTOR_OFFSET UNITYSDK_OFFSET(0xDFED940)
#define CFJHHJIGLNI_PNIJBPPDKFA_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xDFED600)
#define CFJHHJIGLNI_PNIJBPPDKFA_HHFDAIJIIJN_OFFSET UNITYSDK_OFFSET(0xDFED650)
#define CFJHHJIGLNI_PNIJBPPDKFA_LANKJCGAEML_OFFSET UNITYSDK_OFFSET(0xDFEA4B0)
#define CFJHHJIGLNI_PNIJBPPDKFA_DAPPBDOIOKG_OFFSET UNITYSDK_OFFSET(0xDFED230)
#define CFJHHJIGLNI_PNIJBPPDKFA_OPOPFDFJIAE_OFFSET UNITYSDK_OFFSET(0xDFED9E0)

namespace offsets {
struct CFJHHJIGLNI__PNIJBPPDKFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFED940u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xDFED600u;
    static constexpr ::std::uintptr_t kRva_HHFDAIJIIJN = 0xDFED650u;
    static constexpr ::std::uintptr_t kRva_LANKJCGAEML = 0xDFEA4B0u;
    static constexpr ::std::uintptr_t kRva_DAPPBDOIOKG = 0xDFED230u;
    static constexpr ::std::uintptr_t kRva_OPOPFDFJIAE = 0xDFED9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJHHJIGLNI__PNIJBPPDKFA_TypeDefinitionIndex = 82692u;
#pragma pack(push, 1)
class CFJHHJIGLNI__PNIJBPPDKFA : public ::Il2CppObject {
public:
    ::Il2CppList<::CFJHHJIGLNI__DHJFOEGFBNP>* GCIKKMGIPIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFED940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_PNIJBPPDKFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_PNIJBPPDKFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xDFED600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_PNIJBPPDKFA_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_PNIJBPPDKFA_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHFDAIJIIJN = ::CFJHHJIGLNI__DHJFOEGFBNP (*)(void*, const ::MethodInfo*);
    struct Hook_HHFDAIJIIJN { static constexpr ::std::uintptr_t rva = 0xDFED650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFDAIJIIJN"; using Fn = Fn_HHFDAIJIIJN; };
    ::CFJHHJIGLNI__DHJFOEGFBNP HHFDAIJIIJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_PNIJBPPDKFA_HHFDAIJIIJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CFJHHJIGLNI__DHJFOEGFBNP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_PNIJBPPDKFA_HHFDAIJIIJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LANKJCGAEML = ::System::Void (*)(void*, ::CFJHHJIGLNI__DHJFOEGFBNP, const ::MethodInfo*);
    struct Hook_LANKJCGAEML { static constexpr ::std::uintptr_t rva = 0xDFEA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANKJCGAEML"; using Fn = Fn_LANKJCGAEML; };
    ::System::Void LANKJCGAEML(::CFJHHJIGLNI__DHJFOEGFBNP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_PNIJBPPDKFA_LANKJCGAEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFJHHJIGLNI__DHJFOEGFBNP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_PNIJBPPDKFA_LANKJCGAEML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAPPBDOIOKG = ::CFJHHJIGLNI__DHJFOEGFBNP (*)(void*, const ::MethodInfo*);
    struct Hook_DAPPBDOIOKG { static constexpr ::std::uintptr_t rva = 0xDFED230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPPBDOIOKG"; using Fn = Fn_DAPPBDOIOKG; };
    ::CFJHHJIGLNI__DHJFOEGFBNP DAPPBDOIOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_PNIJBPPDKFA_DAPPBDOIOKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CFJHHJIGLNI__DHJFOEGFBNP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_PNIJBPPDKFA_DAPPBDOIOKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPOPFDFJIAE = ::System::Int32 (*)(::CFJHHJIGLNI__DHJFOEGFBNP, ::CFJHHJIGLNI__DHJFOEGFBNP, const ::MethodInfo*);
    struct Hook_OPOPFDFJIAE { static constexpr ::std::uintptr_t rva = 0xDFED9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOPFDFJIAE"; using Fn = Fn_OPOPFDFJIAE; };
    static ::System::Int32 OPOPFDFJIAE(::CFJHHJIGLNI__DHJFOEGFBNP a1, ::CFJHHJIGLNI__DHJFOEGFBNP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_PNIJBPPDKFA_OPOPFDFJIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CFJHHJIGLNI__DHJFOEGFBNP, ::CFJHHJIGLNI__DHJFOEGFBNP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_PNIJBPPDKFA_OPOPFDFJIAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJHHJIGLNI__PNIJBPPDKFA) == 0x18, "CFJHHJIGLNI__PNIJBPPDKFA size mismatch");
static_assert(offsetof(CFJHHJIGLNI__PNIJBPPDKFA, GCIKKMGIPIO) == 0x10, "CFJHHJIGLNI__PNIJBPPDKFA.GCIKKMGIPIO offset mismatch");
UNITYSDK_DIAG_POP
