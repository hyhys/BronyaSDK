#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ha/HAFGAIKHMMG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PCPJIEBCNBI_CTOR_OFFSET UNITYSDK_OFFSET(0xD121F10)
#define PCPJIEBCNBI_CLEAR_OFFSET UNITYSDK_OFFSET(0xD121EC0)

namespace offsets {
struct PCPJIEBCNBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58399u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOKHEMMGOH = 0x10u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x20u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x28u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD121F10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD121EC0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCPJIEBCNBI_TypeDefinitionIndex = 58399u;
#pragma pack(push, 1)
class PCPJIEBCNBI : public ::Il2CppObject {
public:
    ::BJCNEJFNIID* OLOKHEMMGOH; // 0x10
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x20
    ::HAFGAIKHMMG FKCKKFALPBK; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint AJHHCOHFIFA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD121F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPJIEBCNBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPJIEBCNBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD121EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPJIEBCNBI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPJIEBCNBI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCPJIEBCNBI) == 0x38, "PCPJIEBCNBI size mismatch");
static_assert(offsetof(PCPJIEBCNBI, OLOKHEMMGOH) == 0x10, "PCPJIEBCNBI.OLOKHEMMGOH offset mismatch");
static_assert(offsetof(PCPJIEBCNBI, MFIEDDGBIPH) == 0x18, "PCPJIEBCNBI.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(PCPJIEBCNBI, BKIFMPHBIAK) == 0x20, "PCPJIEBCNBI.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(PCPJIEBCNBI, FKCKKFALPBK) == 0x28, "PCPJIEBCNBI.FKCKKFALPBK offset mismatch");
static_assert(offsetof(PCPJIEBCNBI, AJHHCOHFIFA) == 0x30, "PCPJIEBCNBI.AJHHCOHFIFA offset mismatch");
UNITYSDK_DIAG_POP
