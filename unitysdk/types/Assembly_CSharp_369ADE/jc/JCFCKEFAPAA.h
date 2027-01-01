#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCFCKEFAPAA_BMABDKMLHMG_OFFSET UNITYSDK_OFFSET(0xBFA9450)

namespace offsets {
struct JCFCKEFAPAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BMABDKMLHMG = 0xBFA9450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCFCKEFAPAA_TypeDefinitionIndex = 71815u;
#pragma pack(push, 1)
class JCFCKEFAPAA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BMABDKMLHMG = ::System::String* (*)(::RPG::Client::ElfFarmCellData*, const ::MethodInfo*);
    struct Hook_BMABDKMLHMG { static constexpr ::std::uintptr_t rva = 0xBFA9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMABDKMLHMG"; using Fn = Fn_BMABDKMLHMG; };
    static ::System::String* BMABDKMLHMG(::RPG::Client::ElfFarmCellData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFCKEFAPAA_BMABDKMLHMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ElfFarmCellData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFCKEFAPAA_BMABDKMLHMG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCFCKEFAPAA) == 0x10, "JCFCKEFAPAA size mismatch");
UNITYSDK_DIAG_POP
