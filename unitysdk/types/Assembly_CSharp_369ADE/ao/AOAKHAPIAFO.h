#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOAKHAPIAFO_JMGMFMGFIAO_OFFSET UNITYSDK_OFFSET(0x1738D030)

namespace offsets {
struct AOAKHAPIAFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JMGMFMGFIAO = 0x1738D030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOAKHAPIAFO_TypeDefinitionIndex = 64859u;
#pragma pack(push, 1)
class AOAKHAPIAFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JMGMFMGFIAO = ::RPG::Client::AlleySpecialOrderTarget* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JMGMFMGFIAO { static constexpr ::std::uintptr_t rva = 0x1738D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGMFMGFIAO"; using Fn = Fn_JMGMFMGFIAO; };
    static ::RPG::Client::AlleySpecialOrderTarget* JMGMFMGFIAO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAKHAPIAFO_JMGMFMGFIAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleySpecialOrderTarget* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAKHAPIAFO_JMGMFMGFIAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOAKHAPIAFO) == 0x10, "AOAKHAPIAFO size mismatch");
UNITYSDK_DIAG_POP
