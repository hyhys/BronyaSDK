#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAEOHMGMIJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E55FCF0)

namespace offsets {
struct BAEOHMGMIJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38031u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNMJIJOGMKM = 0x10u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x18u;
    static constexpr ::std::size_t kField_CABBFBKCBCE = 0x20u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E55FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAEOHMGMIJN_TypeDefinitionIndex = 38031u;
#pragma pack(push, 1)
class BAEOHMGMIJN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* FNMJIJOGMKM; // 0x10
    ::GHNMNFHDCME* ILIIOLJMKME; // 0x18
    ::System::UInt32 CABBFBKCBCE; // 0x20
    ::System::UInt32 NJGKCPOOHDM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E55FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEOHMGMIJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEOHMGMIJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAEOHMGMIJN) == 0x28, "BAEOHMGMIJN size mismatch");
static_assert(offsetof(BAEOHMGMIJN, FNMJIJOGMKM) == 0x10, "BAEOHMGMIJN.FNMJIJOGMKM offset mismatch");
static_assert(offsetof(BAEOHMGMIJN, ILIIOLJMKME) == 0x18, "BAEOHMGMIJN.ILIIOLJMKME offset mismatch");
static_assert(offsetof(BAEOHMGMIJN, CABBFBKCBCE) == 0x20, "BAEOHMGMIJN.CABBFBKCBCE offset mismatch");
static_assert(offsetof(BAEOHMGMIJN, NJGKCPOOHDM) == 0x24, "BAEOHMGMIJN.NJGKCPOOHDM offset mismatch");
UNITYSDK_DIAG_POP
