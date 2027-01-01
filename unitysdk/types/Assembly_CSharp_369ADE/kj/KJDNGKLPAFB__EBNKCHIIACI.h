#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJDNGKLPAFB_EBNKCHIIACI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3680)
#define KJDNGKLPAFB_EBNKCHIIACI_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D7360)
#define KJDNGKLPAFB_EBNKCHIIACI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC3D73B0)
#define KJDNGKLPAFB_EBNKCHIIACI_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D7410)
#define KJDNGKLPAFB_EBNKCHIIACI_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D7460)
#define KJDNGKLPAFB_EBNKCHIIACI_PIIAFPHMEFG_OFFSET UNITYSDK_OFFSET(0xC3D74B0)

namespace offsets {
struct KJDNGKLPAFB__EBNKCHIIACI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3680u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC3D7360u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC3D73B0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_BAGFJGCLLCK = 0xC3D7410u;
    static constexpr int kSlot_BAGFJGCLLCK = 11;
    static constexpr ::std::uintptr_t kRva_OBNDBPAFEOK = 0xC3D7460u;
    static constexpr int kSlot_OBNDBPAFEOK = 12;
    static constexpr ::std::uintptr_t kRva_PIIAFPHMEFG = 0xC3D74B0u;
    static constexpr int kSlot_PIIAFPHMEFG = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB__EBNKCHIIACI_TypeDefinitionIndex = 59594u;
#pragma pack(push, 1)
class KJDNGKLPAFB__EBNKCHIIACI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EBNKCHIIACI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EBNKCHIIACI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC3D7360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EBNKCHIIACI_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EBNKCHIIACI_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC3D73B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EBNKCHIIACI_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EBNKCHIIACI_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_BAGFJGCLLCK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BAGFJGCLLCK { static constexpr ::std::uintptr_t rva = 0xC3D7410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BAGFJGCLLCK"; using Fn = Fn_BAGFJGCLLCK; };
    ::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EBNKCHIIACI_BAGFJGCLLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EBNKCHIIACI_BAGFJGCLLCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OBNDBPAFEOK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_OBNDBPAFEOK { static constexpr ::std::uintptr_t rva = 0xC3D7460u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBNDBPAFEOK"; using Fn = Fn_OBNDBPAFEOK; };
    ::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EBNKCHIIACI_OBNDBPAFEOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EBNKCHIIACI_OBNDBPAFEOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBNDBPAFEOK(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_PIIAFPHMEFG = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_PIIAFPHMEFG { static constexpr ::std::uintptr_t rva = 0xC3D74B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "PIIAFPHMEFG"; using Fn = Fn_PIIAFPHMEFG; };
    ::System::Void PIIAFPHMEFG(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EBNKCHIIACI_PIIAFPHMEFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EBNKCHIIACI_PIIAFPHMEFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PIIAFPHMEFG(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB__EBNKCHIIACI) == 0x10, "KJDNGKLPAFB__EBNKCHIIACI size mismatch");
UNITYSDK_DIAG_POP
