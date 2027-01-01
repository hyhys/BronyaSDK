#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_CNMMBLJCAND_CTOR_OFFSET UNITYSDK_OFFSET(0x1E721DC0)

namespace MessagePack {
namespace offsets {
struct GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E721DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND_TypeDefinitionIndex = 37774u;
#pragma pack(push, 1)
class GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND : public ::Il2CppObject {
public:
    using MPOLHPKPFNA = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND__MPOLHPKPFNA;
    using EJEBMPIGLDA = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND__EJEBMPIGLDA;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E721DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_CNMMBLJCAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_CNMMBLJCAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND) == 0x10, "GeneratedMessagePackResolver__HAIPKFMHKOD__CNMMBLJCAND size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
