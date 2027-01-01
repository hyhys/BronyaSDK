#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeV2ConditionType.h"

#define BLFLMBHILEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA01560)
#define BLFLMBHILEO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA01420)

namespace offsets {
struct BLFLMBHILEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA01560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA01420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLFLMBHILEO_TypeDefinitionIndex = 12357u;
#pragma pack(push, 1)
class BLFLMBHILEO : public ::Il2CppObject {
public:
    ::System::String* NNACKOBKFGE; // 0x10
    ::RPG::GameCore::MatchThreeV2ConditionType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA01560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFLMBHILEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFLMBHILEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BLFLMBHILEO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA01420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BLFLMBHILEO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFLMBHILEO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BLFLMBHILEO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFLMBHILEO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLFLMBHILEO) == 0x20, "BLFLMBHILEO size mismatch");
static_assert(offsetof(BLFLMBHILEO, NNACKOBKFGE) == 0x10, "BLFLMBHILEO.NNACKOBKFGE offset mismatch");
static_assert(offsetof(BLFLMBHILEO, GMPGDEINODK) == 0x18, "BLFLMBHILEO.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
