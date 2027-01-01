#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E722080)

namespace MessagePack {
namespace offsets {
struct GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E722080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB_TypeDefinitionIndex = 37686u;
#pragma pack(push, 1)
class GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB : public ::Il2CppObject {
public:
    using PJNBHBOEKCL = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__PJNBHBOEKCL;
    using DKMAMICMDBE = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__DKMAMICMDBE;
    using GOGAGMGFMNH = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__GOGAGMGFMNH;
    using GNCELGBLNKB = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__GNCELGBLNKB;
    using CIANAHMPOIN = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__CIANAHMPOIN;
    using ILKPLDEEPPC = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__ILKPLDEEPPC;
    using BNOOCDIFBLO = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__BNOOCDIFBLO;
    using PMEGPNFDGFH = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__PMEGPNFDGFH;
    using EHGHPJJHJCM = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__EHGHPJJHJCM;
    using BHCIHOGCLBE = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB__BHCIHOGCLBE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E722080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB) == 0x10, "GeneratedMessagePackResolver__HAIPKFMHKOD__HHJOPEHEEKB__BFEFHGLAHJB size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
