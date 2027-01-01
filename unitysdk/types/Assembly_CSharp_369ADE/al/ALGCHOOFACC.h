#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALGCHOOFACC_MFOKDMAAOBB_OFFSET UNITYSDK_OFFSET(0x16D4C950)

namespace offsets {
struct ALGCHOOFACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67737u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MFOKDMAAOBB = 0x16D4C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALGCHOOFACC_TypeDefinitionIndex = 67737u;
#pragma pack(push, 1)
class ALGCHOOFACC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MFOKDMAAOBB = ::ALJDCNLAICE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MFOKDMAAOBB { static constexpr ::std::uintptr_t rva = 0x16D4C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOKDMAAOBB"; using Fn = Fn_MFOKDMAAOBB; };
    static ::ALJDCNLAICE* MFOKDMAAOBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCHOOFACC_MFOKDMAAOBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALJDCNLAICE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCHOOFACC_MFOKDMAAOBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALGCHOOFACC) == 0x10, "ALGCHOOFACC size mismatch");
UNITYSDK_DIAG_POP
