#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChessDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define MKADHMMGGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C8160)
#define MKADHMMGGNA_CIGPLCIKPLE_OFFSET UNITYSDK_OFFSET(0xC9C7F70)
#define MKADHMMGGNA_LCAEEOLNNND_OFFSET UNITYSDK_OFFSET(0xC9C7FB0)
#define MKADHMMGGNA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC9C8010)
#define MKADHMMGGNA_LAPJCIBMPIH_OFFSET UNITYSDK_OFFSET(0xC9C8060)
#define MKADHMMGGNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9C80E0)
#define MKADHMMGGNA_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC9C8120)
#define MKADHMMGGNA_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC9C8130)
#define MKADHMMGGNA_GET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0xC9C8140)
#define MKADHMMGGNA_SET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0xC9C8150)

namespace offsets {
struct MKADHMMGGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Direction_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_JEPNAFFPNOH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C8160u;
    static constexpr ::std::uintptr_t kRva_CIGPLCIKPLE = 0xC9C7F70u;
    static constexpr int kSlot_CIGPLCIKPLE = 5;
    static constexpr ::std::uintptr_t kRva_LCAEEOLNNND = 0xC9C7FB0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC9C8010u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
    static constexpr ::std::uintptr_t kRva_LAPJCIBMPIH = 0xC9C8060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9C80E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xC9C8120u;
    static constexpr ::std::uintptr_t kRva_set_Direction = 0xC9C8130u;
    static constexpr ::std::uintptr_t kRva_get_InitPosition = 0xC9C8140u;
    static constexpr ::std::uintptr_t kRva_set_InitPosition = 0xC9C8150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKADHMMGGNA_TypeDefinitionIndex = 83192u;
#pragma pack(push, 1)
class MKADHMMGGNA : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int m_InitPosition_k_u_BackingField; // 0x10
    ::RPG::Client::Prop::ChessDirection m_Direction_k_u_BackingField; // 0x18
    ::RPG::Client::Prop::ChessDirection JEPNAFFPNOH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIGPLCIKPLE = ::RPG::Client::Prop::DestroyRootPuzzleChessType (*)(void*, const ::MethodInfo*);
    struct Hook_CIGPLCIKPLE { static constexpr ::std::uintptr_t rva = 0xC9C7F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CIGPLCIKPLE"; using Fn = Fn_CIGPLCIKPLE; };
    ::RPG::Client::Prop::DestroyRootPuzzleChessType CIGPLCIKPLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_CIGPLCIKPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DestroyRootPuzzleChessType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_CIGPLCIKPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::DestroyRootPuzzleChessType CallVirtual_CIGPLCIKPLE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DestroyRootPuzzleChessType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCAEEOLNNND = ::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_LCAEEOLNNND { static constexpr ::std::uintptr_t rva = 0xC9C7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAEEOLNNND"; using Fn = Fn_LCAEEOLNNND; };
    ::System::Void LCAEEOLNNND(::RPG::Client::Prop::ChessDirection a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_LCAEEOLNNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_LCAEEOLNNND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC9C8010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LAPJCIBMPIH = ::RPG::Client::Prop::ChessDirection (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LAPJCIBMPIH { static constexpr ::std::uintptr_t rva = 0xC9C8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPJCIBMPIH"; using Fn = Fn_LAPJCIBMPIH; };
    ::RPG::Client::Prop::ChessDirection LAPJCIBMPIH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_LAPJCIBMPIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChessDirection (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_LAPJCIBMPIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9C80E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Direction = ::RPG::Client::Prop::ChessDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xC9C8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::RPG::Client::Prop::ChessDirection get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChessDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Direction = ::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_set_Direction { static constexpr ::std::uintptr_t rva = 0xC9C8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Direction"; using Fn = Fn_set_Direction; };
    ::System::Void set_Direction(::RPG::Client::Prop::ChessDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitPosition = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitPosition { static constexpr ::std::uintptr_t rva = 0xC9C8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitPosition"; using Fn = Fn_get_InitPosition; };
    ::UnityEngine::Vector2Int get_InitPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_GET_INITPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_GET_INITPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_InitPosition { static constexpr ::std::uintptr_t rva = 0xC9C8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitPosition"; using Fn = Fn_set_InitPosition; };
    ::System::Void set_InitPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKADHMMGGNA_SET_INITPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKADHMMGGNA_SET_INITPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKADHMMGGNA) == 0x20, "MKADHMMGGNA size mismatch");
static_assert(offsetof(MKADHMMGGNA, m_InitPosition_k_u_BackingField) == 0x10, "MKADHMMGGNA.m_InitPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(MKADHMMGGNA, m_Direction_k_u_BackingField) == 0x18, "MKADHMMGGNA.m_Direction_k_u_BackingField offset mismatch");
static_assert(offsetof(MKADHMMGGNA, JEPNAFFPNOH) == 0x1C, "MKADHMMGGNA.JEPNAFFPNOH offset mismatch");
UNITYSDK_DIAG_POP
