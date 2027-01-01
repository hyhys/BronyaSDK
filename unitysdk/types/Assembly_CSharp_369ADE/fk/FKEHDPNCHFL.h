#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKEHDPNCHFL_KCLEKOLGEGJ_OFFSET UNITYSDK_OFFSET(0x1724A0D0)

namespace offsets {
struct FKEHDPNCHFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KCLEKOLGEGJ = 0x1724A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKEHDPNCHFL_TypeDefinitionIndex = 62374u;
#pragma pack(push, 1)
class FKEHDPNCHFL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KCLEKOLGEGJ = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(::Il2CppArray<::RPG::GameCore::MiConditionConfigBase*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCLEKOLGEGJ { static constexpr ::std::uintptr_t rva = 0x1724A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLEKOLGEGJ"; using Fn = Fn_KCLEKOLGEGJ; };
    static ::APDMIIEDMLI__CBCAJHAHHNI* KCLEKOLGEGJ(::Il2CppArray<::RPG::GameCore::MiConditionConfigBase*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEHDPNCHFL_KCLEKOLGEGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(::Il2CppArray<::RPG::GameCore::MiConditionConfigBase*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEHDPNCHFL_KCLEKOLGEGJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKEHDPNCHFL) == 0x10, "FKEHDPNCHFL size mismatch");
UNITYSDK_DIAG_POP
