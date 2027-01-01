#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define OEAEAFGIGIE_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC5C50)
#define OEAEAFGIGIE_HPHMJMIANDK_OFFSET UNITYSDK_OFFSET(0xCEC5AF0)

namespace offsets {
struct OEAEAFGIGIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84055u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC5C50u;
    static constexpr ::std::uintptr_t kRva_HPHMJMIANDK = 0xCEC5AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAEAFGIGIE_TypeDefinitionIndex = 84055u;
#pragma pack(push, 1)
class OEAEAFGIGIE : public ::BHPMNMMGLHI {
public:
    using u_u_c_u_DisplayClass0_0 = ::OEAEAFGIGIE__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAEAFGIGIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAEAFGIGIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPHMJMIANDK = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_HPHMJMIANDK { static constexpr ::std::uintptr_t rva = 0xCEC5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHMJMIANDK"; using Fn = Fn_HPHMJMIANDK; };
    ::System::Void HPHMJMIANDK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAEAFGIGIE_HPHMJMIANDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAEAFGIGIE_HPHMJMIANDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAEAFGIGIE) == 0x20, "OEAEAFGIGIE size mismatch");
UNITYSDK_DIAG_POP
