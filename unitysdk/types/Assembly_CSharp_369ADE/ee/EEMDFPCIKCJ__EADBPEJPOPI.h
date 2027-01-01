#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEMDFPCIKCJ_EADBPEJPOPI_CTOR_OFFSET UNITYSDK_OFFSET(0x162D0E80)
#define EEMDFPCIKCJ_EADBPEJPOPI_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x162D02C0)
#define EEMDFPCIKCJ_EADBPEJPOPI_KFLFMKLBEKL_OFFSET UNITYSDK_OFFSET(0x162D10A0)
#define EEMDFPCIKCJ_EADBPEJPOPI_BKKDENNICBG_OFFSET UNITYSDK_OFFSET(0x162D18A0)
#define EEMDFPCIKCJ_EADBPEJPOPI_GPIEBCBBEJJ_OFFSET UNITYSDK_OFFSET(0x162D2160)
#define EEMDFPCIKCJ_EADBPEJPOPI_PMEFNHLHDMA_OFFSET UNITYSDK_OFFSET(0x162D20D0)
#define EEMDFPCIKCJ_EADBPEJPOPI_KCPLMOPGCIN_OFFSET UNITYSDK_OFFSET(0x162D65B0)

namespace offsets {
struct EEMDFPCIKCJ__EADBPEJPOPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59705u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHHKENOIOKK = 0x10u;
    static constexpr ::std::size_t kField_BNBDDBKHNLB = 0x18u;
    static constexpr ::std::size_t kField_FENKPBGBHGK = 0x20u;
    static constexpr ::std::size_t kField_NJMPKLNGNFI = 0x28u;
    static constexpr ::std::size_t kField_DHMOIAAGCFK = 0x30u;
    static constexpr ::std::size_t kField_NLFEIPEIAPK = 0x34u;
    static constexpr ::std::size_t kField_EDJNGIIMHIB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D0E80u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x162D02C0u;
    static constexpr ::std::uintptr_t kRva_KFLFMKLBEKL = 0x162D10A0u;
    static constexpr ::std::uintptr_t kRva_BKKDENNICBG = 0x162D18A0u;
    static constexpr ::std::uintptr_t kRva_GPIEBCBBEJJ = 0x162D2160u;
    static constexpr ::std::uintptr_t kRva_PMEFNHLHDMA = 0x162D20D0u;
    static constexpr ::std::uintptr_t kRva_KCPLMOPGCIN = 0x162D65B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMDFPCIKCJ__EADBPEJPOPI_TypeDefinitionIndex = 59705u;
#pragma pack(push, 1)
class EEMDFPCIKCJ__EADBPEJPOPI : public ::Il2CppObject {
public:
    ::Il2CppObject* BHHKENOIOKK; // 0x10
    ::Il2CppArray<::System::String*>* BNBDDBKHNLB; // 0x18
    ::UnityEngine::SkinnedMeshRenderer* FENKPBGBHGK; // 0x20
    ::Il2CppObject* NJMPKLNGNFI; // 0x28
    ::System::Int32 DHMOIAAGCFK; // 0x30
    ::System::Int32 NLFEIPEIAPK; // 0x34
    ::System::Boolean EDJNGIIMHIB; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::SkinnedMeshRenderer* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x162D02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFLFMKLBEKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFLFMKLBEKL { static constexpr ::std::uintptr_t rva = 0x162D10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLFMKLBEKL"; using Fn = Fn_KFLFMKLBEKL; };
    ::System::Boolean KFLFMKLBEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_KFLFMKLBEKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_KFLFMKLBEKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKKDENNICBG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BKKDENNICBG { static constexpr ::std::uintptr_t rva = 0x162D18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKDENNICBG"; using Fn = Fn_BKKDENNICBG; };
    ::System::Void BKKDENNICBG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_BKKDENNICBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_BKKDENNICBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPIEBCBBEJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPIEBCBBEJJ { static constexpr ::std::uintptr_t rva = 0x162D2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIEBCBBEJJ"; using Fn = Fn_GPIEBCBBEJJ; };
    ::System::Void GPIEBCBBEJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_GPIEBCBBEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_GPIEBCBBEJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMEFNHLHDMA = ::System::Void (*)(void*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*);
    struct Hook_PMEFNHLHDMA { static constexpr ::std::uintptr_t rva = 0x162D20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEFNHLHDMA"; using Fn = Fn_PMEFNHLHDMA; };
    ::System::Void PMEFNHLHDMA(::RPG::GameCore::EntityLodDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_PMEFNHLHDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_PMEFNHLHDMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPLMOPGCIN = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_KCPLMOPGCIN { static constexpr ::std::uintptr_t rva = 0x162D65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPLMOPGCIN"; using Fn = Fn_KCPLMOPGCIN; };
    ::System::Void KCPLMOPGCIN(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMDFPCIKCJ_EADBPEJPOPI_KCPLMOPGCIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMDFPCIKCJ_EADBPEJPOPI_KCPLMOPGCIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMDFPCIKCJ__EADBPEJPOPI) == 0x40, "EEMDFPCIKCJ__EADBPEJPOPI size mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, BHHKENOIOKK) == 0x10, "EEMDFPCIKCJ__EADBPEJPOPI.BHHKENOIOKK offset mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, BNBDDBKHNLB) == 0x18, "EEMDFPCIKCJ__EADBPEJPOPI.BNBDDBKHNLB offset mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, FENKPBGBHGK) == 0x20, "EEMDFPCIKCJ__EADBPEJPOPI.FENKPBGBHGK offset mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, NJMPKLNGNFI) == 0x28, "EEMDFPCIKCJ__EADBPEJPOPI.NJMPKLNGNFI offset mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, DHMOIAAGCFK) == 0x30, "EEMDFPCIKCJ__EADBPEJPOPI.DHMOIAAGCFK offset mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, NLFEIPEIAPK) == 0x34, "EEMDFPCIKCJ__EADBPEJPOPI.NLFEIPEIAPK offset mismatch");
static_assert(offsetof(EEMDFPCIKCJ__EADBPEJPOPI, EDJNGIIMHIB) == 0x38, "EEMDFPCIKCJ__EADBPEJPOPI.EDJNGIIMHIB offset mismatch");
UNITYSDK_DIAG_POP
