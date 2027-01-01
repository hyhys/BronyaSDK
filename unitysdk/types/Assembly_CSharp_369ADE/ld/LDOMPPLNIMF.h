#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDOMPPLNIMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC627D70)
#define LDOMPPLNIMF_PBEIGLCAHMN_OFFSET UNITYSDK_OFFSET(0xC627D20)

namespace offsets {
struct LDOMPPLNIMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78944u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC627D70u;
    static constexpr ::std::uintptr_t kRva_PBEIGLCAHMN = 0xC627D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDOMPPLNIMF_TypeDefinitionIndex = 78944u;
#pragma pack(push, 1)
class LDOMPPLNIMF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC627D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOMPPLNIMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOMPPLNIMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBEIGLCAHMN = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBEIGLCAHMN { static constexpr ::std::uintptr_t rva = 0xC627D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEIGLCAHMN"; using Fn = Fn_PBEIGLCAHMN; };
    ::System::Void PBEIGLCAHMN(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOMPPLNIMF_PBEIGLCAHMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOMPPLNIMF_PBEIGLCAHMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDOMPPLNIMF) == 0x10, "LDOMPPLNIMF size mismatch");
UNITYSDK_DIAG_POP
