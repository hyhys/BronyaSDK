#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNCHEGIMEJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD89620)
#define CNCHEGIMEJM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD89530)

namespace offsets {
struct CNCHEGIMEJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11823u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x10u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD89620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD89530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNCHEGIMEJM_TypeDefinitionIndex = 11823u;
#pragma pack(push, 1)
class CNCHEGIMEJM : public ::Il2CppObject {
public:
    ::System::UInt32 BOKJJKFCFME; // 0x10
    ::System::UInt32 AAGKEBFHLMC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD89620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCHEGIMEJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCHEGIMEJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CNCHEGIMEJM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD89530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CNCHEGIMEJM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCHEGIMEJM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNCHEGIMEJM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCHEGIMEJM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNCHEGIMEJM) == 0x18, "CNCHEGIMEJM size mismatch");
static_assert(offsetof(CNCHEGIMEJM, BOKJJKFCFME) == 0x10, "CNCHEGIMEJM.BOKJJKFCFME offset mismatch");
static_assert(offsetof(CNCHEGIMEJM, AAGKEBFHLMC) == 0x14, "CNCHEGIMEJM.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
