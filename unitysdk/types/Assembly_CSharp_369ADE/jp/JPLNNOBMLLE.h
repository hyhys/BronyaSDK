#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPLNNOBMLLE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E92D0)
#define JPLNNOBMLLE_EICIBKHOECO_OFFSET UNITYSDK_OFFSET(0xC1E8E20)
#define JPLNNOBMLLE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1E8EA0)
#define JPLNNOBMLLE_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0xC1E8EF0)
#define JPLNNOBMLLE_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xC1E90D0)
#define JPLNNOBMLLE_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0xC1E9170)
#define JPLNNOBMLLE_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC1E91C0)
#define JPLNNOBMLLE_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0xC1E9200)
#define JPLNNOBMLLE_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xC1E9240)
#define JPLNNOBMLLE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1E9290)

namespace offsets {
struct JPLNNOBMLLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63345u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCONLBKIGHD = 0x10u;
    static constexpr ::std::size_t kField_LDFDNKPCLGJ = 0x18u;
    static constexpr ::std::size_t kField_ONMEOCDIPMM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E92D0u;
    static constexpr ::std::uintptr_t kRva_EICIBKHOECO = 0xC1E8E20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1E8EA0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0xC1E8EF0u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xC1E90D0u;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0xC1E9170u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC1E91C0u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0xC1E9200u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xC1E9240u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC1E9290u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPLNNOBMLLE_TypeDefinitionIndex = 63345u;
#pragma pack(push, 1)
class JPLNNOBMLLE : public ::Il2CppObject {
public:
    ::RPG::GameCore::EntityTimeRewindComponent* KCONLBKIGHD; // 0x10
    ::System::Single LDFDNKPCLGJ; // 0x18
    ::System::Single ONMEOCDIPMM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICIBKHOECO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_EICIBKHOECO { static constexpr ::std::uintptr_t rva = 0xC1E8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIBKHOECO"; using Fn = Fn_EICIBKHOECO; };
    ::System::Void EICIBKHOECO(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_EICIBKHOECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_EICIBKHOECO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1E8EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0xC1E8EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xC1E90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_CONFIAMBBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0xC1E9170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC1E91C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0xC1E9200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xC1E9240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC1E9290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLNNOBMLLE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLNNOBMLLE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPLNNOBMLLE) == 0x20, "JPLNNOBMLLE size mismatch");
static_assert(offsetof(JPLNNOBMLLE, KCONLBKIGHD) == 0x10, "JPLNNOBMLLE.KCONLBKIGHD offset mismatch");
static_assert(offsetof(JPLNNOBMLLE, LDFDNKPCLGJ) == 0x18, "JPLNNOBMLLE.LDFDNKPCLGJ offset mismatch");
static_assert(offsetof(JPLNNOBMLLE, ONMEOCDIPMM) == 0x1C, "JPLNNOBMLLE.ONMEOCDIPMM offset mismatch");
UNITYSDK_DIAG_POP
