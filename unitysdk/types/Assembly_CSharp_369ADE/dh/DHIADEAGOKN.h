#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHIADEAGOKN_CTOR_OFFSET UNITYSDK_OFFSET(0x109C33A0)
#define DHIADEAGOKN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x109C32B0)

namespace offsets {
struct DHIADEAGOKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64868u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPCADEMEGNP = 0x10u;
    static constexpr ::std::size_t kField_CDBBEHEBLDI = 0x18u;
    static constexpr ::std::size_t kField_EMHKGDCFGPP = 0x20u;
    static constexpr ::std::size_t kField_LAIDAIAJMFF = 0x28u;
    static constexpr ::std::size_t kField_EBNNNMFGHBJ = 0x30u;
    static constexpr ::std::size_t kField_CJHLDCAGKND = 0x34u;
    static constexpr ::std::size_t kField_ANHEOHPNKKC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109C33A0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x109C32B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHIADEAGOKN_TypeDefinitionIndex = 64868u;
#pragma pack(push, 1)
class DHIADEAGOKN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AlleyLineDirectionEnum>* BPCADEMEGNP; // 0x10
    ::Il2CppList<::System::UInt32>* CDBBEHEBLDI; // 0x18
    ::Il2CppList<::UnityEngine::Vector2Int>* EMHKGDCFGPP; // 0x20
    ::Il2CppObject* LAIDAIAJMFF; // 0x28
    ::System::UInt32 EBNNNMFGHBJ; // 0x30
    ::System::UInt32 CJHLDCAGKND; // 0x34
    ::System::UInt32 ANHEOHPNKKC; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109C33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHIADEAGOKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHIADEAGOKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x109C32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHIADEAGOKN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHIADEAGOKN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHIADEAGOKN) == 0x40, "DHIADEAGOKN size mismatch");
static_assert(offsetof(DHIADEAGOKN, BPCADEMEGNP) == 0x10, "DHIADEAGOKN.BPCADEMEGNP offset mismatch");
static_assert(offsetof(DHIADEAGOKN, CDBBEHEBLDI) == 0x18, "DHIADEAGOKN.CDBBEHEBLDI offset mismatch");
static_assert(offsetof(DHIADEAGOKN, EMHKGDCFGPP) == 0x20, "DHIADEAGOKN.EMHKGDCFGPP offset mismatch");
static_assert(offsetof(DHIADEAGOKN, LAIDAIAJMFF) == 0x28, "DHIADEAGOKN.LAIDAIAJMFF offset mismatch");
static_assert(offsetof(DHIADEAGOKN, EBNNNMFGHBJ) == 0x30, "DHIADEAGOKN.EBNNNMFGHBJ offset mismatch");
static_assert(offsetof(DHIADEAGOKN, CJHLDCAGKND) == 0x34, "DHIADEAGOKN.CJHLDCAGKND offset mismatch");
static_assert(offsetof(DHIADEAGOKN, ANHEOHPNKKC) == 0x38, "DHIADEAGOKN.ANHEOHPNKKC offset mismatch");
UNITYSDK_DIAG_POP
