#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGIBBGDNJHO_CTOR_OFFSET UNITYSDK_OFFSET(0xE029A00)

namespace offsets {
struct CGIBBGDNJHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85295u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::size_t kField_LCAPAJEHGAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE029A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGIBBGDNJHO_TypeDefinitionIndex = 85295u;
#pragma pack(push, 1)
class CGIBBGDNJHO : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
    ::Il2CppList<::OILICJACMFA>* LCAPAJEHGAI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::OILICJACMFA>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE029A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::Il2CppList<::OILICJACMFA>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIBBGDNJHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::OILICJACMFA>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIBBGDNJHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGIBBGDNJHO) == 0x20, "CGIBBGDNJHO size mismatch");
static_assert(offsetof(CGIBBGDNJHO, ELIMDKMMGBO) == 0x10, "CGIBBGDNJHO.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(CGIBBGDNJHO, LCAPAJEHGAI) == 0x18, "CGIBBGDNJHO.LCAPAJEHGAI offset mismatch");
UNITYSDK_DIAG_POP
