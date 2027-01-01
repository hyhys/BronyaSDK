#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNFKHGEEBGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3C870)
#define BNFKHGEEBGM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCE3C310)
#define BNFKHGEEBGM_JGLJDKPKIBK_OFFSET UNITYSDK_OFFSET(0xCE3C370)
#define BNFKHGEEBGM_ALGCNLDBAEK_OFFSET UNITYSDK_OFFSET(0xCE3C5F0)
#define BNFKHGEEBGM_PJDKPLAKEID_OFFSET UNITYSDK_OFFSET(0xCE3C660)
#define BNFKHGEEBGM_MHMOEIPGLML_OFFSET UNITYSDK_OFFSET(0xCE3C710)

namespace offsets {
struct BNFKHGEEBGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74727u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNFKLPEKBCO = 0x10u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::size_t kField_PLDFJEONENF = 0x20u;
    static constexpr ::std::size_t kField_LLBJOCEMNPK = 0x28u;
    static constexpr ::std::size_t kField_POGICBHCJIB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE3C870u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCE3C310u;
    static constexpr ::std::uintptr_t kRva_JGLJDKPKIBK = 0xCE3C370u;
    static constexpr ::std::uintptr_t kRva_ALGCNLDBAEK = 0xCE3C5F0u;
    static constexpr ::std::uintptr_t kRva_PJDKPLAKEID = 0xCE3C660u;
    static constexpr ::std::uintptr_t kRva_MHMOEIPGLML = 0xCE3C710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFKHGEEBGM_TypeDefinitionIndex = 74727u;
#pragma pack(push, 1)
class BNFKHGEEBGM : public ::Il2CppObject {
public:
    ::HEACFGECCPH* CNFKLPEKBCO; // 0x10
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
    ::RPG::GameCore::CharacterVisibleComponent* PLDFJEONENF; // 0x20
    ::RPG::Client::UIFollow3DTarget* LLBJOCEMNPK; // 0x28
    ::System::Boolean POGICBHCJIB; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE3C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFKHGEEBGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFKHGEEBGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, ::HEACFGECCPH*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCE3C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::UIFollow3DTarget* a1, ::HEACFGECCPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFKHGEEBGM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget*, ::HEACFGECCPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFKHGEEBGM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGLJDKPKIBK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::FOPJIACKHCC*, const ::MethodInfo*);
    struct Hook_JGLJDKPKIBK { static constexpr ::std::uintptr_t rva = 0xCE3C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLJDKPKIBK"; using Fn = Fn_JGLJDKPKIBK; };
    ::System::Void JGLJDKPKIBK(::RPG::GameCore::GameEntity* a1, ::FOPJIACKHCC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFKHGEEBGM_JGLJDKPKIBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::FOPJIACKHCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFKHGEEBGM_JGLJDKPKIBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALGCNLDBAEK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALGCNLDBAEK { static constexpr ::std::uintptr_t rva = 0xCE3C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGCNLDBAEK"; using Fn = Fn_ALGCNLDBAEK; };
    ::System::Void ALGCNLDBAEK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFKHGEEBGM_ALGCNLDBAEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFKHGEEBGM_ALGCNLDBAEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJDKPLAKEID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJDKPLAKEID { static constexpr ::std::uintptr_t rva = 0xCE3C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDKPLAKEID"; using Fn = Fn_PJDKPLAKEID; };
    ::System::Void PJDKPLAKEID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFKHGEEBGM_PJDKPLAKEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFKHGEEBGM_PJDKPLAKEID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHMOEIPGLML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHMOEIPGLML { static constexpr ::std::uintptr_t rva = 0xCE3C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMOEIPGLML"; using Fn = Fn_MHMOEIPGLML; };
    ::System::Void MHMOEIPGLML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFKHGEEBGM_MHMOEIPGLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFKHGEEBGM_MHMOEIPGLML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFKHGEEBGM) == 0x38, "BNFKHGEEBGM size mismatch");
static_assert(offsetof(BNFKHGEEBGM, CNFKLPEKBCO) == 0x10, "BNFKHGEEBGM.CNFKLPEKBCO offset mismatch");
static_assert(offsetof(BNFKHGEEBGM, KAKEIDJDNHJ) == 0x18, "BNFKHGEEBGM.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(BNFKHGEEBGM, PLDFJEONENF) == 0x20, "BNFKHGEEBGM.PLDFJEONENF offset mismatch");
static_assert(offsetof(BNFKHGEEBGM, LLBJOCEMNPK) == 0x28, "BNFKHGEEBGM.LLBJOCEMNPK offset mismatch");
static_assert(offsetof(BNFKHGEEBGM, POGICBHCJIB) == 0x30, "BNFKHGEEBGM.POGICBHCJIB offset mismatch");
UNITYSDK_DIAG_POP
