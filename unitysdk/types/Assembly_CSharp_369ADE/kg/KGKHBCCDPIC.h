#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGKHBCCDPIC_AABNJGJKPJN_OFFSET UNITYSDK_OFFSET(0xC379040)

namespace offsets {
struct KGKHBCCDPIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AABNJGJKPJN = 0xC379040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGKHBCCDPIC_TypeDefinitionIndex = 62467u;
#pragma pack(push, 1)
class KGKHBCCDPIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AABNJGJKPJN = ::UnityEngine::AnimationCurve* (*)(::Il2CppList<::RPG::Client::NamedCurve*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_AABNJGJKPJN { static constexpr ::std::uintptr_t rva = 0xC379040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABNJGJKPJN"; using Fn = Fn_AABNJGJKPJN; };
    static ::UnityEngine::AnimationCurve* AABNJGJKPJN(::Il2CppList<::RPG::Client::NamedCurve*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKHBCCDPIC_AABNJGJKPJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(::Il2CppList<::RPG::Client::NamedCurve*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKHBCCDPIC_AABNJGJKPJN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGKHBCCDPIC) == 0x10, "KGKHBCCDPIC size mismatch");
UNITYSDK_DIAG_POP
