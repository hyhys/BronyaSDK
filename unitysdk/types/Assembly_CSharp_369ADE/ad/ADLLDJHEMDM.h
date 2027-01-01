#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADLLDJHEMDM_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF8910)
#define ADLLDJHEMDM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAF8850)

namespace offsets {
struct ADLLDJHEMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF8910u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBAF8850u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADLLDJHEMDM_TypeDefinitionIndex = 70988u;
#pragma pack(push, 1)
class ADLLDJHEMDM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLLDJHEMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLLDJHEMDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::IRogueTournGameSettleResultComposition* (*)(void*, ::LCOKLOGEKEL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBAF8850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::IRogueTournGameSettleResultComposition* BPLPBPMEODA(::LCOKLOGEKEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADLLDJHEMDM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameSettleResultComposition* (*)(void*, ::LCOKLOGEKEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADLLDJHEMDM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameSettleResultComposition* CallVirtual_BPLPBPMEODA(::LCOKLOGEKEL* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameSettleResultComposition*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADLLDJHEMDM) == 0x10, "ADLLDJHEMDM size mismatch");
UNITYSDK_DIAG_POP
