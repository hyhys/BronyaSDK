#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIHPEDPALKL_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2C1C0)
#define AIHPEDPALKL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x12A2C090)
#define AIHPEDPALKL_JMKLBMEHDCG_OFFSET UNITYSDK_OFFSET(0x12A2C0E0)
#define AIHPEDPALKL_BNDCKKCCAGG_OFFSET UNITYSDK_OFFSET(0x12A2C120)
#define AIHPEDPALKL_GLOADGNOLGE_OFFSET UNITYSDK_OFFSET(0x12A2C160)

namespace offsets {
struct AIHPEDPALKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63595u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2C1C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x12A2C090u;
    static constexpr ::std::uintptr_t kRva_JMKLBMEHDCG = 0x12A2C0E0u;
    static constexpr int kSlot_JMKLBMEHDCG = 4;
    static constexpr ::std::uintptr_t kRva_BNDCKKCCAGG = 0x12A2C120u;
    static constexpr int kSlot_BNDCKKCCAGG = 5;
    static constexpr ::std::uintptr_t kRva_GLOADGNOLGE = 0x12A2C160u;
    static constexpr int kSlot_GLOADGNOLGE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIHPEDPALKL_TypeDefinitionIndex = 63595u;
#pragma pack(push, 1)
class AIHPEDPALKL : public ::Il2CppObject {
public:
    ::Il2CppObject* OLPNJHPNJNG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHPEDPALKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHPEDPALKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x12A2C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHPEDPALKL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHPEDPALKL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMKLBMEHDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKLBMEHDCG { static constexpr ::std::uintptr_t rva = 0x12A2C0E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMKLBMEHDCG"; using Fn = Fn_JMKLBMEHDCG; };
    ::System::Void JMKLBMEHDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHPEDPALKL_JMKLBMEHDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHPEDPALKL_JMKLBMEHDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMKLBMEHDCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNDCKKCCAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDCKKCCAGG { static constexpr ::std::uintptr_t rva = 0x12A2C120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BNDCKKCCAGG"; using Fn = Fn_BNDCKKCCAGG; };
    ::System::Void BNDCKKCCAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHPEDPALKL_BNDCKKCCAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHPEDPALKL_BNDCKKCCAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BNDCKKCCAGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLOADGNOLGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLOADGNOLGE { static constexpr ::std::uintptr_t rva = 0x12A2C160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GLOADGNOLGE"; using Fn = Fn_GLOADGNOLGE; };
    ::System::Boolean GLOADGNOLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHPEDPALKL_GLOADGNOLGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHPEDPALKL_GLOADGNOLGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLOADGNOLGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIHPEDPALKL) == 0x18, "AIHPEDPALKL size mismatch");
static_assert(offsetof(AIHPEDPALKL, OLPNJHPNJNG) == 0x10, "AIHPEDPALKL.OLPNJHPNJNG offset mismatch");
UNITYSDK_DIAG_POP
