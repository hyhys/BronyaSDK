#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BECEGFPBFIN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE16C0)

namespace offsets {
struct BECEGFPBFIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60914u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHGLPBAJMOA = 0x10u;
    static constexpr ::std::size_t kField_ECPHKFMFMDF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE16C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECEGFPBFIN_TypeDefinitionIndex = 60914u;
#pragma pack(push, 1)
class BECEGFPBFIN : public ::Il2CppObject {
public:
    ::System::Int32 AHGLPBAJMOA; // 0x10
    ::System::UInt32 ECPHKFMFMDF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECEGFPBFIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECEGFPBFIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECEGFPBFIN) == 0x18, "BECEGFPBFIN size mismatch");
static_assert(offsetof(BECEGFPBFIN, AHGLPBAJMOA) == 0x10, "BECEGFPBFIN.AHGLPBAJMOA offset mismatch");
static_assert(offsetof(BECEGFPBFIN, ECPHKFMFMDF) == 0x14, "BECEGFPBFIN.ECPHKFMFMDF offset mismatch");
UNITYSDK_DIAG_POP
