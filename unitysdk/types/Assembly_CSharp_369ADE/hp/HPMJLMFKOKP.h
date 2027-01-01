#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPMJLMFKOKP_CTOR_OFFSET UNITYSDK_OFFSET(0x178BACA0)
#define HPMJLMFKOKP_IDOCGNIBDFE_OFFSET UNITYSDK_OFFSET(0x178BABC0)

namespace offsets {
struct HPMJLMFKOKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72552u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOPJMFJMOBD = 0x10u;
    static constexpr ::std::size_t kField_JDONGIOEJGI = 0x18u;
    static constexpr ::std::size_t kField_IIPOJCBBMPM = 0x20u;
    static constexpr ::std::size_t kField_ABJOBBCPKLD = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178BACA0u;
    static constexpr ::std::uintptr_t kRva_IDOCGNIBDFE = 0x178BABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPMJLMFKOKP_TypeDefinitionIndex = 72552u;
#pragma pack(push, 1)
class HPMJLMFKOKP : public ::Il2CppObject {
public:
    ::System::Action* HOPJMFJMOBD; // 0x10
    ::Google::Protobuf::IMessage* JDONGIOEJGI; // 0x18
    ::System::UInt16 IIPOJCBBMPM; // 0x20
    ::System::UInt16 ABJOBBCPKLD; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178BACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMJLMFKOKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMJLMFKOKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDOCGNIBDFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDOCGNIBDFE { static constexpr ::std::uintptr_t rva = 0x178BABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDOCGNIBDFE"; using Fn = Fn_IDOCGNIBDFE; };
    ::System::Void IDOCGNIBDFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMJLMFKOKP_IDOCGNIBDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMJLMFKOKP_IDOCGNIBDFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPMJLMFKOKP) == 0x28, "HPMJLMFKOKP size mismatch");
static_assert(offsetof(HPMJLMFKOKP, HOPJMFJMOBD) == 0x10, "HPMJLMFKOKP.HOPJMFJMOBD offset mismatch");
static_assert(offsetof(HPMJLMFKOKP, JDONGIOEJGI) == 0x18, "HPMJLMFKOKP.JDONGIOEJGI offset mismatch");
static_assert(offsetof(HPMJLMFKOKP, IIPOJCBBMPM) == 0x20, "HPMJLMFKOKP.IIPOJCBBMPM offset mismatch");
static_assert(offsetof(HPMJLMFKOKP, ABJOBBCPKLD) == 0x22, "HPMJLMFKOKP.ABJOBBCPKLD offset mismatch");
UNITYSDK_DIAG_POP
