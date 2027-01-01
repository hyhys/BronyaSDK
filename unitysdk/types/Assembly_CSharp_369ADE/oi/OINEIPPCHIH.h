#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define OINEIPPCHIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8DB90)
#define OINEIPPCHIH_TRIGGER_OFFSET UNITYSDK_OFFSET(0xCF8DCB0)

namespace offsets {
struct OINEIPPCHIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69358u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPKEIFONDCP = 0x10u;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x14u;
    static constexpr ::std::size_t kField_MELOJDPIGPD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8DB90u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xCF8DCB0u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OINEIPPCHIH_TypeDefinitionIndex = 69358u;
#pragma pack(push, 1)
class OINEIPPCHIH : public ::Il2CppObject {
public:
    ::System::UInt32 JPKEIFONDCP; // 0x10
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x14
    ::System::Boolean MELOJDPIGPD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINEIPPCHIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINEIPPCHIH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xCF8DCB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINEIPPCHIH_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINEIPPCHIH_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OINEIPPCHIH) == 0x20, "OINEIPPCHIH size mismatch");
static_assert(offsetof(OINEIPPCHIH, JPKEIFONDCP) == 0x10, "OINEIPPCHIH.JPKEIFONDCP offset mismatch");
static_assert(offsetof(OINEIPPCHIH, GDEIGEOELDJ) == 0x14, "OINEIPPCHIH.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(OINEIPPCHIH, MELOJDPIGPD) == 0x18, "OINEIPPCHIH.MELOJDPIGPD offset mismatch");
UNITYSDK_DIAG_POP
