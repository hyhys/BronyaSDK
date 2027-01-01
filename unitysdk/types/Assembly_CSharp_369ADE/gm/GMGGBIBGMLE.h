#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMGGBIBGMLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17570C60)

namespace offsets {
struct GMGGBIBGMLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIEEBOGPOBK = 0x10u;
    static constexpr ::std::size_t kField_FHIOCDNJPPA = 0x18u;
    static constexpr ::std::size_t kField_AEEABMOELKF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17570C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGGBIBGMLE_TypeDefinitionIndex = 71703u;
#pragma pack(push, 1)
class GMGGBIBGMLE : public ::Il2CppObject {
public:
    ::System::Action* FIEEBOGPOBK; // 0x10
    ::Il2CppObject* FHIOCDNJPPA; // 0x18
    ::System::Boolean AEEABMOELKF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17570C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGGBIBGMLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGGBIBGMLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMGGBIBGMLE) == 0x28, "GMGGBIBGMLE size mismatch");
static_assert(offsetof(GMGGBIBGMLE, FIEEBOGPOBK) == 0x10, "GMGGBIBGMLE.FIEEBOGPOBK offset mismatch");
static_assert(offsetof(GMGGBIBGMLE, FHIOCDNJPPA) == 0x18, "GMGGBIBGMLE.FHIOCDNJPPA offset mismatch");
static_assert(offsetof(GMGGBIBGMLE, AEEABMOELKF) == 0x20, "GMGGBIBGMLE.AEEABMOELKF offset mismatch");
UNITYSDK_DIAG_POP
