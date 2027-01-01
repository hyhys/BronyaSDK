#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueHyperParamType.h"

#define AJCJJOCGIEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECDEAF0)
#define AJCJJOCGIEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECDE9E0)

namespace offsets {
struct AJCJJOCGIEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15226u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECDEAF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECDE9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJCJJOCGIEL_TypeDefinitionIndex = 15226u;
#pragma pack(push, 1)
class AJCJJOCGIEL : public ::Il2CppObject {
public:
    ::System::String* EJHODPJIFIN; // 0x10
    ::RPG::GameCore::RogueHyperParamType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECDEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCJJOCGIEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCJJOCGIEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AJCJJOCGIEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECDE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AJCJJOCGIEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCJJOCGIEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AJCJJOCGIEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCJJOCGIEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJCJJOCGIEL) == 0x20, "AJCJJOCGIEL size mismatch");
static_assert(offsetof(AJCJJOCGIEL, EJHODPJIFIN) == 0x10, "AJCJJOCGIEL.EJHODPJIFIN offset mismatch");
static_assert(offsetof(AJCJJOCGIEL, GMPGDEINODK) == 0x18, "AJCJJOCGIEL.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
