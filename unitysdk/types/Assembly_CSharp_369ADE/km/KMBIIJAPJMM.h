#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMBIIJAPJMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC48AF90)
#define KMBIIJAPJMM_POEMKFCAECK_OFFSET UNITYSDK_OFFSET(0xC48AAC0)
#define KMBIIJAPJMM_NMMMJLNFPLG_OFFSET UNITYSDK_OFFSET(0xC48AC40)

namespace offsets {
struct KMBIIJAPJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48AF90u;
    static constexpr ::std::uintptr_t kRva_POEMKFCAECK = 0xC48AAC0u;
    static constexpr ::std::uintptr_t kRva_NMMMJLNFPLG = 0xC48AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMBIIJAPJMM_TypeDefinitionIndex = 82182u;
#pragma pack(push, 1)
class KMBIIJAPJMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBIIJAPJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBIIJAPJMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POEMKFCAECK = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::GameCore::BaseChenLingBattleEffect*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_POEMKFCAECK { static constexpr ::std::uintptr_t rva = 0xC48AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEMKFCAECK"; using Fn = Fn_POEMKFCAECK; };
    ::System::Void POEMKFCAECK(::Il2CppList<::System::Int32>* a1, ::RPG::GameCore::BaseChenLingBattleEffect* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBIIJAPJMM_POEMKFCAECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::GameCore::BaseChenLingBattleEffect*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBIIJAPJMM_POEMKFCAECK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMMMJLNFPLG = ::GDOHGDIFGCF* (*)(void*, ::RPG::GameCore::BaseChenLingBattleEffect*, const ::MethodInfo*);
    struct Hook_NMMMJLNFPLG { static constexpr ::std::uintptr_t rva = 0xC48AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMMJLNFPLG"; using Fn = Fn_NMMMJLNFPLG; };
    ::GDOHGDIFGCF* NMMMJLNFPLG(::RPG::GameCore::BaseChenLingBattleEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBIIJAPJMM_NMMMJLNFPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDOHGDIFGCF* (*)(void*, ::RPG::GameCore::BaseChenLingBattleEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBIIJAPJMM_NMMMJLNFPLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMBIIJAPJMM) == 0x10, "KMBIIJAPJMM size mismatch");
UNITYSDK_DIAG_POP
