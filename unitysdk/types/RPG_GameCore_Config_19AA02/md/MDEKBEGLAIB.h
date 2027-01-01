#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MDEKBEGLAIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1D6340)

namespace offsets {
struct MDEKBEGLAIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25998u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMHACKMBPLF = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x18u;
    static constexpr ::std::size_t kField_BHMGBPJCFBK = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1D6340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEKBEGLAIB_TypeDefinitionIndex = 25998u;
#pragma pack(push, 1)
class MDEKBEGLAIB : public ::System::Attribute {
public:
    ::Il2CppArray<::RPG::GameCore::LevelGraphType>* JMHACKMBPLF; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x18
    ::System::Boolean BHMGBPJCFBK; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1D6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEKBEGLAIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEKBEGLAIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEKBEGLAIB) == 0x20, "MDEKBEGLAIB size mismatch");
static_assert(offsetof(MDEKBEGLAIB, JMHACKMBPLF) == 0x10, "MDEKBEGLAIB.JMHACKMBPLF offset mismatch");
static_assert(offsetof(MDEKBEGLAIB, GNDCCBNILML) == 0x18, "MDEKBEGLAIB.GNDCCBNILML offset mismatch");
static_assert(offsetof(MDEKBEGLAIB, BHMGBPJCFBK) == 0x19, "MDEKBEGLAIB.BHMGBPJCFBK offset mismatch");
UNITYSDK_DIAG_POP
