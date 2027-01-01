#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define IGFFFHBLFCP_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6C590)
#define IGFFFHBLFCP_JAGMPHPNAHM_OFFSET UNITYSDK_OFFSET(0xBD6C5B0)

namespace offsets {
struct IGFFFHBLFCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70265u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKKBOFGGLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6C590u;
    static constexpr ::std::uintptr_t kRva_JAGMPHPNAHM = 0xBD6C5B0u;
    static constexpr int kSlot_JAGMPHPNAHM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGFFFHBLFCP_TypeDefinitionIndex = 70265u;
#pragma pack(push, 1)
class IGFFFHBLFCP : public ::EBIMENNAEIE {
public:
    ::LHKAOPAPJEK* FBKKBOFGGLF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::OEPIHJOHLKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::OEPIHJOHLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFFFHBLFCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::OEPIHJOHLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFFFHBLFCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAGMPHPNAHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAGMPHPNAHM { static constexpr ::std::uintptr_t rva = 0xBD6C5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGMPHPNAHM"; using Fn = Fn_JAGMPHPNAHM; };
    ::System::Void JAGMPHPNAHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFFFHBLFCP_JAGMPHPNAHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFFFHBLFCP_JAGMPHPNAHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAGMPHPNAHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGFFFHBLFCP) == 0x28, "IGFFFHBLFCP size mismatch");
static_assert(offsetof(IGFFFHBLFCP, FBKKBOFGGLF) == 0x20, "IGFFFHBLFCP.FBKKBOFGGLF offset mismatch");
UNITYSDK_DIAG_POP
