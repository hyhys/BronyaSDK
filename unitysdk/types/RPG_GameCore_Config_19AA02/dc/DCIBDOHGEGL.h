#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DCIBDOHGEGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED29F50)
#define DCIBDOHGEGL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED29C40)

namespace offsets {
struct DCIBDOHGEGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14482u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCJAICDOHPN = 0x10u;
    static constexpr ::std::size_t kField_OIHMMHAJHHB = 0x18u;
    static constexpr ::std::size_t kField_BBOHFMDPCJP = 0x28u;
    static constexpr ::std::size_t kField_KFCJIAKLCFD = 0x38u;
    static constexpr ::std::size_t kField_AEONKNDCDKN = 0x48u;
    static constexpr ::std::size_t kField_LIIBNDIFNDO = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED29F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED29C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCIBDOHGEGL_TypeDefinitionIndex = 14482u;
#pragma pack(push, 1)
class DCIBDOHGEGL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* KCJAICDOHPN; // 0x10
    ::RPG::Client::TextID OIHMMHAJHHB; // 0x18
    ::RPG::Client::TextID BBOHFMDPCJP; // 0x28
    ::RPG::Client::TextID KFCJIAKLCFD; // 0x38
    ::System::UInt32 AEONKNDCDKN; // 0x48
    ::System::UInt32 LIIBNDIFNDO; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED29F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIBDOHGEGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIBDOHGEGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DCIBDOHGEGL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED29C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DCIBDOHGEGL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIBDOHGEGL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DCIBDOHGEGL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIBDOHGEGL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCIBDOHGEGL) == 0x50, "DCIBDOHGEGL size mismatch");
static_assert(offsetof(DCIBDOHGEGL, KCJAICDOHPN) == 0x10, "DCIBDOHGEGL.KCJAICDOHPN offset mismatch");
static_assert(offsetof(DCIBDOHGEGL, OIHMMHAJHHB) == 0x18, "DCIBDOHGEGL.OIHMMHAJHHB offset mismatch");
static_assert(offsetof(DCIBDOHGEGL, BBOHFMDPCJP) == 0x28, "DCIBDOHGEGL.BBOHFMDPCJP offset mismatch");
static_assert(offsetof(DCIBDOHGEGL, KFCJIAKLCFD) == 0x38, "DCIBDOHGEGL.KFCJIAKLCFD offset mismatch");
static_assert(offsetof(DCIBDOHGEGL, AEONKNDCDKN) == 0x48, "DCIBDOHGEGL.AEONKNDCDKN offset mismatch");
static_assert(offsetof(DCIBDOHGEGL, LIIBNDIFNDO) == 0x4C, "DCIBDOHGEGL.LIIBNDIFNDO offset mismatch");
UNITYSDK_DIAG_POP
