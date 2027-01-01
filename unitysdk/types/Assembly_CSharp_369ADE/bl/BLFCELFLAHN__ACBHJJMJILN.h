#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLFCELFLAHN_ACBHJJMJILN_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD8000)
#define BLFCELFLAHN_ACBHJJMJILN_GLDLJMHAJJM_OFFSET UNITYSDK_OFFSET(0xCAD8590)
#define BLFCELFLAHN_ACBHJJMJILN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCAD8BF0)

namespace offsets {
struct BLFCELFLAHN__ACBHJJMJILN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54512u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMIOAEEAAG = 0x10u;
    static constexpr ::std::size_t kField_CKLLIFDLNNO = 0x18u;
    static constexpr ::std::size_t kField_JDJMNGAFHLI = 0x20u;
    static constexpr ::std::size_t kField_KOBFNJBBNMP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD8000u;
    static constexpr ::std::uintptr_t kRva_GLDLJMHAJJM = 0xCAD8590u;
    static constexpr int kSlot_GLDLJMHAJJM = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCAD8BF0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLFCELFLAHN__ACBHJJMJILN_TypeDefinitionIndex = 54512u;
#pragma pack(push, 1)
class BLFCELFLAHN__ACBHJJMJILN : public ::Il2CppObject {
public:
    using JOMKCAGAFAD = ::BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD;
    ::BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD* PNMIOAEEAAG; // 0x10
    ::GJDPEGIFLGB* CKLLIFDLNNO; // 0x18
    ::UnityEngine::Transform* JDJMNGAFHLI; // 0x20
    ::std::uint8_t KOBFNJBBNMP[0x10]; // 0x28 (opaque: System.Nullable<UnityEngine.Vector3>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLDLJMHAJJM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GLDLJMHAJJM { static constexpr ::std::uintptr_t rva = 0xCAD8590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLDLJMHAJJM"; using Fn = Fn_GLDLJMHAJJM; };
    ::System::Void GLDLJMHAJJM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_GLDLJMHAJJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_GLDLJMHAJJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GLDLJMHAJJM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::GJDPEGIFLGB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCAD8BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::GJDPEGIFLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJDPEGIFLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::GJDPEGIFLGB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLFCELFLAHN__ACBHJJMJILN) == 0x38, "BLFCELFLAHN__ACBHJJMJILN size mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN, PNMIOAEEAAG) == 0x10, "BLFCELFLAHN__ACBHJJMJILN.PNMIOAEEAAG offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN, CKLLIFDLNNO) == 0x18, "BLFCELFLAHN__ACBHJJMJILN.CKLLIFDLNNO offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN, JDJMNGAFHLI) == 0x20, "BLFCELFLAHN__ACBHJJMJILN.JDJMNGAFHLI offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN, KOBFNJBBNMP) == 0x28, "BLFCELFLAHN__ACBHJJMJILN.KOBFNJBBNMP offset mismatch");
UNITYSDK_DIAG_POP
