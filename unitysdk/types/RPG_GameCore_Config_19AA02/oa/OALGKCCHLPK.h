#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OALGKCCHLPK_BLIHKKBFCHC_OFFSET UNITYSDK_OFFSET(0x1F2E9900)

namespace offsets {
struct OALGKCCHLPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BLIHKKBFCHC = 0x1F2E9900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OALGKCCHLPK_TypeDefinitionIndex = 11133u;
#pragma pack(push, 1)
class OALGKCCHLPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BLIHKKBFCHC = ::System::Byte (*)(::System::Action*, ::Il2CppObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_BLIHKKBFCHC { static constexpr ::std::uintptr_t rva = 0x1F2E9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLIHKKBFCHC"; using Fn = Fn_BLIHKKBFCHC; };
    static ::System::Byte BLIHKKBFCHC(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALGKCCHLPK_BLIHKKBFCHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Action*, ::Il2CppObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALGKCCHLPK_BLIHKKBFCHC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OALGKCCHLPK) == 0x10, "OALGKCCHLPK size mismatch");
UNITYSDK_DIAG_POP
