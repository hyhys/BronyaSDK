#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEPCKFHMMHD.h"

#define DIOEHMBGLFA_KMAKLLEGBHI_OFFSET UNITYSDK_OFFSET(0x10A01FF0)

namespace offsets {
struct DIOEHMBGLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KMAKLLEGBHI = 0x10A01FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIOEHMBGLFA_TypeDefinitionIndex = 65257u;
#pragma pack(push, 1)
class DIOEHMBGLFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KMAKLLEGBHI = ::RPG::GameCore::IAvatarSkillCommonRowWrap* (*)(::DEPCKFHMMHD, const ::MethodInfo*);
    struct Hook_KMAKLLEGBHI { static constexpr ::std::uintptr_t rva = 0x10A01FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAKLLEGBHI"; using Fn = Fn_KMAKLLEGBHI; };
    static ::RPG::GameCore::IAvatarSkillCommonRowWrap* KMAKLLEGBHI(::DEPCKFHMMHD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOEHMBGLFA_KMAKLLEGBHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarSkillCommonRowWrap* (*)(::DEPCKFHMMHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOEHMBGLFA_KMAKLLEGBHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIOEHMBGLFA) == 0x10, "DIOEHMBGLFA size mismatch");
UNITYSDK_DIAG_POP
