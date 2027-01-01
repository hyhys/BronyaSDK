#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define IOIAJBJFKMF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7F20)
#define IOIAJBJFKMF_TRIGGER_OFFSET UNITYSDK_OFFSET(0xBEC7DD0)

namespace offsets {
struct IOIAJBJFKMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x10u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x14u;
    static constexpr ::std::size_t kField_IHHNMMBAAGN = 0x18u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC7F20u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xBEC7DD0u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOIAJBJFKMF_TypeDefinitionIndex = 69356u;
#pragma pack(push, 1)
class IOIAJBJFKMF : public ::Il2CppObject {
public:
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x10
    ::System::UInt32 HKAHFHHICEN; // 0x14
    ::System::UInt32 IHHNMMBAAGN; // 0x18
    ::System::UInt32 AIKAPJELHNK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIAJBJFKMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIAJBJFKMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xBEC7DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIAJBJFKMF_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIAJBJFKMF_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOIAJBJFKMF) == 0x20, "IOIAJBJFKMF size mismatch");
static_assert(offsetof(IOIAJBJFKMF, GDEIGEOELDJ) == 0x10, "IOIAJBJFKMF.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(IOIAJBJFKMF, HKAHFHHICEN) == 0x14, "IOIAJBJFKMF.HKAHFHHICEN offset mismatch");
static_assert(offsetof(IOIAJBJFKMF, IHHNMMBAAGN) == 0x18, "IOIAJBJFKMF.IHHNMMBAAGN offset mismatch");
static_assert(offsetof(IOIAJBJFKMF, AIKAPJELHNK) == 0x1C, "IOIAJBJFKMF.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
