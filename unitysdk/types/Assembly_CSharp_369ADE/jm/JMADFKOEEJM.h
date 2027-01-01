#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMADFKOEEJM_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC173B50)

namespace offsets {
struct JMADFKOEEJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC173B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMADFKOEEJM_TypeDefinitionIndex = 69845u;
#pragma pack(push, 1)
class JMADFKOEEJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::RPG::Client::PreReleaseScheduleState (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC173B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::RPG::Client::PreReleaseScheduleState KHJNHDOJDDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMADFKOEEJM_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreReleaseScheduleState (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMADFKOEEJM_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMADFKOEEJM) == 0x10, "JMADFKOEEJM size mismatch");
UNITYSDK_DIAG_POP
