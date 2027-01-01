#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGGLOEAKFEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC2CDE0)
#define CGGLOEAKFEI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC2CCA0)

namespace offsets {
struct CGGLOEAKFEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x10u;
    static constexpr ::std::size_t kField_AGDJPAPAFEO = 0x14u;
    static constexpr ::std::size_t kField_MPHAIOHJKCD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC2CDE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC2CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGGLOEAKFEI_TypeDefinitionIndex = 12415u;
#pragma pack(push, 1)
class CGGLOEAKFEI : public ::Il2CppObject {
public:
    ::System::UInt32 AAGKEBFHLMC; // 0x10
    ::System::UInt32 AGDJPAPAFEO; // 0x14
    ::System::UInt32 MPHAIOHJKCD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC2CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGGLOEAKFEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGGLOEAKFEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CGGLOEAKFEI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC2CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CGGLOEAKFEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGGLOEAKFEI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CGGLOEAKFEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGGLOEAKFEI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGGLOEAKFEI) == 0x20, "CGGLOEAKFEI size mismatch");
static_assert(offsetof(CGGLOEAKFEI, AAGKEBFHLMC) == 0x10, "CGGLOEAKFEI.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(CGGLOEAKFEI, AGDJPAPAFEO) == 0x14, "CGGLOEAKFEI.AGDJPAPAFEO offset mismatch");
static_assert(offsetof(CGGLOEAKFEI, MPHAIOHJKCD) == 0x18, "CGGLOEAKFEI.MPHAIOHJKCD offset mismatch");
UNITYSDK_DIAG_POP
