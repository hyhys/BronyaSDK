#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionBeginType.h"

#define BPMMPIFCIJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD1637E0)
#define BPMMPIFCIJM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD163730)

namespace offsets {
struct BPMMPIFCIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54227u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIFKLLFEIDE = 0x10u;
    static constexpr ::std::size_t kField_DNOONKNLGBD = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_DJMOAEIBFDK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1637E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD163730u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPMMPIFCIJM_TypeDefinitionIndex = 54227u;
#pragma pack(push, 1)
class BPMMPIFCIJM : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* IIFKLLFEIDE; // 0x10
    ::System::Boolean DNOONKNLGBD; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::RPG::GameCore::MissionBeginType DJMOAEIBFDK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1637E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMMPIFCIJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMMPIFCIJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD163730u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMMPIFCIJM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMMPIFCIJM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPMMPIFCIJM) == 0x28, "BPMMPIFCIJM size mismatch");
static_assert(offsetof(BPMMPIFCIJM, IIFKLLFEIDE) == 0x10, "BPMMPIFCIJM.IIFKLLFEIDE offset mismatch");
static_assert(offsetof(BPMMPIFCIJM, DNOONKNLGBD) == 0x18, "BPMMPIFCIJM.DNOONKNLGBD offset mismatch");
static_assert(offsetof(BPMMPIFCIJM, PHFMCACHFIJ) == 0x1C, "BPMMPIFCIJM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BPMMPIFCIJM, DJMOAEIBFDK) == 0x20, "BPMMPIFCIJM.DJMOAEIBFDK offset mismatch");
UNITYSDK_DIAG_POP
