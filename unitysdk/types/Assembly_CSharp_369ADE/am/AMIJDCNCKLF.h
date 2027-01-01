#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMIJDCNCKLF_BGGIFMCPKBB_OFFSET UNITYSDK_OFFSET(0x1709C150)

namespace offsets {
struct AMIJDCNCKLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58556u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BGGIFMCPKBB = 0x1709C150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMIJDCNCKLF_TypeDefinitionIndex = 58556u;
#pragma pack(push, 1)
class AMIJDCNCKLF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BGGIFMCPKBB = ::System::String* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BGGIFMCPKBB { static constexpr ::std::uintptr_t rva = 0x1709C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGIFMCPKBB"; using Fn = Fn_BGGIFMCPKBB; };
    static ::System::String* BGGIFMCPKBB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIJDCNCKLF_BGGIFMCPKBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIJDCNCKLF_BGGIFMCPKBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMIJDCNCKLF) == 0x10, "AMIJDCNCKLF size mismatch");
UNITYSDK_DIAG_POP
