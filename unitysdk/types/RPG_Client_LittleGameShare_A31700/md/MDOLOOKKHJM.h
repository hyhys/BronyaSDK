#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jn/JNHEPGLMAFE.h"

#define MDOLOOKKHJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70DE40)
#define MDOLOOKKHJM_PBDFDNCIMIH_OFFSET UNITYSDK_OFFSET(0x1E70DF30)

namespace offsets {
struct MDOLOOKKHJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38776u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70DE40u;
    static constexpr ::std::uintptr_t kRva_PBDFDNCIMIH = 0x1E70DF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDOLOOKKHJM_TypeDefinitionIndex = 38776u;
#pragma pack(push, 1)
class MDOLOOKKHJM : public ::JNHEPGLMAFE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IKHDMKIGNDL*, ::FPBFICAFCDO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IKHDMKIGNDL* a1, ::FPBFICAFCDO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDOLOOKKHJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKHDMKIGNDL*, ::FPBFICAFCDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDOLOOKKHJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBDFDNCIMIH = ::IKHDMKIGNDL* (*)(void*, const ::MethodInfo*);
    struct Hook_PBDFDNCIMIH { static constexpr ::std::uintptr_t rva = 0x1E70DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDFDNCIMIH"; using Fn = Fn_PBDFDNCIMIH; };
    ::IKHDMKIGNDL* PBDFDNCIMIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDOLOOKKHJM_PBDFDNCIMIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKHDMKIGNDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDOLOOKKHJM_PBDFDNCIMIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDOLOOKKHJM) == 0x30, "MDOLOOKKHJM size mismatch");
UNITYSDK_DIAG_POP
