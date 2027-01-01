#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KGANDEKHHCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC34A100)
#define KGANDEKHHCN_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0xC34A120)
#define KGANDEKHHCN_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xC34A2C0)
#define KGANDEKHHCN_DBPODDAKAJO_OFFSET UNITYSDK_OFFSET(0xC34A370)
#define KGANDEKHHCN_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0xC34A640)
#define KGANDEKHHCN_PHASEEXIT_B_3_0_OFFSET UNITYSDK_OFFSET(0xC34A690)
#define KGANDEKHHCN_PHASEEXIT_B_3_1_OFFSET UNITYSDK_OFFSET(0xC34A730)

namespace offsets {
struct KGANDEKHHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63728u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC34A100u;
    static constexpr ::std::uintptr_t kRva_NPJGONHMEOD = 0xC34A120u;
    static constexpr int kSlot_NPJGONHMEOD = 11;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xC34A2C0u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_DBPODDAKAJO = 0xC34A370u;
    static constexpr int kSlot_DBPODDAKAJO = 8;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0xC34A640u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_m_PhaseExit_b_u_3_0 = 0xC34A690u;
    static constexpr ::std::uintptr_t kRva_m_PhaseExit_b_u_3_1 = 0xC34A730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGANDEKHHCN_TypeDefinitionIndex = 63728u;
#pragma pack(push, 1)
class KGANDEKHHCN : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC34A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJGONHMEOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NPJGONHMEOD { static constexpr ::std::uintptr_t rva = 0xC34A120u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJGONHMEOD"; using Fn = Fn_NPJGONHMEOD; };
    ::RPG::Client::TextID NPJGONHMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_NPJGONHMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_NPJGONHMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NPJGONHMEOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xC34A2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DBPODDAKAJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBPODDAKAJO { static constexpr ::std::uintptr_t rva = 0xC34A370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBPODDAKAJO"; using Fn = Fn_DBPODDAKAJO; };
    ::System::Void DBPODDAKAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_DBPODDAKAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_DBPODDAKAJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBPODDAKAJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0xC34A640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_PhaseExit_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PhaseExit_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xC34A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PhaseExit>b__3_0"; using Fn = Fn_m_PhaseExit_b_u_3_0; };
    ::System::Void m_PhaseExit_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_PHASEEXIT_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_PHASEEXIT_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PhaseExit_b_u_3_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PhaseExit_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xC34A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PhaseExit>b__3_1"; using Fn = Fn_m_PhaseExit_b_u_3_1; };
    ::System::Void m_PhaseExit_b_u_3_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGANDEKHHCN_PHASEEXIT_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGANDEKHHCN_PHASEEXIT_B_3_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGANDEKHHCN) == 0x20, "KGANDEKHHCN size mismatch");
UNITYSDK_DIAG_POP
