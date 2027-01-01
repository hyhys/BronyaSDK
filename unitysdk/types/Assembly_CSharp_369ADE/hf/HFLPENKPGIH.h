#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define HFLPENKPGIH_CTOR_OFFSET UNITYSDK_OFFSET(0x17747180)
#define HFLPENKPGIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17747190)
#define HFLPENKPGIH_TICK_OFFSET UNITYSDK_OFFSET(0x177471E0)
#define HFLPENKPGIH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17747240)
#define HFLPENKPGIH_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x177472E0)
#define HFLPENKPGIH_MJDPOMNFANL_OFFSET UNITYSDK_OFFSET(0x17747330)
#define HFLPENKPGIH_INDABEHEBNK_OFFSET UNITYSDK_OFFSET(0x17747380)
#define HFLPENKPGIH_OFIHKDMLIIP_OFFSET UNITYSDK_OFFSET(0x17747400)

namespace offsets {
struct HFLPENKPGIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59713u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFHBNEOLCJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17747180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17747190u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177471E0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17747240u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x177472E0u;
    static constexpr ::std::uintptr_t kRva_MJDPOMNFANL = 0x17747330u;
    static constexpr ::std::uintptr_t kRva_INDABEHEBNK = 0x17747380u;
    static constexpr ::std::uintptr_t kRva_OFIHKDMLIIP = 0x17747400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFLPENKPGIH_TypeDefinitionIndex = 59713u;
#pragma pack(push, 1)
class HFLPENKPGIH : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::AdventureCharacterController* HFHBNEOLCJB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17747180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17747190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177471E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17747240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x177472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDPOMNFANL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJDPOMNFANL { static constexpr ::std::uintptr_t rva = 0x17747330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDPOMNFANL"; using Fn = Fn_MJDPOMNFANL; };
    ::System::Boolean MJDPOMNFANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_MJDPOMNFANL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_MJDPOMNFANL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INDABEHEBNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INDABEHEBNK { static constexpr ::std::uintptr_t rva = 0x17747380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDABEHEBNK"; using Fn = Fn_INDABEHEBNK; };
    ::System::Boolean INDABEHEBNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_INDABEHEBNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_INDABEHEBNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFIHKDMLIIP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OFIHKDMLIIP { static constexpr ::std::uintptr_t rva = 0x17747400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIHKDMLIIP"; using Fn = Fn_OFIHKDMLIIP; };
    ::System::Boolean OFIHKDMLIIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLPENKPGIH_OFIHKDMLIIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLPENKPGIH_OFIHKDMLIIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFLPENKPGIH) == 0x20, "HFLPENKPGIH size mismatch");
static_assert(offsetof(HFLPENKPGIH, HFHBNEOLCJB) == 0x18, "HFLPENKPGIH.HFHBNEOLCJB offset mismatch");
UNITYSDK_DIAG_POP
