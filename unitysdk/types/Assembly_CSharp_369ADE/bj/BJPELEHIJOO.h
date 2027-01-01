#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJPELEHIJOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC80BF50)

namespace offsets {
struct BJPELEHIJOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80BF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPELEHIJOO_TypeDefinitionIndex = 63915u;
#pragma pack(push, 1)
class BJPELEHIJOO : public ::Il2CppObject {
public:
    ::KIMKNDFMMMF* Base; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPELEHIJOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPELEHIJOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPELEHIJOO) == 0x18, "BJPELEHIJOO size mismatch");
static_assert(offsetof(BJPELEHIJOO, Base) == 0x10, "BJPELEHIJOO.Base offset mismatch");
UNITYSDK_DIAG_POP
