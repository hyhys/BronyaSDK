#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBAMHOLCOJE_NAKJOLHEIBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B5BE0)

namespace offsets {
struct LBAMHOLCOJE__NAKJOLHEIBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58881u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDFNHMFHDKP = 0x10u;
    static constexpr ::std::size_t kField_CFKMGIJNLPA = 0x18u;
    static constexpr ::std::size_t kField_GGCHFLBKILE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B5BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBAMHOLCOJE__NAKJOLHEIBK_TypeDefinitionIndex = 58881u;
#pragma pack(push, 1)
class LBAMHOLCOJE__NAKJOLHEIBK : public ::Il2CppObject {
public:
    ::System::String* GDFNHMFHDKP; // 0x10
    ::Il2CppDictionary<::DIFEEJPHMJC, ::EILOGENDCCG*>* CFKMGIJNLPA; // 0x18
    ::System::String* GGCHFLBKILE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_NAKJOLHEIBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_NAKJOLHEIBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBAMHOLCOJE__NAKJOLHEIBK) == 0x28, "LBAMHOLCOJE__NAKJOLHEIBK size mismatch");
static_assert(offsetof(LBAMHOLCOJE__NAKJOLHEIBK, GDFNHMFHDKP) == 0x10, "LBAMHOLCOJE__NAKJOLHEIBK.GDFNHMFHDKP offset mismatch");
static_assert(offsetof(LBAMHOLCOJE__NAKJOLHEIBK, CFKMGIJNLPA) == 0x18, "LBAMHOLCOJE__NAKJOLHEIBK.CFKMGIJNLPA offset mismatch");
static_assert(offsetof(LBAMHOLCOJE__NAKJOLHEIBK, GGCHFLBKILE) == 0x20, "LBAMHOLCOJE__NAKJOLHEIBK.GGCHFLBKILE offset mismatch");
UNITYSDK_DIAG_POP
