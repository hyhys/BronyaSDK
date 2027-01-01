#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFKAIFPGEBK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAAB040)
#define AFKAIFPGEBK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAAAAE0)
#define AFKAIFPGEBK_FMDHMPHHAAE_OFFSET UNITYSDK_OFFSET(0xDAAAFC0)

namespace offsets {
struct AFKAIFPGEBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAAB040u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAAAAE0u;
    static constexpr ::std::uintptr_t kRva_FMDHMPHHAAE = 0xDAAAFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFKAIFPGEBK_TypeDefinitionIndex = 75436u;
#pragma pack(push, 1)
class AFKAIFPGEBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAAB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKAIFPGEBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKAIFPGEBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::Il2CppList<::BANDDFEHONE*>* (*)(::GEDMHFPPBHN*, ::Il2CppList<::CPNCJIABDNP>*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAAAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::Il2CppList<::BANDDFEHONE*>* BPLPBPMEODA(::GEDMHFPPBHN* a1, ::Il2CppList<::CPNCJIABDNP>* a2, ::RPG::Client::BattleAvatarNihiluxCustomUIData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKAIFPGEBK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BANDDFEHONE*>* (*)(::GEDMHFPPBHN*, ::Il2CppList<::CPNCJIABDNP>*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKAIFPGEBK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FMDHMPHHAAE = ::ICCCNAJCCLE* (*)(::GEDMHFPPBHN*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*);
    struct Hook_FMDHMPHHAAE { static constexpr ::std::uintptr_t rva = 0xDAAAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDHMPHHAAE"; using Fn = Fn_FMDHMPHHAAE; };
    static ::ICCCNAJCCLE* FMDHMPHHAAE(::GEDMHFPPBHN* a1, ::RPG::Client::BattleAvatarNihiluxCustomUIData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKAIFPGEBK_FMDHMPHHAAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICCCNAJCCLE* (*)(::GEDMHFPPBHN*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKAIFPGEBK_FMDHMPHHAAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFKAIFPGEBK) == 0x10, "AFKAIFPGEBK size mismatch");
UNITYSDK_DIAG_POP
