#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOLCCLMMLAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63540)

namespace offsets {
struct DOLCCLMMLAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43584u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECBBMNFNPDL = 0x10u;
    static constexpr ::std::size_t kField_CAAEJNLOIMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA63540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOLCCLMMLAE_TypeDefinitionIndex = 43584u;
#pragma pack(push, 1)
class DOLCCLMMLAE : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* ECBBMNFNPDL; // 0x10
    ::Il2CppList<::System::Int32>* CAAEJNLOIMH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA63540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLCCLMMLAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLCCLMMLAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOLCCLMMLAE) == 0x20, "DOLCCLMMLAE size mismatch");
static_assert(offsetof(DOLCCLMMLAE, ECBBMNFNPDL) == 0x10, "DOLCCLMMLAE.ECBBMNFNPDL offset mismatch");
static_assert(offsetof(DOLCCLMMLAE, CAAEJNLOIMH) == 0x18, "DOLCCLMMLAE.CAAEJNLOIMH offset mismatch");
UNITYSDK_DIAG_POP
