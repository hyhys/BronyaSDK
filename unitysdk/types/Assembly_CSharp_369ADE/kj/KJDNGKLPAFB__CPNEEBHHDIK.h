#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJDNGKLPAFB__EBNKCHIIACI.h"

#define KJDNGKLPAFB_CPNEEBHHDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3650)
#define KJDNGKLPAFB_CPNEEBHHDIK_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D6BC0)
#define KJDNGKLPAFB_CPNEEBHHDIK_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D6DD0)
#define KJDNGKLPAFB_CPNEEBHHDIK_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D6F50)

namespace offsets {
struct KJDNGKLPAFB__CPNEEBHHDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3650u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC3D6BC0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_BAGFJGCLLCK = 0xC3D6DD0u;
    static constexpr int kSlot_BAGFJGCLLCK = 11;
    static constexpr ::std::uintptr_t kRva_OBNDBPAFEOK = 0xC3D6F50u;
    static constexpr int kSlot_OBNDBPAFEOK = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB__CPNEEBHHDIK_TypeDefinitionIndex = 59598u;
#pragma pack(push, 1)
class KJDNGKLPAFB__CPNEEBHHDIK : public ::KJDNGKLPAFB__EBNKCHIIACI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CPNEEBHHDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CPNEEBHHDIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC3D6BC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CPNEEBHHDIK_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CPNEEBHHDIK_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BAGFJGCLLCK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BAGFJGCLLCK { static constexpr ::std::uintptr_t rva = 0xC3D6DD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BAGFJGCLLCK"; using Fn = Fn_BAGFJGCLLCK; };
    ::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CPNEEBHHDIK_BAGFJGCLLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CPNEEBHHDIK_BAGFJGCLLCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OBNDBPAFEOK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_OBNDBPAFEOK { static constexpr ::std::uintptr_t rva = 0xC3D6F50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBNDBPAFEOK"; using Fn = Fn_OBNDBPAFEOK; };
    ::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CPNEEBHHDIK_OBNDBPAFEOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CPNEEBHHDIK_OBNDBPAFEOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBNDBPAFEOK(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB__CPNEEBHHDIK) == 0x10, "KJDNGKLPAFB__CPNEEBHHDIK size mismatch");
UNITYSDK_DIAG_POP
