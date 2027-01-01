#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFPOPEHNOAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC20AE20)
#define BFPOPEHNOAP_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xC20AD30)

namespace offsets {
struct BFPOPEHNOAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x10u;
    static constexpr ::std::size_t kField_BJOBFAIMJAE = 0x18u;
    static constexpr ::std::size_t kField_OMIPHFPGKAC = 0x1Cu;
    static constexpr ::std::size_t kField_KPLDHNOGLDC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20AE20u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xC20AD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFPOPEHNOAP_TypeDefinitionIndex = 57925u;
#pragma pack(push, 1)
class BFPOPEHNOAP : public ::Il2CppObject {
public:
    ::System::String* IFNAGLOMHBK; // 0x10
    ::System::Int32 BJOBFAIMJAE; // 0x18
    ::System::UInt32 OMIPHFPGKAC; // 0x1C
    ::System::UInt32 KPLDHNOGLDC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPOPEHNOAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPOPEHNOAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xC20AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPOPEHNOAP_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPOPEHNOAP_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFPOPEHNOAP) == 0x28, "BFPOPEHNOAP size mismatch");
static_assert(offsetof(BFPOPEHNOAP, IFNAGLOMHBK) == 0x10, "BFPOPEHNOAP.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(BFPOPEHNOAP, BJOBFAIMJAE) == 0x18, "BFPOPEHNOAP.BJOBFAIMJAE offset mismatch");
static_assert(offsetof(BFPOPEHNOAP, OMIPHFPGKAC) == 0x1C, "BFPOPEHNOAP.OMIPHFPGKAC offset mismatch");
static_assert(offsetof(BFPOPEHNOAP, KPLDHNOGLDC) == 0x20, "BFPOPEHNOAP.KPLDHNOGLDC offset mismatch");
UNITYSDK_DIAG_POP
