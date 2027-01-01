#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ELFJOFJPMJO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2B450)

namespace offsets {
struct ELFJOFJPMJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58330u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECKFNLIMMIM = 0x10u;
    static constexpr ::std::size_t kField_LCOMEKBJLDJ = 0x18u;
    static constexpr ::std::size_t kField_PEEGJNPMKJK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2B450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELFJOFJPMJO_TypeDefinitionIndex = 58330u;
#pragma pack(push, 1)
class ELFJOFJPMJO : public ::Il2CppObject {
public:
    ::System::Double ECKFNLIMMIM; // 0x10
    ::RPG::GameCore::FixPoint LCOMEKBJLDJ; // 0x18
    ::System::UInt32 PEEGJNPMKJK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFJOFJPMJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFJOFJPMJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELFJOFJPMJO) == 0x28, "ELFJOFJPMJO size mismatch");
static_assert(offsetof(ELFJOFJPMJO, ECKFNLIMMIM) == 0x10, "ELFJOFJPMJO.ECKFNLIMMIM offset mismatch");
static_assert(offsetof(ELFJOFJPMJO, LCOMEKBJLDJ) == 0x18, "ELFJOFJPMJO.LCOMEKBJLDJ offset mismatch");
static_assert(offsetof(ELFJOFJPMJO, PEEGJNPMKJK) == 0x20, "ELFJOFJPMJO.PEEGJNPMKJK offset mismatch");
UNITYSDK_DIAG_POP
