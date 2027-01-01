#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCHGNIHELNL_MEBPCCPOMHK_OFFSET UNITYSDK_OFFSET(0x1E7910D0)

namespace offsets {
struct OCHGNIHELNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK = 0x1E7910D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCHGNIHELNL_TypeDefinitionIndex = 38564u;
#pragma pack(push, 1)
class OCHGNIHELNL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MEBPCCPOMHK = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK { static constexpr ::std::uintptr_t rva = 0x1E7910D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK; };
    static ::System::Boolean MEBPCCPOMHK(::RPG::GameCore::CompareType a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHGNIHELNL_MEBPCCPOMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHGNIHELNL_MEBPCCPOMHK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCHGNIHELNL) == 0x10, "OCHGNIHELNL size mismatch");
UNITYSDK_DIAG_POP
