#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICHIALIFCIJ.h"

#define OLOBOACDIIL_CTOR_OFFSET UNITYSDK_OFFSET(0xD00E400)
#define OLOBOACDIIL_KADCICGJFLJ_OFFSET UNITYSDK_OFFSET(0xD00DFA0)
#define OLOBOACDIIL_CJBALLGMNAA_OFFSET UNITYSDK_OFFSET(0xD00E140)
#define OLOBOACDIIL_IPAOOLDOOIN_OFFSET UNITYSDK_OFFSET(0xD00E2D0)

namespace offsets {
struct OLOBOACDIIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD00E400u;
    static constexpr ::std::uintptr_t kRva_KADCICGJFLJ = 0xD00DFA0u;
    static constexpr ::std::uintptr_t kRva_CJBALLGMNAA = 0xD00E140u;
    static constexpr ::std::uintptr_t kRva_IPAOOLDOOIN = 0xD00E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOBOACDIIL_TypeDefinitionIndex = 85536u;
#pragma pack(push, 1)
class OLOBOACDIIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD00E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOBOACDIIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOBOACDIIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KADCICGJFLJ = ::System::Void (*)(void*, ::DCCEKONOPCK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KADCICGJFLJ { static constexpr ::std::uintptr_t rva = 0xD00DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADCICGJFLJ"; using Fn = Fn_KADCICGJFLJ; };
    ::System::Void KADCICGJFLJ(::DCCEKONOPCK* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOBOACDIIL_KADCICGJFLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCEKONOPCK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOBOACDIIL_KADCICGJFLJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJBALLGMNAA = ::System::Void (*)(void*, ::DCCEKONOPCK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CJBALLGMNAA { static constexpr ::std::uintptr_t rva = 0xD00E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBALLGMNAA"; using Fn = Fn_CJBALLGMNAA; };
    ::System::Void CJBALLGMNAA(::DCCEKONOPCK* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOBOACDIIL_CJBALLGMNAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCEKONOPCK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOBOACDIIL_CJBALLGMNAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPAOOLDOOIN = ::System::Void (*)(void*, ::DCCEKONOPCK*, ::ICHIALIFCIJ, const ::MethodInfo*);
    struct Hook_IPAOOLDOOIN { static constexpr ::std::uintptr_t rva = 0xD00E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPAOOLDOOIN"; using Fn = Fn_IPAOOLDOOIN; };
    ::System::Void IPAOOLDOOIN(::DCCEKONOPCK* a1, ::ICHIALIFCIJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOBOACDIIL_IPAOOLDOOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCEKONOPCK*, ::ICHIALIFCIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOBOACDIIL_IPAOOLDOOIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOBOACDIIL) == 0x10, "OLOBOACDIIL size mismatch");
UNITYSDK_DIAG_POP
