#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventType.h"

#define NPHCPLDMFLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAEC80)
#define NPHCPLDMFLJ_ONFCJOECHHJ_OFFSET UNITYSDK_OFFSET(0xCDAEB90)
#define NPHCPLDMFLJ_ECGALHNIEOC_OFFSET UNITYSDK_OFFSET(0xCDAEC90)
#define NPHCPLDMFLJ_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xCDAECF0)

namespace offsets {
struct NPHCPLDMFLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71386u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIOMICKJCKG = 0x10u;
    static constexpr ::std::size_t kField_DALPPBMDAMD = 0x18u;
    static constexpr ::std::size_t kField_JNPBFPGIMOC = 0x20u;
    static constexpr ::std::size_t kField_LEMGPNFEFJD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAEC80u;
    static constexpr ::std::uintptr_t kRva_ONFCJOECHHJ = 0xCDAEB90u;
    static constexpr ::std::uintptr_t kRva_ECGALHNIEOC = 0xCDAEC90u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xCDAECF0u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPHCPLDMFLJ_TypeDefinitionIndex = 71386u;
#pragma pack(push, 1)
class NPHCPLDMFLJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::EventManager* BIOMICKJCKG; // 0x10
    ::RPG::GameCore::OnEventCallBack* DALPPBMDAMD; // 0x18
    ::RPG::GameCore::EventType JNPBFPGIMOC; // 0x20
    ::System::UInt32 LEMGPNFEFJD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHCPLDMFLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHCPLDMFLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONFCJOECHHJ = ::NPHCPLDMFLJ* (*)(::RPG::GameCore::EventType, ::System::UInt32, ::RPG::GameCore::OnEventCallBack*, ::RPG::GameCore::EventManager*, const ::MethodInfo*);
    struct Hook_ONFCJOECHHJ { static constexpr ::std::uintptr_t rva = 0xCDAEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFCJOECHHJ"; using Fn = Fn_ONFCJOECHHJ; };
    static ::NPHCPLDMFLJ* ONFCJOECHHJ(::RPG::GameCore::EventType a1, ::System::UInt32 a2, ::RPG::GameCore::OnEventCallBack* a3, ::RPG::GameCore::EventManager* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHCPLDMFLJ_ONFCJOECHHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPHCPLDMFLJ* (*)(::RPG::GameCore::EventType, ::System::UInt32, ::RPG::GameCore::OnEventCallBack*, ::RPG::GameCore::EventManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHCPLDMFLJ_ONFCJOECHHJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ECGALHNIEOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECGALHNIEOC { static constexpr ::std::uintptr_t rva = 0xCDAEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGALHNIEOC"; using Fn = Fn_ECGALHNIEOC; };
    ::System::Void ECGALHNIEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHCPLDMFLJ_ECGALHNIEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHCPLDMFLJ_ECGALHNIEOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xCDAECF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHCPLDMFLJ_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHCPLDMFLJ_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPHCPLDMFLJ) == 0x28, "NPHCPLDMFLJ size mismatch");
static_assert(offsetof(NPHCPLDMFLJ, BIOMICKJCKG) == 0x10, "NPHCPLDMFLJ.BIOMICKJCKG offset mismatch");
static_assert(offsetof(NPHCPLDMFLJ, DALPPBMDAMD) == 0x18, "NPHCPLDMFLJ.DALPPBMDAMD offset mismatch");
static_assert(offsetof(NPHCPLDMFLJ, JNPBFPGIMOC) == 0x20, "NPHCPLDMFLJ.JNPBFPGIMOC offset mismatch");
static_assert(offsetof(NPHCPLDMFLJ, LEMGPNFEFJD) == 0x24, "NPHCPLDMFLJ.LEMGPNFEFJD offset mismatch");
UNITYSDK_DIAG_POP
