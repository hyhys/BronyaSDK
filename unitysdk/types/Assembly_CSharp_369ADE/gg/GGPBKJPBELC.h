#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define GGPBKJPBELC_CTOR_OFFSET UNITYSDK_OFFSET(0x1749F520)
#define GGPBKJPBELC_TRIGGER_OFFSET UNITYSDK_OFFSET(0x1749F5B0)

namespace offsets {
struct GGPBKJPBELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x10u;
    static constexpr ::std::size_t kField_JEGBJPHEHOI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749F520u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0x1749F5B0u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGPBKJPBELC_TypeDefinitionIndex = 69369u;
#pragma pack(push, 1)
class GGPBKJPBELC : public ::Il2CppObject {
public:
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x10
    ::System::UInt32 JEGBJPHEHOI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBKJPBELC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBKJPBELC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0x1749F5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBKJPBELC_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBKJPBELC_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGPBKJPBELC) == 0x18, "GGPBKJPBELC size mismatch");
static_assert(offsetof(GGPBKJPBELC, GDEIGEOELDJ) == 0x10, "GGPBKJPBELC.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(GGPBKJPBELC, JEGBJPHEHOI) == 0x14, "GGPBKJPBELC.JEGBJPHEHOI offset mismatch");
UNITYSDK_DIAG_POP
