#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAEMGDBHMAA_ICIMOALPLFB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE1070)

namespace offsets {
struct OAEMGDBHMAA__ICIMOALPLFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81013u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHHBHJLIGGL = 0x10u;
    static constexpr ::std::size_t kField_FPICMFAHMGP = 0x18u;
    static constexpr ::std::size_t kField_ABODECJBNDJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE1070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAEMGDBHMAA__ICIMOALPLFB_TypeDefinitionIndex = 81013u;
#pragma pack(push, 1)
class OAEMGDBHMAA__ICIMOALPLFB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HHHBHJLIGGL; // 0x10
    ::Il2CppList<::NOGPOPFADBM*>* FPICMFAHMGP; // 0x18
    ::System::UInt32 ABODECJBNDJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_ICIMOALPLFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_ICIMOALPLFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAEMGDBHMAA__ICIMOALPLFB) == 0x28, "OAEMGDBHMAA__ICIMOALPLFB size mismatch");
static_assert(offsetof(OAEMGDBHMAA__ICIMOALPLFB, HHHBHJLIGGL) == 0x10, "OAEMGDBHMAA__ICIMOALPLFB.HHHBHJLIGGL offset mismatch");
static_assert(offsetof(OAEMGDBHMAA__ICIMOALPLFB, FPICMFAHMGP) == 0x18, "OAEMGDBHMAA__ICIMOALPLFB.FPICMFAHMGP offset mismatch");
static_assert(offsetof(OAEMGDBHMAA__ICIMOALPLFB, ABODECJBNDJ) == 0x20, "OAEMGDBHMAA__ICIMOALPLFB.ABODECJBNDJ offset mismatch");
UNITYSDK_DIAG_POP
