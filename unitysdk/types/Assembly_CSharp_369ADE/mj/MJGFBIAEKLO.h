#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJGFBIAEKLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B24E0)
#define MJGFBIAEKLO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9B1FE0)
#define MJGFBIAEKLO_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0xC9B2070)
#define MJGFBIAEKLO_JNJEHDIKJPA_OFFSET UNITYSDK_OFFSET(0xC9B2100)
#define MJGFBIAEKLO_JMKLBMEHDCG_OFFSET UNITYSDK_OFFSET(0xC9B2180)
#define MJGFBIAEKLO_BNDCKKCCAGG_OFFSET UNITYSDK_OFFSET(0xC9B2370)
#define MJGFBIAEKLO_GLOADGNOLGE_OFFSET UNITYSDK_OFFSET(0xC9B23B0)

namespace offsets {
struct MJGFBIAEKLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63599u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POBLIBAJEOK = 0x10u;
    static constexpr ::std::size_t kField_DLLDLAJJOMM = 0x18u;
    static constexpr ::std::size_t kField_LBADEFLCBGM = 0x20u;
    static constexpr ::std::size_t kField_OAAHBFFOKAA = 0x28u;
    static constexpr ::std::size_t kField_FCELADAOCCM = 0x30u;
    static constexpr ::std::size_t kField_FOJBENNMKLL = 0x31u;
    static constexpr ::std::size_t kField_BKDDBPLNKEJ = 0x34u;
    static constexpr ::std::size_t kField_GNEEMGIJEPJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B24E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9B1FE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0xC9B2070u;
    static constexpr ::std::uintptr_t kRva_JNJEHDIKJPA = 0xC9B2100u;
    static constexpr ::std::uintptr_t kRva_JMKLBMEHDCG = 0xC9B2180u;
    static constexpr int kSlot_JMKLBMEHDCG = 4;
    static constexpr ::std::uintptr_t kRva_BNDCKKCCAGG = 0xC9B2370u;
    static constexpr int kSlot_BNDCKKCCAGG = 5;
    static constexpr ::std::uintptr_t kRva_GLOADGNOLGE = 0xC9B23B0u;
    static constexpr int kSlot_GLOADGNOLGE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJGFBIAEKLO_TypeDefinitionIndex = 63599u;
#pragma pack(push, 1)
class MJGFBIAEKLO : public ::Il2CppObject {
public:
    ::JDKNLNLGODN* POBLIBAJEOK; // 0x10
    ::System::String* DLLDLAJJOMM; // 0x18
    ::JDKNLNLGODN* LBADEFLCBGM; // 0x20
    ::Il2CppArray<::RPG::Client::WorkNodeState>* OAAHBFFOKAA; // 0x28
    ::System::Boolean FCELADAOCCM; // 0x30
    ::System::Boolean FOJBENNMKLL; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single BKDDBPLNKEJ; // 0x34
    ::System::Single GNEEMGIJEPJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::JDKNLNLGODN*, ::System::String*, ::Il2CppArray<::RPG::Client::WorkNodeState>*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9B1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::JDKNLNLGODN* a1, ::System::String* a2, ::Il2CppArray<::RPG::Client::WorkNodeState>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDKNLNLGODN*, ::System::String*, ::Il2CppArray<::RPG::Client::WorkNodeState>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::JDKNLNLGODN*, ::JDKNLNLGODN*, ::Il2CppArray<::RPG::Client::WorkNodeState>*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0xC9B2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::JDKNLNLGODN* a1, ::JDKNLNLGODN* a2, ::Il2CppArray<::RPG::Client::WorkNodeState>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDKNLNLGODN*, ::JDKNLNLGODN*, ::Il2CppArray<::RPG::Client::WorkNodeState>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JNJEHDIKJPA = ::System::Void (*)(void*, ::JDKNLNLGODN*, ::Il2CppArray<::RPG::Client::WorkNodeState>*, ::System::Single, const ::MethodInfo*);
    struct Hook_JNJEHDIKJPA { static constexpr ::std::uintptr_t rva = 0xC9B2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJEHDIKJPA"; using Fn = Fn_JNJEHDIKJPA; };
    ::System::Void JNJEHDIKJPA(::JDKNLNLGODN* a1, ::Il2CppArray<::RPG::Client::WorkNodeState>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_JNJEHDIKJPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDKNLNLGODN*, ::Il2CppArray<::RPG::Client::WorkNodeState>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_JNJEHDIKJPA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JMKLBMEHDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKLBMEHDCG { static constexpr ::std::uintptr_t rva = 0xC9B2180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMKLBMEHDCG"; using Fn = Fn_JMKLBMEHDCG; };
    ::System::Void JMKLBMEHDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_JMKLBMEHDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_JMKLBMEHDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMKLBMEHDCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNDCKKCCAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDCKKCCAGG { static constexpr ::std::uintptr_t rva = 0xC9B2370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BNDCKKCCAGG"; using Fn = Fn_BNDCKKCCAGG; };
    ::System::Void BNDCKKCCAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_BNDCKKCCAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_BNDCKKCCAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BNDCKKCCAGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLOADGNOLGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLOADGNOLGE { static constexpr ::std::uintptr_t rva = 0xC9B23B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GLOADGNOLGE"; using Fn = Fn_GLOADGNOLGE; };
    ::System::Boolean GLOADGNOLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGFBIAEKLO_GLOADGNOLGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGFBIAEKLO_GLOADGNOLGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLOADGNOLGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJGFBIAEKLO) == 0x40, "MJGFBIAEKLO size mismatch");
static_assert(offsetof(MJGFBIAEKLO, POBLIBAJEOK) == 0x10, "MJGFBIAEKLO.POBLIBAJEOK offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, DLLDLAJJOMM) == 0x18, "MJGFBIAEKLO.DLLDLAJJOMM offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, LBADEFLCBGM) == 0x20, "MJGFBIAEKLO.LBADEFLCBGM offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, OAAHBFFOKAA) == 0x28, "MJGFBIAEKLO.OAAHBFFOKAA offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, FCELADAOCCM) == 0x30, "MJGFBIAEKLO.FCELADAOCCM offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, FOJBENNMKLL) == 0x31, "MJGFBIAEKLO.FOJBENNMKLL offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, BKDDBPLNKEJ) == 0x34, "MJGFBIAEKLO.BKDDBPLNKEJ offset mismatch");
static_assert(offsetof(MJGFBIAEKLO, GNEEMGIJEPJ) == 0x38, "MJGFBIAEKLO.GNEEMGIJEPJ offset mismatch");
UNITYSDK_DIAG_POP
