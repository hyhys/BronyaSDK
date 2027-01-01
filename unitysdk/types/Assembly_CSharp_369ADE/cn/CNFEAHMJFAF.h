#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNFEAHMJFAF_CTOR_OFFSET UNITYSDK_OFFSET(0xEFEF100)

namespace offsets {
struct CNFEAHMJFAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77092u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJBIBBIEOAI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFEF100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNFEAHMJFAF_TypeDefinitionIndex = 77092u;
#pragma pack(push, 1)
class CNFEAHMJFAF : public ::Il2CppObject {
public:
    ::Il2CppList<::GCFPDEHADKC*>* DJBIBBIEOAI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFEF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFEAHMJFAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFEAHMJFAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNFEAHMJFAF) == 0x18, "CNFEAHMJFAF size mismatch");
static_assert(offsetof(CNFEAHMJFAF, DJBIBBIEOAI) == 0x10, "CNFEAHMJFAF.DJBIBBIEOAI offset mismatch");
UNITYSDK_DIAG_POP
