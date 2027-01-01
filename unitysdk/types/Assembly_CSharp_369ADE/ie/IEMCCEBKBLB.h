#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEMCCEBKBLB_CTOR_OFFSET UNITYSDK_OFFSET(0x179ECE60)
#define IEMCCEBKBLB_ACDGPABGIFE_OFFSET UNITYSDK_OFFSET(0x179FD570)
#define IEMCCEBKBLB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179FD5C0)
#define IEMCCEBKBLB_PLNLPJIFPLJ_OFFSET UNITYSDK_OFFSET(0x179FD650)
#define IEMCCEBKBLB_CGIBGLLAKNO_OFFSET UNITYSDK_OFFSET(0x179FDA10)

namespace offsets {
struct IEMCCEBKBLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72500u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDDHEFEAABD = 0x10u;
    static constexpr ::std::size_t kField_GJOCAPNAGJE = 0x18u;
    static constexpr ::std::size_t kField_AJEECMDPPMD = 0x20u;
    static constexpr ::std::size_t kField_DFFJJAANLCE = 0x24u;
    static constexpr ::std::size_t kField_GKIBGGINIOD = 0x28u;
    static constexpr ::std::size_t kField_MNLKCLNDPEI = 0x2Cu;
    static constexpr ::std::size_t kField_MGAANNGNDFJ = 0x30u;
    static constexpr ::std::size_t kField_FANGHNBBPDA = 0x34u;
    static constexpr ::std::size_t kField_LEPFDNGLCKB = 0x38u;
    static constexpr ::std::size_t kField_ABKEJOMBJPO = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179ECE60u;
    static constexpr ::std::uintptr_t kRva_ACDGPABGIFE = 0x179FD570u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179FD5C0u;
    static constexpr ::std::uintptr_t kRva_PLNLPJIFPLJ = 0x179FD650u;
    static constexpr ::std::uintptr_t kRva_CGIBGLLAKNO = 0x179FDA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEMCCEBKBLB_TypeDefinitionIndex = 72500u;
#pragma pack(push, 1)
class IEMCCEBKBLB : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* LDDHEFEAABD; // 0x10
    ::UnityEngine::AnimationCurve* GJOCAPNAGJE; // 0x18
    ::System::Single AJEECMDPPMD; // 0x20
    ::System::Single DFFJJAANLCE; // 0x24
    ::System::Boolean GKIBGGINIOD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single MNLKCLNDPEI; // 0x2C
    ::System::Single MGAANNGNDFJ; // 0x30
    ::System::Single FANGHNBBPDA; // 0x34
    ::System::Single LEPFDNGLCKB; // 0x38
    ::System::Single ABKEJOMBJPO; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179ECE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AnimationCurve* a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMCCEBKBLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMCCEBKBLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACDGPABGIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDGPABGIFE { static constexpr ::std::uintptr_t rva = 0x179FD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDGPABGIFE"; using Fn = Fn_ACDGPABGIFE; };
    ::System::Void ACDGPABGIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMCCEBKBLB_ACDGPABGIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMCCEBKBLB_ACDGPABGIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179FD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMCCEBKBLB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMCCEBKBLB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PLNLPJIFPLJ = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PLNLPJIFPLJ { static constexpr ::std::uintptr_t rva = 0x179FD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNLPJIFPLJ"; using Fn = Fn_PLNLPJIFPLJ; };
    ::System::Single PLNLPJIFPLJ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMCCEBKBLB_PLNLPJIFPLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMCCEBKBLB_PLNLPJIFPLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGIBGLLAKNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CGIBGLLAKNO { static constexpr ::std::uintptr_t rva = 0x179FDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIBGLLAKNO"; using Fn = Fn_CGIBGLLAKNO; };
    ::System::Single CGIBGLLAKNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEMCCEBKBLB_CGIBGLLAKNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEMCCEBKBLB_CGIBGLLAKNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEMCCEBKBLB) == 0x40, "IEMCCEBKBLB size mismatch");
static_assert(offsetof(IEMCCEBKBLB, LDDHEFEAABD) == 0x10, "IEMCCEBKBLB.LDDHEFEAABD offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, GJOCAPNAGJE) == 0x18, "IEMCCEBKBLB.GJOCAPNAGJE offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, AJEECMDPPMD) == 0x20, "IEMCCEBKBLB.AJEECMDPPMD offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, DFFJJAANLCE) == 0x24, "IEMCCEBKBLB.DFFJJAANLCE offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, GKIBGGINIOD) == 0x28, "IEMCCEBKBLB.GKIBGGINIOD offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, MNLKCLNDPEI) == 0x2C, "IEMCCEBKBLB.MNLKCLNDPEI offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, MGAANNGNDFJ) == 0x30, "IEMCCEBKBLB.MGAANNGNDFJ offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, FANGHNBBPDA) == 0x34, "IEMCCEBKBLB.FANGHNBBPDA offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, LEPFDNGLCKB) == 0x38, "IEMCCEBKBLB.LEPFDNGLCKB offset mismatch");
static_assert(offsetof(IEMCCEBKBLB, ABKEJOMBJPO) == 0x3C, "IEMCCEBKBLB.ABKEJOMBJPO offset mismatch");
UNITYSDK_DIAG_POP
