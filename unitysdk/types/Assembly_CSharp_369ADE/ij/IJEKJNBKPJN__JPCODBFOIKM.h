#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJEKJNBKPJN_JPCODBFOIKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDF7EC0)
#define IJEKJNBKPJN_JPCODBFOIKM_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xBDF60D0)
#define IJEKJNBKPJN_JPCODBFOIKM_KFLFMKLBEKL_OFFSET UNITYSDK_OFFSET(0xBDF88F0)
#define IJEKJNBKPJN_JPCODBFOIKM_LNOBKLDNDIB_OFFSET UNITYSDK_OFFSET(0xBDF84C0)
#define IJEKJNBKPJN_JPCODBFOIKM_GPIEBCBBEJJ_OFFSET UNITYSDK_OFFSET(0xBDF8A20)
#define IJEKJNBKPJN_JPCODBFOIKM_MNHMLCKKGIP_OFFSET UNITYSDK_OFFSET(0xBDF8990)
#define IJEKJNBKPJN_JPCODBFOIKM_KCPLMOPGCIN_OFFSET UNITYSDK_OFFSET(0xBDF8E00)

namespace offsets {
struct IJEKJNBKPJN__JPCODBFOIKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59508u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFHOEPIHNIO = 0x10u;
    static constexpr ::std::size_t kField_CPNJMKDCAJI = 0x18u;
    static constexpr ::std::size_t kField_PCPCKNGGMKD = 0x20u;
    static constexpr ::std::size_t kField_HMJEPBGJMMO = 0x28u;
    static constexpr ::std::size_t kField_ACDCPCEJALF = 0x30u;
    static constexpr ::std::size_t kField_ENENBMJGLKM = 0x38u;
    static constexpr ::std::size_t kField_PDPEPGJPNCA = 0x40u;
    static constexpr ::std::size_t kField_AJNEPIPLOFJ = 0x48u;
    static constexpr ::std::size_t kField_JGGELKCKKKM = 0x4Cu;
    static constexpr ::std::size_t kField_IMIBEPFNFLD = 0x50u;
    static constexpr ::std::size_t kField_NEPADOGCPCA = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDF7EC0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xBDF60D0u;
    static constexpr ::std::uintptr_t kRva_KFLFMKLBEKL = 0xBDF88F0u;
    static constexpr ::std::uintptr_t kRva_LNOBKLDNDIB = 0xBDF84C0u;
    static constexpr ::std::uintptr_t kRva_GPIEBCBBEJJ = 0xBDF8A20u;
    static constexpr ::std::uintptr_t kRva_MNHMLCKKGIP = 0xBDF8990u;
    static constexpr ::std::uintptr_t kRva_KCPLMOPGCIN = 0xBDF8E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJEKJNBKPJN__JPCODBFOIKM_TypeDefinitionIndex = 59508u;
#pragma pack(push, 1)
class IJEKJNBKPJN__JPCODBFOIKM : public ::Il2CppObject {
public:
    ::UnityEngine::SkinnedMeshRenderer* JFHOEPIHNIO; // 0x10
    ::UnityEngine::Mesh* CPNJMKDCAJI; // 0x18
    ::Il2CppObject* PCPCKNGGMKD; // 0x20
    ::System::String* HMJEPBGJMMO; // 0x28
    ::Il2CppObject* ACDCPCEJALF; // 0x30
    ::Il2CppObject* ENENBMJGLKM; // 0x38
    ::Il2CppArray<::System::String*>* PDPEPGJPNCA; // 0x40
    ::System::Int32 AJNEPIPLOFJ; // 0x48
    ::System::Int32 JGGELKCKKKM; // 0x4C
    ::System::Boolean IMIBEPFNFLD; // 0x50
    ::System::Boolean NEPADOGCPCA; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDF7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::SkinnedMeshRenderer* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xBDF60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFLFMKLBEKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFLFMKLBEKL { static constexpr ::std::uintptr_t rva = 0xBDF88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLFMKLBEKL"; using Fn = Fn_KFLFMKLBEKL; };
    ::System::Boolean KFLFMKLBEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_KFLFMKLBEKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_KFLFMKLBEKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNOBKLDNDIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LNOBKLDNDIB { static constexpr ::std::uintptr_t rva = 0xBDF84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOBKLDNDIB"; using Fn = Fn_LNOBKLDNDIB; };
    ::System::Void LNOBKLDNDIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_LNOBKLDNDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_LNOBKLDNDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPIEBCBBEJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPIEBCBBEJJ { static constexpr ::std::uintptr_t rva = 0xBDF8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIEBCBBEJJ"; using Fn = Fn_GPIEBCBBEJJ; };
    ::System::Void GPIEBCBBEJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_GPIEBCBBEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_GPIEBCBBEJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNHMLCKKGIP = ::System::Void (*)(void*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*);
    struct Hook_MNHMLCKKGIP { static constexpr ::std::uintptr_t rva = 0xBDF8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHMLCKKGIP"; using Fn = Fn_MNHMLCKKGIP; };
    ::System::Void MNHMLCKKGIP(::RPG::GameCore::EntityLodDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_MNHMLCKKGIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_MNHMLCKKGIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPLMOPGCIN = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_KCPLMOPGCIN { static constexpr ::std::uintptr_t rva = 0xBDF8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPLMOPGCIN"; using Fn = Fn_KCPLMOPGCIN; };
    ::System::Void KCPLMOPGCIN(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_JPCODBFOIKM_KCPLMOPGCIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_JPCODBFOIKM_KCPLMOPGCIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJEKJNBKPJN__JPCODBFOIKM) == 0x58, "IJEKJNBKPJN__JPCODBFOIKM size mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, JFHOEPIHNIO) == 0x10, "IJEKJNBKPJN__JPCODBFOIKM.JFHOEPIHNIO offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, CPNJMKDCAJI) == 0x18, "IJEKJNBKPJN__JPCODBFOIKM.CPNJMKDCAJI offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, PCPCKNGGMKD) == 0x20, "IJEKJNBKPJN__JPCODBFOIKM.PCPCKNGGMKD offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, HMJEPBGJMMO) == 0x28, "IJEKJNBKPJN__JPCODBFOIKM.HMJEPBGJMMO offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, ACDCPCEJALF) == 0x30, "IJEKJNBKPJN__JPCODBFOIKM.ACDCPCEJALF offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, ENENBMJGLKM) == 0x38, "IJEKJNBKPJN__JPCODBFOIKM.ENENBMJGLKM offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, PDPEPGJPNCA) == 0x40, "IJEKJNBKPJN__JPCODBFOIKM.PDPEPGJPNCA offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, AJNEPIPLOFJ) == 0x48, "IJEKJNBKPJN__JPCODBFOIKM.AJNEPIPLOFJ offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, JGGELKCKKKM) == 0x4C, "IJEKJNBKPJN__JPCODBFOIKM.JGGELKCKKKM offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, IMIBEPFNFLD) == 0x50, "IJEKJNBKPJN__JPCODBFOIKM.IMIBEPFNFLD offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__JPCODBFOIKM, NEPADOGCPCA) == 0x51, "IJEKJNBKPJN__JPCODBFOIKM.NEPADOGCPCA offset mismatch");
UNITYSDK_DIAG_POP
