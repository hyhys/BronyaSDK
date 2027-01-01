#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMJEMBJBNBL_KBNJDPKPIKB_OFFSET UNITYSDK_OFFSET(0xBE908E0)

namespace offsets {
struct IMJEMBJBNBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KBNJDPKPIKB = 0xBE908E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMJEMBJBNBL_TypeDefinitionIndex = 56026u;
#pragma pack(push, 1)
class IMJEMBJBNBL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KBNJDPKPIKB = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*);
    struct Hook_KBNJDPKPIKB { static constexpr ::std::uintptr_t rva = 0xBE908E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNJDPKPIKB"; using Fn = Fn_KBNJDPKPIKB; };
    static ::System::Boolean KBNJDPKPIKB(::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* a1, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJEMBJBNBL_KBNJDPKPIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJEMBJBNBL_KBNJDPKPIKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMJEMBJBNBL) == 0x10, "IMJEMBJBNBL size mismatch");
UNITYSDK_DIAG_POP
