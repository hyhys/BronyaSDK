#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LICLCLGDMGB_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0xC6BE5A0)

namespace offsets {
struct LICLCLGDMGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0xC6BE5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LICLCLGDMGB_TypeDefinitionIndex = 68481u;
#pragma pack(push, 1)
class LICLCLGDMGB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KMJNGGGPJPF = ::RPG::Client::GridFightTrailblazeGood* (*)(::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0xC6BE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::RPG::Client::GridFightTrailblazeGood* KMJNGGGPJPF(::AMNAMDLMADK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICLCLGDMGB_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeGood* (*)(::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICLCLGDMGB_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LICLCLGDMGB) == 0x10, "LICLCLGDMGB size mismatch");
UNITYSDK_DIAG_POP
