#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCellTrigger.h"

#define JLMJJOCGACJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEA190)

namespace offsets {
struct JLMJJOCGACJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44129u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x30u;
    static constexpr ::std::size_t kField_INNLLCMIDFK = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMJJOCGACJ_TypeDefinitionIndex = 44129u;
#pragma pack(push, 1)
class JLMJJOCGACJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellTrigger EABKOHGCHFP; // 0x10
    ::System::Boolean CAGCHKJHMPD; // 0x30
    ::System::Boolean INNLLCMIDFK; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMJJOCGACJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMJJOCGACJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLMJJOCGACJ) == 0x38, "JLMJJOCGACJ size mismatch");
static_assert(offsetof(JLMJJOCGACJ, EABKOHGCHFP) == 0x10, "JLMJJOCGACJ.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JLMJJOCGACJ, CAGCHKJHMPD) == 0x30, "JLMJJOCGACJ.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(JLMJJOCGACJ, INNLLCMIDFK) == 0x31, "JLMJJOCGACJ.INNLLCMIDFK offset mismatch");
UNITYSDK_DIAG_POP
