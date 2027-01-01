#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELFIKKJOJPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95660)

namespace offsets {
struct ELFIKKJOJPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOJNPCJENHN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELFIKKJOJPP_TypeDefinitionIndex = 44845u;
#pragma pack(push, 1)
class ELFIKKJOJPP : public ::Il2CppObject {
public:
    ::FILCLOOIFKF* BOJNPCJENHN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFIKKJOJPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFIKKJOJPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELFIKKJOJPP) == 0x18, "ELFIKKJOJPP size mismatch");
static_assert(offsetof(ELFIKKJOJPP, BOJNPCJENHN) == 0x10, "ELFIKKJOJPP.BOJNPCJENHN offset mismatch");
UNITYSDK_DIAG_POP
