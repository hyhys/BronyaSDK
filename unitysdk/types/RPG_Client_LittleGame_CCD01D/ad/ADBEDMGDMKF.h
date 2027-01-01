#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADBEDMGDMKF_DNPIOGOPBAD_OFFSET UNITYSDK_OFFSET(0x1E83D5D0)

namespace offsets {
struct ADBEDMGDMKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DNPIOGOPBAD = 0x1E83D5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADBEDMGDMKF_TypeDefinitionIndex = 45213u;
#pragma pack(push, 1)
class ADBEDMGDMKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DNPIOGOPBAD = ::System::Boolean (*)(::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_DNPIOGOPBAD { static constexpr ::std::uintptr_t rva = 0x1E83D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPIOGOPBAD"; using Fn = Fn_DNPIOGOPBAD; };
    static ::System::Boolean DNPIOGOPBAD(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBEDMGDMKF_DNPIOGOPBAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBEDMGDMKF_DNPIOGOPBAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADBEDMGDMKF) == 0x10, "ADBEDMGDMKF size mismatch");
UNITYSDK_DIAG_POP
