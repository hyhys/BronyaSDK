#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKMNJCKACJB_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB2F30)
#define CKMNJCKACJB_KHDKKKNHOMA_OFFSET UNITYSDK_OFFSET(0xEAB2EE0)

namespace offsets {
struct CKMNJCKACJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58398u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOKHEMMGOH = 0x10u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_DHPDILNLIPC = 0x20u;
    static constexpr ::std::size_t kField_KHBBNDBJAFK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB2F30u;
    static constexpr ::std::uintptr_t kRva_KHDKKKNHOMA = 0xEAB2EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKMNJCKACJB_TypeDefinitionIndex = 58398u;
#pragma pack(push, 1)
class CKMNJCKACJB : public ::Il2CppObject {
public:
    ::BJCNEJFNIID* OLOKHEMMGOH; // 0x10
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::System::Int32 DHPDILNLIPC; // 0x20
    ::System::Int32 KHBBNDBJAFK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMNJCKACJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMNJCKACJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDKKKNHOMA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHDKKKNHOMA { static constexpr ::std::uintptr_t rva = 0xEAB2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDKKKNHOMA"; using Fn = Fn_KHDKKKNHOMA; };
    ::System::Int32 KHDKKKNHOMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMNJCKACJB_KHDKKKNHOMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMNJCKACJB_KHDKKKNHOMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKMNJCKACJB) == 0x28, "CKMNJCKACJB size mismatch");
static_assert(offsetof(CKMNJCKACJB, OLOKHEMMGOH) == 0x10, "CKMNJCKACJB.OLOKHEMMGOH offset mismatch");
static_assert(offsetof(CKMNJCKACJB, MFIEDDGBIPH) == 0x18, "CKMNJCKACJB.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(CKMNJCKACJB, DHPDILNLIPC) == 0x20, "CKMNJCKACJB.DHPDILNLIPC offset mismatch");
static_assert(offsetof(CKMNJCKACJB, KHBBNDBJAFK) == 0x24, "CKMNJCKACJB.KHBBNDBJAFK offset mismatch");
UNITYSDK_DIAG_POP
