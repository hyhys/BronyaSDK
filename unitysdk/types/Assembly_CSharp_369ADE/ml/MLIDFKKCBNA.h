#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhaseType.h"

#define MLIDFKKCBNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FC080)
#define MLIDFKKCBNA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9FBDD0)
#define MLIDFKKCBNA_JMKLBMEHDCG_OFFSET UNITYSDK_OFFSET(0xC9FBE30)
#define MLIDFKKCBNA_BNDCKKCCAGG_OFFSET UNITYSDK_OFFSET(0xC9FBE70)
#define MLIDFKKCBNA_GLOADGNOLGE_OFFSET UNITYSDK_OFFSET(0xC9FBEB0)

namespace offsets {
struct MLIDFKKCBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63598u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKCMHJJANL = 0x10u;
    static constexpr ::std::size_t kField_BDNFDOCHGHP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FC080u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9FBDD0u;
    static constexpr ::std::uintptr_t kRva_JMKLBMEHDCG = 0xC9FBE30u;
    static constexpr int kSlot_JMKLBMEHDCG = 4;
    static constexpr ::std::uintptr_t kRva_BNDCKKCCAGG = 0xC9FBE70u;
    static constexpr int kSlot_BNDCKKCCAGG = 5;
    static constexpr ::std::uintptr_t kRva_GLOADGNOLGE = 0xC9FBEB0u;
    static constexpr int kSlot_GLOADGNOLGE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLIDFKKCBNA_TypeDefinitionIndex = 63598u;
#pragma pack(push, 1)
class MLIDFKKCBNA : public ::Il2CppObject {
public:
    ::RPG::Client::GamePhaseType CIKCMHJJANL; // 0x10
    ::System::Boolean BDNFDOCHGHP; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLIDFKKCBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLIDFKKCBNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::GamePhaseType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9FBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::GamePhaseType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLIDFKKCBNA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLIDFKKCBNA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMKLBMEHDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKLBMEHDCG { static constexpr ::std::uintptr_t rva = 0xC9FBE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMKLBMEHDCG"; using Fn = Fn_JMKLBMEHDCG; };
    ::System::Void JMKLBMEHDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLIDFKKCBNA_JMKLBMEHDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLIDFKKCBNA_JMKLBMEHDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMKLBMEHDCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNDCKKCCAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDCKKCCAGG { static constexpr ::std::uintptr_t rva = 0xC9FBE70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BNDCKKCCAGG"; using Fn = Fn_BNDCKKCCAGG; };
    ::System::Void BNDCKKCCAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLIDFKKCBNA_BNDCKKCCAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLIDFKKCBNA_BNDCKKCCAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BNDCKKCCAGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLOADGNOLGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLOADGNOLGE { static constexpr ::std::uintptr_t rva = 0xC9FBEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GLOADGNOLGE"; using Fn = Fn_GLOADGNOLGE; };
    ::System::Boolean GLOADGNOLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLIDFKKCBNA_GLOADGNOLGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLIDFKKCBNA_GLOADGNOLGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLOADGNOLGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLIDFKKCBNA) == 0x18, "MLIDFKKCBNA size mismatch");
static_assert(offsetof(MLIDFKKCBNA, CIKCMHJJANL) == 0x10, "MLIDFKKCBNA.CIKCMHJJANL offset mismatch");
static_assert(offsetof(MLIDFKKCBNA, BDNFDOCHGHP) == 0x14, "MLIDFKKCBNA.BDNFDOCHGHP offset mismatch");
UNITYSDK_DIAG_POP
