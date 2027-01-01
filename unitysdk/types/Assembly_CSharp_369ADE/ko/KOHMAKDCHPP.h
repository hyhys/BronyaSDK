#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define KOHMAKDCHPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FEAE0)
#define KOHMAKDCHPP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4FE990)

namespace offsets {
struct KOHMAKDCHPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82314u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOECFAKCPIL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FEAE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4FE990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHMAKDCHPP_TypeDefinitionIndex = 82314u;
#pragma pack(push, 1)
class KOHMAKDCHPP : public ::BLLEONBDOMJ {
public:
    ::RPG::MVector3 OOECFAKCPIL; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHMAKDCHPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHMAKDCHPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KOHMAKDCHPP* (*)(::AGCPAMNLCGN*, ::BICCMEPJMDO*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4FE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KOHMAKDCHPP* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::BICCMEPJMDO* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHMAKDCHPP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOHMAKDCHPP* (*)(::AGCPAMNLCGN*, ::BICCMEPJMDO*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHMAKDCHPP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHMAKDCHPP) == 0x38, "KOHMAKDCHPP size mismatch");
static_assert(offsetof(KOHMAKDCHPP, OOECFAKCPIL) == 0x28, "KOHMAKDCHPP.OOECFAKCPIL offset mismatch");
UNITYSDK_DIAG_POP
