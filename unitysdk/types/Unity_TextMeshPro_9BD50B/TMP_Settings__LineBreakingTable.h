#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_SETTINGS_LINEBREAKINGTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x214C7F30)

namespace TMPro {
namespace offsets {
struct TMP_Settings__LineBreakingTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46533u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_leadingCharacters = 0x10u;
    static constexpr ::std::size_t kField_followingCharacters = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C7F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Settings__LineBreakingTable_TypeDefinitionIndex = 46533u;
#pragma pack(push, 1)
class TMP_Settings__LineBreakingTable : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Char>* leadingCharacters; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Char>* followingCharacters; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_LINEBREAKINGTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_LINEBREAKINGTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Settings__LineBreakingTable) == 0x20, "TMP_Settings__LineBreakingTable size mismatch");
static_assert(offsetof(TMP_Settings__LineBreakingTable, leadingCharacters) == 0x10, "TMP_Settings__LineBreakingTable.leadingCharacters offset mismatch");
static_assert(offsetof(TMP_Settings__LineBreakingTable, followingCharacters) == 0x18, "TMP_Settings__LineBreakingTable.followingCharacters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
