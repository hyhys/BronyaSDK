#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define DAAKLCDJEOE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A45A0)
#define DAAKLCDJEOE_TRIGGER_OFFSET UNITYSDK_OFFSET(0xF5A4630)

namespace offsets {
struct DAAKLCDJEOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHFNLAGGGNM = 0x10u;
    static constexpr ::std::size_t kField_NHGPMJAGGCJ = 0x14u;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x18u;
    static constexpr ::std::size_t kField_NBJOOFCNMFM = 0x1Cu;
    static constexpr ::std::size_t kField_AIDLKPHEAMD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A45A0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xF5A4630u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAAKLCDJEOE_TypeDefinitionIndex = 69365u;
#pragma pack(push, 1)
class DAAKLCDJEOE : public ::Il2CppObject {
public:
    ::System::UInt32 IHFNLAGGGNM; // 0x10
    ::System::UInt32 NHGPMJAGGCJ; // 0x14
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x18
    ::System::UInt32 NBJOOFCNMFM; // 0x1C
    ::System::UInt32 AIDLKPHEAMD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAAKLCDJEOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAAKLCDJEOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xF5A4630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAAKLCDJEOE_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAAKLCDJEOE_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAAKLCDJEOE) == 0x28, "DAAKLCDJEOE size mismatch");
static_assert(offsetof(DAAKLCDJEOE, IHFNLAGGGNM) == 0x10, "DAAKLCDJEOE.IHFNLAGGGNM offset mismatch");
static_assert(offsetof(DAAKLCDJEOE, NHGPMJAGGCJ) == 0x14, "DAAKLCDJEOE.NHGPMJAGGCJ offset mismatch");
static_assert(offsetof(DAAKLCDJEOE, GDEIGEOELDJ) == 0x18, "DAAKLCDJEOE.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(DAAKLCDJEOE, NBJOOFCNMFM) == 0x1C, "DAAKLCDJEOE.NBJOOFCNMFM offset mismatch");
static_assert(offsetof(DAAKLCDJEOE, AIDLKPHEAMD) == 0x20, "DAAKLCDJEOE.AIDLKPHEAMD offset mismatch");
UNITYSDK_DIAG_POP
