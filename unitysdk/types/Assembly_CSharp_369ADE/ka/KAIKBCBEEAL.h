#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAIKBCBEEAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FAC40)

namespace offsets {
struct KAIKBCBEEAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x10u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x14u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FAC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAIKBCBEEAL_TypeDefinitionIndex = 57886u;
#pragma pack(push, 1)
class KAIKBCBEEAL : public ::Il2CppObject {
public:
    ::System::Single CCAOGMEFNLB; // 0x10
    ::System::Single FIJLEDEKBJP; // 0x14
    ::System::Int32 GMDBHJKEAEI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIKBCBEEAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIKBCBEEAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAIKBCBEEAL) == 0x20, "KAIKBCBEEAL size mismatch");
static_assert(offsetof(KAIKBCBEEAL, CCAOGMEFNLB) == 0x10, "KAIKBCBEEAL.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(KAIKBCBEEAL, FIJLEDEKBJP) == 0x14, "KAIKBCBEEAL.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(KAIKBCBEEAL, GMDBHJKEAEI) == 0x18, "KAIKBCBEEAL.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
