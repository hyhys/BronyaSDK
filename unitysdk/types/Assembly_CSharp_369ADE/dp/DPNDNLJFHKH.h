#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPNDNLJFHKH_CTOR_OFFSET UNITYSDK_OFFSET(0x144EF530)
#define DPNDNLJFHKH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x144EF5C0)
#define DPNDNLJFHKH_NBLLBHEEDNK_OFFSET UNITYSDK_OFFSET(0x144EF770)

namespace offsets {
struct DPNDNLJFHKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65443u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONGDFCGGFDM = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EF530u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x144EF5C0u;
    static constexpr ::std::uintptr_t kRva_NBLLBHEEDNK = 0x144EF770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPNDNLJFHKH_TypeDefinitionIndex = 65443u;
#pragma pack(push, 1)
class DPNDNLJFHKH : public ::Il2CppObject {
public:
    ::JCMDOLKLKEL* ONGDFCGGFDM; // 0x10
    ::POKKCEHMFMJ* LBNAGLIGKIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JCMDOLKLKEL*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JCMDOLKLKEL* a1, ::POKKCEHMFMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNDNLJFHKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCMDOLKLKEL*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNDNLJFHKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AIKNOONFCFG* (*)(void*, ::AHHNGJGLOKA*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x144EF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AIKNOONFCFG* BPLPBPMEODA(::AHHNGJGLOKA* a1, ::RPG::GameCore::SpecialAvatarRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNDNLJFHKH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIKNOONFCFG* (*)(void*, ::AHHNGJGLOKA*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNDNLJFHKH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBLLBHEEDNK = ::Il2CppList<::NOCGHCNMOKB*>* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_NBLLBHEEDNK { static constexpr ::std::uintptr_t rva = 0x144EF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLLBHEEDNK"; using Fn = Fn_NBLLBHEEDNK; };
    ::Il2CppList<::NOCGHCNMOKB*>* NBLLBHEEDNK(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNDNLJFHKH_NBLLBHEEDNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NOCGHCNMOKB*>* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNDNLJFHKH_NBLLBHEEDNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPNDNLJFHKH) == 0x20, "DPNDNLJFHKH size mismatch");
static_assert(offsetof(DPNDNLJFHKH, ONGDFCGGFDM) == 0x10, "DPNDNLJFHKH.ONGDFCGGFDM offset mismatch");
static_assert(offsetof(DPNDNLJFHKH, LBNAGLIGKIO) == 0x18, "DPNDNLJFHKH.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
