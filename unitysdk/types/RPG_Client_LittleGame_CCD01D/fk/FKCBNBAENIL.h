#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKCBNBAENIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA4BF0)

namespace offsets {
struct FKCBNBAENIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43745u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFMKHHOCBPK = 0x10u;
    static constexpr ::std::size_t kField_OEBHEECEBJK = 0x18u;
    static constexpr ::std::size_t kField_INMGEFFKLGM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA4BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKCBNBAENIL_TypeDefinitionIndex = 43745u;
#pragma pack(push, 1)
class FKCBNBAENIL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* BFMKHHOCBPK; // 0x10
    ::System::Boolean OEBHEECEBJK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 INMGEFFKLGM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCBNBAENIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCBNBAENIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKCBNBAENIL) == 0x20, "FKCBNBAENIL size mismatch");
static_assert(offsetof(FKCBNBAENIL, BFMKHHOCBPK) == 0x10, "FKCBNBAENIL.BFMKHHOCBPK offset mismatch");
static_assert(offsetof(FKCBNBAENIL, OEBHEECEBJK) == 0x18, "FKCBNBAENIL.OEBHEECEBJK offset mismatch");
static_assert(offsetof(FKCBNBAENIL, INMGEFFKLGM) == 0x1C, "FKCBNBAENIL.INMGEFFKLGM offset mismatch");
UNITYSDK_DIAG_POP
