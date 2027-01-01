#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPIEELJKGKM_BFGOLGGEKOD_OFFSET UNITYSDK_OFFSET(0x1E7AB220)

namespace offsets {
struct OPIEELJKGKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BFGOLGGEKOD = 0x1E7AB220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPIEELJKGKM_TypeDefinitionIndex = 38600u;
#pragma pack(push, 1)
class OPIEELJKGKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BFGOLGGEKOD = ::System::Int32 (*)(::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_BFGOLGGEKOD { static constexpr ::std::uintptr_t rva = 0x1E7AB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGOLGGEKOD"; using Fn = Fn_BFGOLGGEKOD; };
    static ::System::Int32 BFGOLGGEKOD(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIEELJKGKM_BFGOLGGEKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIEELJKGKM_BFGOLGGEKOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPIEELJKGKM) == 0x10, "OPIEELJKGKM size mismatch");
UNITYSDK_DIAG_POP
