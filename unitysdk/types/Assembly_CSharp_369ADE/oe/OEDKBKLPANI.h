#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define OEDKBKLPANI_CTOR_OFFSET UNITYSDK_OFFSET(0xCEFB8A0)
#define OEDKBKLPANI_TRIGGER_OFFSET UNITYSDK_OFFSET(0xCEFB800)
#define OEDKBKLPANI_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xCEFB930)

namespace offsets {
struct OEDKBKLPANI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69354u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x10u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEFB8A0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xCEFB800u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xCEFB930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEDKBKLPANI_TypeDefinitionIndex = 69354u;
#pragma pack(push, 1)
class OEDKBKLPANI : public ::Il2CppObject {
public:
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x10
    ::System::UInt32 AIKAPJELHNK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEFB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEDKBKLPANI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEDKBKLPANI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xCEFB800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEDKBKLPANI_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEDKBKLPANI_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xCEFB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEDKBKLPANI_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEDKBKLPANI_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEDKBKLPANI) == 0x18, "OEDKBKLPANI size mismatch");
static_assert(offsetof(OEDKBKLPANI, GDEIGEOELDJ) == 0x10, "OEDKBKLPANI.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(OEDKBKLPANI, AIKAPJELHNK) == 0x14, "OEDKBKLPANI.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
