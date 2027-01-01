#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLBCLDOFCKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE9E80)

namespace offsets {
struct JLBCLDOFCKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43857u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBEFEPBMBAK = 0x10u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x18u;
    static constexpr ::std::size_t kField_NNKJHABLACH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE9E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLBCLDOFCKH_TypeDefinitionIndex = 43857u;
#pragma pack(push, 1)
class JLBCLDOFCKH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::MatchThreeTemplateApplyRuleRow*>*>* DBEFEPBMBAK; // 0x10
    ::System::String* FCGFFAJIBKA; // 0x18
    ::System::UInt32 NNKJHABLACH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBCLDOFCKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBCLDOFCKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLBCLDOFCKH) == 0x28, "JLBCLDOFCKH size mismatch");
static_assert(offsetof(JLBCLDOFCKH, DBEFEPBMBAK) == 0x10, "JLBCLDOFCKH.DBEFEPBMBAK offset mismatch");
static_assert(offsetof(JLBCLDOFCKH, FCGFFAJIBKA) == 0x18, "JLBCLDOFCKH.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(JLBCLDOFCKH, NNKJHABLACH) == 0x20, "JLBCLDOFCKH.NNKJHABLACH offset mismatch");
UNITYSDK_DIAG_POP
