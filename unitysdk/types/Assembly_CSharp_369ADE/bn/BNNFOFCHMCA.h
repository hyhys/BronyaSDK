#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNNFOFCHMCA_CTOR_OFFSET UNITYSDK_OFFSET(0xD131F70)

namespace offsets {
struct BNNFOFCHMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD131F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNFOFCHMCA_TypeDefinitionIndex = 85255u;
#pragma pack(push, 1)
class BNNFOFCHMCA : public ::Il2CppObject {
public:
    ::IIAJFCNCMEB* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IIAJFCNCMEB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD131F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IIAJFCNCMEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFOFCHMCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAJFCNCMEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFOFCHMCA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNFOFCHMCA) == 0x18, "BNNFOFCHMCA size mismatch");
static_assert(offsetof(BNNFOFCHMCA, HNEOOKPBCNK) == 0x10, "BNNFOFCHMCA.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
