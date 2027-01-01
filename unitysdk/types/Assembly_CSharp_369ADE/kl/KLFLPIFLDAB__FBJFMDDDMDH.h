#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KLFLPIFLDAB_FBJFMDDDMDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC473D40)
#define KLFLPIFLDAB_FBJFMDDDMDH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC473CA0)

namespace offsets {
struct KLFLPIFLDAB__FBJFMDDDMDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84433u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC473D40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC473CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLFLPIFLDAB__FBJFMDDDMDH_TypeDefinitionIndex = 84433u;
#pragma pack(push, 1)
class KLFLPIFLDAB__FBJFMDDDMDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC473D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_FBJFMDDDMDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_FBJFMDDDMDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KLFLPIFLDAB* (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC473CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::KLFLPIFLDAB* BPLPBPMEODA(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_FBJFMDDDMDH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLFLPIFLDAB* (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_FBJFMDDDMDH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLFLPIFLDAB__FBJFMDDDMDH) == 0x10, "KLFLPIFLDAB__FBJFMDDDMDH size mismatch");
UNITYSDK_DIAG_POP
