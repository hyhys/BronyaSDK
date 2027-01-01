#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"

#define OPCJCLBGKOK_OHIMDLGGKBD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AF520)

namespace offsets {
struct OPCJCLBGKOK__OHIMDLGGKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75145u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIIOJHNEHOL = 0x10u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0AF520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPCJCLBGKOK__OHIMDLGGKBD_TypeDefinitionIndex = 75145u;
#pragma pack(push, 1)
class OPCJCLBGKOK__OHIMDLGGKBD : public ::Il2CppObject {
public:
    ::RPG::GameCore::BoolEx OIIOJHNEHOL; // 0x10
    ::System::Int32 AAGKEBFHLMC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0AF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCJCLBGKOK_OHIMDLGGKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCJCLBGKOK_OHIMDLGGKBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPCJCLBGKOK__OHIMDLGGKBD) == 0x18, "OPCJCLBGKOK__OHIMDLGGKBD size mismatch");
static_assert(offsetof(OPCJCLBGKOK__OHIMDLGGKBD, OIIOJHNEHOL) == 0x10, "OPCJCLBGKOK__OHIMDLGGKBD.OIIOJHNEHOL offset mismatch");
static_assert(offsetof(OPCJCLBGKOK__OHIMDLGGKBD, AAGKEBFHLMC) == 0x14, "OPCJCLBGKOK__OHIMDLGGKBD.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
