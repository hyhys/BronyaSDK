#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FONMDGEEEGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA5AE0)
#define FONMDGEEEGO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA5880)
#define FONMDGEEEGO_JLPMLLCBPIB_OFFSET UNITYSDK_OFFSET(0x1EAA58F0)
#define FONMDGEEEGO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1EAA5970)
#define FONMDGEEEGO_EKFIEAALOFF_OFFSET UNITYSDK_OFFSET(0x1EAA59C0)
#define FONMDGEEEGO_KFAJPMAOBOO_OFFSET UNITYSDK_OFFSET(0x1EAA5A00)
#define FONMDGEEEGO_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x1EAA5A40)
#define FONMDGEEEGO_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1EAA5AC0)

namespace offsets {
struct FONMDGEEEGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PENAEDMJLPO = 0x10u;
    static constexpr ::std::size_t kField_LJBPMCGDANF = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA5AE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA5880u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_JLPMLLCBPIB = 0x1EAA58F0u;
    static constexpr int kSlot_JLPMLLCBPIB = 6;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1EAA5970u;
    static constexpr int kSlot_KPJGDHLENIP = 7;
    static constexpr ::std::uintptr_t kRva_EKFIEAALOFF = 0x1EAA59C0u;
    static constexpr int kSlot_EKFIEAALOFF = 8;
    static constexpr ::std::uintptr_t kRva_KFAJPMAOBOO = 0x1EAA5A00u;
    static constexpr int kSlot_KFAJPMAOBOO = 9;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0x1EAA5A40u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1EAA5AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FONMDGEEEGO_TypeDefinitionIndex = 43685u;
#pragma pack(push, 1)
class FONMDGEEEGO : public ::Il2CppObject {
public:
    ::Il2CppObject* PENAEDMJLPO; // 0x10
    ::Il2CppObject* LJBPMCGDANF; // 0x18
    ::RPG::GameCore::LittleGameLevelVariable* IGHAHBNLIJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA5880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLPMLLCBPIB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JLPMLLCBPIB { static constexpr ::std::uintptr_t rva = 0x1EAA58F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLPMLLCBPIB"; using Fn = Fn_JLPMLLCBPIB; };
    ::RPG::GameCore::FixPoint JLPMLLCBPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_JLPMLLCBPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_JLPMLLCBPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JLPMLLCBPIB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1EAA5970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EKFIEAALOFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFIEAALOFF { static constexpr ::std::uintptr_t rva = 0x1EAA59C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EKFIEAALOFF"; using Fn = Fn_EKFIEAALOFF; };
    ::System::Void EKFIEAALOFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_EKFIEAALOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_EKFIEAALOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EKFIEAALOFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFAJPMAOBOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFAJPMAOBOO { static constexpr ::std::uintptr_t rva = 0x1EAA5A00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KFAJPMAOBOO"; using Fn = Fn_KFAJPMAOBOO; };
    ::System::Void KFAJPMAOBOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_KFAJPMAOBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_KFAJPMAOBOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFAJPMAOBOO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0x1EAA5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    ::System::Void DCADIANHPFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_DCADIANHPFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1EAA5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONMDGEEEGO_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONMDGEEEGO_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FONMDGEEEGO) == 0x28, "FONMDGEEEGO size mismatch");
static_assert(offsetof(FONMDGEEEGO, PENAEDMJLPO) == 0x10, "FONMDGEEEGO.PENAEDMJLPO offset mismatch");
static_assert(offsetof(FONMDGEEEGO, LJBPMCGDANF) == 0x18, "FONMDGEEEGO.LJBPMCGDANF offset mismatch");
static_assert(offsetof(FONMDGEEEGO, IGHAHBNLIJA) == 0x20, "FONMDGEEEGO.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
