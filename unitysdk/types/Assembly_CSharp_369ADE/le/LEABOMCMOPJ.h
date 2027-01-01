#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define LEABOMCMOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC62E920)
#define LEABOMCMOPJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC62EDF0)
#define LEABOMCMOPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC62EA20)
#define LEABOMCMOPJ_FDNAPGPNDFB_OFFSET UNITYSDK_OFFSET(0xC62EC10)

namespace offsets {
struct LEABOMCMOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65222u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x10u;
    static constexpr ::std::size_t kField_HPNDAEDOHNN = 0x18u;
    static constexpr ::std::size_t kField_JDANNEMAPJK = 0x20u;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x28u;
    static constexpr ::std::uint32_t kStatic_EHMDBIIIEJF = 0x14170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62E920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC62EDF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC62EA20u;
    static constexpr ::std::uintptr_t kRva_FDNAPGPNDFB = 0xC62EC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEABOMCMOPJ_TypeDefinitionIndex = 65222u;
#pragma pack(push, 1)
class LEABOMCMOPJ : public ::Il2CppObject {
public:
    using u_u_O = ::LEABOMCMOPJ__u_u_O;
    using u_u_c_u_DisplayClass6_0 = ::LEABOMCMOPJ__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::LEABOMCMOPJ__u_u_c_u_DisplayClass7_0;
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x10
    ::EPAAAILJEKE* HPNDAEDOHNN; // 0x18
    ::NNDKMMANHEA* JDANNEMAPJK; // 0x20
    ::HEJLOAOKDGE* KAMLEMCONJK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DNFDBKCPBNM* StaticGet_EHMDBIIIEJF() noexcept {
        return reinterpret_cast<::DNFDBKCPBNM*>(::Il2CppClass::GetStaticFieldFromIndex(LEABOMCMOPJ_TypeDefinitionIndex, 0x14170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NNDKMMANHEA*, ::AJHEFPNNKKC*, ::EPAAAILJEKE*, ::HEJLOAOKDGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NNDKMMANHEA* a1, ::AJHEFPNNKKC* a2, ::EPAAAILJEKE* a3, ::HEJLOAOKDGE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNDKMMANHEA*, ::AJHEFPNNKKC*, ::EPAAAILJEKE*, ::HEJLOAOKDGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC62EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PBFBEGDNFFB* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC62EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PBFBEGDNFFB* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBFBEGDNFFB* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNAPGPNDFB = ::Il2CppObject* (*)(void*, ::DNFDBKCPBNM, ::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook_FDNAPGPNDFB { static constexpr ::std::uintptr_t rva = 0xC62EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNAPGPNDFB"; using Fn = Fn_FDNAPGPNDFB; };
    ::Il2CppObject* FDNAPGPNDFB(::DNFDBKCPBNM a1, ::OIPMNNAHIFP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_FDNAPGPNDFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DNFDBKCPBNM, ::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_FDNAPGPNDFB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEABOMCMOPJ) == 0x30, "LEABOMCMOPJ size mismatch");
static_assert(offsetof(LEABOMCMOPJ, MOHKEEEHFOB) == 0x10, "LEABOMCMOPJ.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(LEABOMCMOPJ, HPNDAEDOHNN) == 0x18, "LEABOMCMOPJ.HPNDAEDOHNN offset mismatch");
static_assert(offsetof(LEABOMCMOPJ, JDANNEMAPJK) == 0x20, "LEABOMCMOPJ.JDANNEMAPJK offset mismatch");
static_assert(offsetof(LEABOMCMOPJ, KAMLEMCONJK) == 0x28, "LEABOMCMOPJ.KAMLEMCONJK offset mismatch");
UNITYSDK_DIAG_POP
