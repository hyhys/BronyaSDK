#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLHLGHGCKLE_CNPACGMNOJA_OFFSET UNITYSDK_OFFSET(0x17836950)

namespace offsets {
struct HLHLGHGCKLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71111u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CNPACGMNOJA = 0x17836950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLHLGHGCKLE_TypeDefinitionIndex = 71111u;
#pragma pack(push, 1)
class HLHLGHGCKLE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CNPACGMNOJA = ::RPG::Client::SilverWolfGroupData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CNPACGMNOJA { static constexpr ::std::uintptr_t rva = 0x17836950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPACGMNOJA"; using Fn = Fn_CNPACGMNOJA; };
    static ::RPG::Client::SilverWolfGroupData* CNPACGMNOJA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHLGHGCKLE_CNPACGMNOJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SilverWolfGroupData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHLGHGCKLE_CNPACGMNOJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLHLGHGCKLE) == 0x10, "HLHLGHGCKLE size mismatch");
UNITYSDK_DIAG_POP
