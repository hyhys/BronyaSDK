#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICEDIJHDAIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E655D10)
#define ICEDIJHDAIA_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0x1E62D350)

namespace offsets {
struct ICEDIJHDAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKOHGABGELH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E655D10u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0x1E62D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICEDIJHDAIA_TypeDefinitionIndex = 38101u;
#pragma pack(push, 1)
class ICEDIJHDAIA : public ::Il2CppObject {
public:
    ::Il2CppList<::MLEHLBPAAKM*>* KKOHGABGELH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E655D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICEDIJHDAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICEDIJHDAIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::System::Void (*)(void*, ::MLEHLBPAAKM*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0x1E62D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::System::Void FGLGLHDAEDE(::MLEHLBPAAKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICEDIJHDAIA_FGLGLHDAEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLEHLBPAAKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICEDIJHDAIA_FGLGLHDAEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICEDIJHDAIA) == 0x18, "ICEDIJHDAIA size mismatch");
static_assert(offsetof(ICEDIJHDAIA, KKOHGABGELH) == 0x10, "ICEDIJHDAIA.KKOHGABGELH offset mismatch");
UNITYSDK_DIAG_POP
