#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIJEFEJMFFA_NFECDPGDBMO_OFFSET UNITYSDK_OFFSET(0xD3AEC60)

namespace offsets {
struct PIJEFEJMFFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NFECDPGDBMO = 0xD3AEC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIJEFEJMFFA_TypeDefinitionIndex = 72982u;
#pragma pack(push, 1)
class PIJEFEJMFFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NFECDPGDBMO = ::System::Boolean (*)(::RPG::Client::MaterialProppertySetWay, const ::MethodInfo*);
    struct Hook_NFECDPGDBMO { static constexpr ::std::uintptr_t rva = 0xD3AEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFECDPGDBMO"; using Fn = Fn_NFECDPGDBMO; };
    static ::System::Boolean NFECDPGDBMO(::RPG::Client::MaterialProppertySetWay a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEFEJMFFA_NFECDPGDBMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MaterialProppertySetWay, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEFEJMFFA_NFECDPGDBMO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIJEFEJMFFA) == 0x10, "PIJEFEJMFFA size mismatch");
UNITYSDK_DIAG_POP
