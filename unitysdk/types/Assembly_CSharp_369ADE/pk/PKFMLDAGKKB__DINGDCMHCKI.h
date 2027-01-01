#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKFMLDAGKKB_DINGDCMHCKI_CTOR_OFFSET UNITYSDK_OFFSET(0xD409580)

namespace offsets {
struct PKFMLDAGKKB__DINGDCMHCKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72419u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x18u;
    static constexpr ::std::size_t kField_OBKONNDLKDL = 0x20u;
    static constexpr ::std::size_t kField_GPIDKEKIOEG = 0x28u;
    static constexpr ::std::size_t kField_DDLAEMLDPLM = 0x30u;
    static constexpr ::std::size_t kField_KGIPGLDGNJD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD409580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKFMLDAGKKB__DINGDCMHCKI_TypeDefinitionIndex = 72419u;
#pragma pack(push, 1)
class PKFMLDAGKKB__DINGDCMHCKI : public ::Il2CppObject {
public:
    ::RPG::Client::BatchAnimationGraphMaskLayerConfig__BatchAnimationNPCMaskAnimConfig* EABKOHGCHFP; // 0x10
    ::System::String* BFLIFKBEOPJ; // 0x18
    ::UnityEngine::Rendering::BatchAnimationClip* OBKONNDLKDL; // 0x20
    ::System::String* GPIDKEKIOEG; // 0x28
    ::RPG::Client::BatchAnimationGraphMaskLayerConfig__BatchAnimationMaskBoneMaskConfig* DDLAEMLDPLM; // 0x30
    ::System::Single KGIPGLDGNJD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD409580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFMLDAGKKB_DINGDCMHCKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFMLDAGKKB_DINGDCMHCKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKFMLDAGKKB__DINGDCMHCKI) == 0x40, "PKFMLDAGKKB__DINGDCMHCKI size mismatch");
static_assert(offsetof(PKFMLDAGKKB__DINGDCMHCKI, EABKOHGCHFP) == 0x10, "PKFMLDAGKKB__DINGDCMHCKI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(PKFMLDAGKKB__DINGDCMHCKI, BFLIFKBEOPJ) == 0x18, "PKFMLDAGKKB__DINGDCMHCKI.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(PKFMLDAGKKB__DINGDCMHCKI, OBKONNDLKDL) == 0x20, "PKFMLDAGKKB__DINGDCMHCKI.OBKONNDLKDL offset mismatch");
static_assert(offsetof(PKFMLDAGKKB__DINGDCMHCKI, GPIDKEKIOEG) == 0x28, "PKFMLDAGKKB__DINGDCMHCKI.GPIDKEKIOEG offset mismatch");
static_assert(offsetof(PKFMLDAGKKB__DINGDCMHCKI, DDLAEMLDPLM) == 0x30, "PKFMLDAGKKB__DINGDCMHCKI.DDLAEMLDPLM offset mismatch");
static_assert(offsetof(PKFMLDAGKKB__DINGDCMHCKI, KGIPGLDGNJD) == 0x38, "PKFMLDAGKKB__DINGDCMHCKI.KGIPGLDGNJD offset mismatch");
UNITYSDK_DIAG_POP
