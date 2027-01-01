#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ii/IIJLENHLAIJ.h"

#define FLELKICOANA_CTOR_OFFSET UNITYSDK_OFFSET(0x1728EDA0)
#define FLELKICOANA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1728EDE0)

namespace offsets {
struct FLELKICOANA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63884u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728EDA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1728EDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLELKICOANA_TypeDefinitionIndex = 63884u;
#pragma pack(push, 1)
class FLELKICOANA : public ::IIJLENHLAIJ {
public:
    using u_u_c = ::FLELKICOANA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1728EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLELKICOANA) == 0x98, "FLELKICOANA size mismatch");
UNITYSDK_DIAG_POP
