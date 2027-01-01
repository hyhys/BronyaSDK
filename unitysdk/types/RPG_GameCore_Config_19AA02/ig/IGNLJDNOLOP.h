#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGNLJDNOLOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF78C80)
#define IGNLJDNOLOP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF78B60)

namespace offsets {
struct IGNLJDNOLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14917u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGNHKOHFLPO = 0x10u;
    static constexpr ::std::size_t kField_HHDHIDNHCBI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF78C80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF78B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGNLJDNOLOP_TypeDefinitionIndex = 14917u;
#pragma pack(push, 1)
class IGNLJDNOLOP : public ::Il2CppObject {
public:
    ::Il2CppArray<::CENPMFBBEPN*>* MGNHKOHFLPO; // 0x10
    ::System::UInt32 HHDHIDNHCBI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF78C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGNLJDNOLOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGNLJDNOLOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IGNLJDNOLOP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF78B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IGNLJDNOLOP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGNLJDNOLOP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IGNLJDNOLOP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGNLJDNOLOP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGNLJDNOLOP) == 0x20, "IGNLJDNOLOP size mismatch");
static_assert(offsetof(IGNLJDNOLOP, MGNHKOHFLPO) == 0x10, "IGNLJDNOLOP.MGNHKOHFLPO offset mismatch");
static_assert(offsetof(IGNLJDNOLOP, HHDHIDNHCBI) == 0x18, "IGNLJDNOLOP.HHDHIDNHCBI offset mismatch");
UNITYSDK_DIAG_POP
