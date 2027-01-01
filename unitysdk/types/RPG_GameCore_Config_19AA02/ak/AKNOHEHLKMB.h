#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKNOHEHLKMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE9D70)
#define AKNOHEHLKMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE9B90)

namespace offsets {
struct AKNOHEHLKMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15860u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_LDCJONHGDAN = 0x18u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x20u;
    static constexpr ::std::size_t kField_OFLMIGOHDDF = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECE9D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECE9B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKNOHEHLKMB_TypeDefinitionIndex = 15860u;
#pragma pack(push, 1)
class AKNOHEHLKMB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PBLPLDJKPEI; // 0x10
    ::Il2CppArray<::System::UInt32>* LDCJONHGDAN; // 0x18
    ::System::UInt32 BOKJJKFCFME; // 0x20
    ::System::UInt32 OFLMIGOHDDF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECE9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNOHEHLKMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNOHEHLKMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AKNOHEHLKMB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECE9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AKNOHEHLKMB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNOHEHLKMB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AKNOHEHLKMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNOHEHLKMB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKNOHEHLKMB) == 0x28, "AKNOHEHLKMB size mismatch");
static_assert(offsetof(AKNOHEHLKMB, PBLPLDJKPEI) == 0x10, "AKNOHEHLKMB.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(AKNOHEHLKMB, LDCJONHGDAN) == 0x18, "AKNOHEHLKMB.LDCJONHGDAN offset mismatch");
static_assert(offsetof(AKNOHEHLKMB, BOKJJKFCFME) == 0x20, "AKNOHEHLKMB.BOKJJKFCFME offset mismatch");
static_assert(offsetof(AKNOHEHLKMB, OFLMIGOHDDF) == 0x24, "AKNOHEHLKMB.OFLMIGOHDDF offset mismatch");
UNITYSDK_DIAG_POP
