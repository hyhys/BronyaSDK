#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PLHBGIAIELH.h"

#define AJOBNMDFIEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE4030)
#define AJOBNMDFIEH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE3F60)
#define AJOBNMDFIEH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECE4040)

namespace offsets {
struct AJOBNMDFIEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECE4030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECE3F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECE4040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOBNMDFIEH_TypeDefinitionIndex = 16746u;
#pragma pack(push, 1)
class AJOBNMDFIEH : public ::PLHBGIAIELH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECE4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOBNMDFIEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOBNMDFIEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AJOBNMDFIEH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECE3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AJOBNMDFIEH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOBNMDFIEH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AJOBNMDFIEH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOBNMDFIEH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AJOBNMDFIEH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECE4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AJOBNMDFIEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOBNMDFIEH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AJOBNMDFIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOBNMDFIEH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOBNMDFIEH) == 0x18, "AJOBNMDFIEH size mismatch");
UNITYSDK_DIAG_POP
