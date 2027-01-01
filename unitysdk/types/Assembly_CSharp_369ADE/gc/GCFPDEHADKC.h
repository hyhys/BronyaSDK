#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCFPDEHADKC_CTOR_OFFSET UNITYSDK_OFFSET(0x173E6790)
#define GCFPDEHADKC_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x173E63F0)
#define GCFPDEHADKC_JAGJJDEKLIO_OFFSET UNITYSDK_OFFSET(0x173E6520)
#define GCFPDEHADKC_JMGAPFKJIFG_OFFSET UNITYSDK_OFFSET(0x173E6660)
#define GCFPDEHADKC_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x173E66F0)

namespace offsets {
struct GCFPDEHADKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77093u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFJEIPBBFMN = 0x10u;
    static constexpr ::std::size_t kField_APBJFDCLGOC = 0x18u;
    static constexpr ::std::size_t kField_OGBJANBPJJN = 0x20u;
    static constexpr ::std::size_t kField_JHAHABGNPEM = 0x28u;
    static constexpr ::std::size_t kField_PKKLHJOCJAB = 0x30u;
    static constexpr ::std::size_t kField_EJGNBFKFHGG = 0x38u;
    static constexpr ::std::size_t kField_BJIOBCHFCAA = 0x40u;
    static constexpr ::std::size_t kField_ILKENAAKKLH = 0x44u;
    static constexpr ::std::size_t kField_GAGJLNOBMFK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E6790u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x173E63F0u;
    static constexpr ::std::uintptr_t kRva_JAGJJDEKLIO = 0x173E6520u;
    static constexpr ::std::uintptr_t kRva_JMGAPFKJIFG = 0x173E6660u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x173E66F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCFPDEHADKC_TypeDefinitionIndex = 77093u;
#pragma pack(push, 1)
class GCFPDEHADKC : public ::Il2CppObject {
public:
    ::UnityEngine::Material* DFJEIPBBFMN; // 0x10
    ::UnityEngine::Mesh* APBJFDCLGOC; // 0x18
    ::Il2CppList<::OEIPELDMAAE*>* OGBJANBPJJN; // 0x20
    ::RPG::Client::CrowdAnimator::CrowdPrototype* JHAHABGNPEM; // 0x28
    ::UnityEngine::Texture2D* PKKLHJOCJAB; // 0x30
    ::UnityEngine::Material* EJGNBFKFHGG; // 0x38
    ::System::Int32 BJIOBCHFCAA; // 0x40
    ::System::Int32 ILKENAAKKLH; // 0x44
    ::System::Int32 GAGJLNOBMFK; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFPDEHADKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFPDEHADKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x173E63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::RPG::Client::CrowdAnimator::CrowdPrototype* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFPDEHADKC_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFPDEHADKC_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JAGJJDEKLIO = ::System::Void (*)(void*, ::OEIPELDMAAE*, const ::MethodInfo*);
    struct Hook_JAGJJDEKLIO { static constexpr ::std::uintptr_t rva = 0x173E6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGJJDEKLIO"; using Fn = Fn_JAGJJDEKLIO; };
    ::System::Void JAGJJDEKLIO(::OEIPELDMAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFPDEHADKC_JAGJJDEKLIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIPELDMAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFPDEHADKC_JAGJJDEKLIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMGAPFKJIFG = ::System::Void (*)(void*, ::OEIPELDMAAE*, const ::MethodInfo*);
    struct Hook_JMGAPFKJIFG { static constexpr ::std::uintptr_t rva = 0x173E6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGAPFKJIFG"; using Fn = Fn_JMGAPFKJIFG; };
    ::System::Void JMGAPFKJIFG(::OEIPELDMAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFPDEHADKC_JMGAPFKJIFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIPELDMAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFPDEHADKC_JMGAPFKJIFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x173E66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFPDEHADKC_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFPDEHADKC_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCFPDEHADKC) == 0x50, "GCFPDEHADKC size mismatch");
static_assert(offsetof(GCFPDEHADKC, DFJEIPBBFMN) == 0x10, "GCFPDEHADKC.DFJEIPBBFMN offset mismatch");
static_assert(offsetof(GCFPDEHADKC, APBJFDCLGOC) == 0x18, "GCFPDEHADKC.APBJFDCLGOC offset mismatch");
static_assert(offsetof(GCFPDEHADKC, OGBJANBPJJN) == 0x20, "GCFPDEHADKC.OGBJANBPJJN offset mismatch");
static_assert(offsetof(GCFPDEHADKC, JHAHABGNPEM) == 0x28, "GCFPDEHADKC.JHAHABGNPEM offset mismatch");
static_assert(offsetof(GCFPDEHADKC, PKKLHJOCJAB) == 0x30, "GCFPDEHADKC.PKKLHJOCJAB offset mismatch");
static_assert(offsetof(GCFPDEHADKC, EJGNBFKFHGG) == 0x38, "GCFPDEHADKC.EJGNBFKFHGG offset mismatch");
static_assert(offsetof(GCFPDEHADKC, BJIOBCHFCAA) == 0x40, "GCFPDEHADKC.BJIOBCHFCAA offset mismatch");
static_assert(offsetof(GCFPDEHADKC, ILKENAAKKLH) == 0x44, "GCFPDEHADKC.ILKENAAKKLH offset mismatch");
static_assert(offsetof(GCFPDEHADKC, GAGJLNOBMFK) == 0x48, "GCFPDEHADKC.GAGJLNOBMFK offset mismatch");
UNITYSDK_DIAG_POP
