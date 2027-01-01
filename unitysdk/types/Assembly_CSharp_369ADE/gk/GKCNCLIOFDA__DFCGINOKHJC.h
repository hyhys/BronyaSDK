#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gk/GKCNCLIOFDA__AGKDIPPABMF.h"

#define GKCNCLIOFDA_DFCGINOKHJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A9D0)
#define GKCNCLIOFDA_DFCGINOKHJC_CDBEKELOIKI_OFFSET UNITYSDK_OFFSET(0x1752A9E0)

namespace offsets {
struct GKCNCLIOFDA__DFCGINOKHJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55826u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752A9D0u;
    static constexpr ::std::uintptr_t kRva_CDBEKELOIKI = 0x1752A9E0u;
    static constexpr int kSlot_CDBEKELOIKI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__DFCGINOKHJC_TypeDefinitionIndex = 55826u;
#pragma pack(push, 1)
class GKCNCLIOFDA__DFCGINOKHJC : public ::GKCNCLIOFDA__AGKDIPPABMF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_DFCGINOKHJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_DFCGINOKHJC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDBEKELOIKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDBEKELOIKI { static constexpr ::std::uintptr_t rva = 0x1752A9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDBEKELOIKI"; using Fn = Fn_CDBEKELOIKI; };
    ::System::Boolean CDBEKELOIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_DFCGINOKHJC_CDBEKELOIKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_DFCGINOKHJC_CDBEKELOIKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDBEKELOIKI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__DFCGINOKHJC) == 0x18, "GKCNCLIOFDA__DFCGINOKHJC size mismatch");
UNITYSDK_DIAG_POP
