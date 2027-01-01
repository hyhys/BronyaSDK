#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NHDIMOBAGNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E976A10)
#define NHDIMOBAGNF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E976970)

namespace offsets {
struct NHDIMOBAGNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45169u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOHENFFNEIC = 0x10u;
    static constexpr ::std::size_t kField_MJOLHEDKMGO = 0x18u;
    static constexpr ::std::size_t kField_CEIFACBCNKE = 0x24u;
    static constexpr ::std::size_t kField_LNBPNHNJGKG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E976A10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E976970u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHDIMOBAGNF_TypeDefinitionIndex = 45169u;
#pragma pack(push, 1)
class NHDIMOBAGNF : public ::Il2CppObject {
public:
    ::OKPFLOFNBJC* NOHENFFNEIC; // 0x10
    ::UnityEngine::Vector3 MJOLHEDKMGO; // 0x18
    ::System::UInt32 CEIFACBCNKE; // 0x24
    ::System::Boolean LNBPNHNJGKG; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E976A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIMOBAGNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIMOBAGNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E976970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDIMOBAGNF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDIMOBAGNF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHDIMOBAGNF) == 0x30, "NHDIMOBAGNF size mismatch");
static_assert(offsetof(NHDIMOBAGNF, NOHENFFNEIC) == 0x10, "NHDIMOBAGNF.NOHENFFNEIC offset mismatch");
static_assert(offsetof(NHDIMOBAGNF, MJOLHEDKMGO) == 0x18, "NHDIMOBAGNF.MJOLHEDKMGO offset mismatch");
static_assert(offsetof(NHDIMOBAGNF, CEIFACBCNKE) == 0x24, "NHDIMOBAGNF.CEIFACBCNKE offset mismatch");
static_assert(offsetof(NHDIMOBAGNF, LNBPNHNJGKG) == 0x28, "NHDIMOBAGNF.LNBPNHNJGKG offset mismatch");
UNITYSDK_DIAG_POP
