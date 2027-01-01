#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJENPNIKBAA_CTOR_OFFSET UNITYSDK_OFFSET(0xE575B50)

namespace offsets {
struct CJENPNIKBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87449u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBCKMAFIBPI = 0x10u;
    static constexpr ::std::size_t kField_JOGMEBDMGNG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE575B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJENPNIKBAA_TypeDefinitionIndex = 87449u;
#pragma pack(push, 1)
class CJENPNIKBAA : public ::Il2CppObject {
public:
    ::System::Boolean NBCKMAFIBPI; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 JOGMEBDMGNG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE575B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJENPNIKBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJENPNIKBAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJENPNIKBAA) == 0x18, "CJENPNIKBAA size mismatch");
static_assert(offsetof(CJENPNIKBAA, NBCKMAFIBPI) == 0x10, "CJENPNIKBAA.NBCKMAFIBPI offset mismatch");
static_assert(offsetof(CJENPNIKBAA, JOGMEBDMGNG) == 0x14, "CJENPNIKBAA.JOGMEBDMGNG offset mismatch");
UNITYSDK_DIAG_POP
