#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropSelectionEffect__KJOFIEKBODK.h"

#define RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_CTOR_OFFSET UNITYSDK_OFFSET(0xF212CD0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xF214410)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF214630)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xF214880)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF214990)
#define RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_EXIT_B_3_0_OFFSET UNITYSDK_OFFSET(0xF214A40)

namespace RPG::Client {
namespace offsets {
struct PropSelectionEffect__AKAKGFNOIAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62700u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOMJIBEFLGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF212CD0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xF214410u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF214630u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xF214880u;
    static constexpr int kSlot_CHAHBFGGIDL = 8;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF214990u;
    static constexpr int kSlot_KHGIKBFDLFB = 9;
    static constexpr ::std::uintptr_t kRva_m_Exit_b_u_3_0 = 0xF214A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSelectionEffect__AKAKGFNOIAK_TypeDefinitionIndex = 62700u;
#pragma pack(push, 1)
class PropSelectionEffect__AKAKGFNOIAK : public ::RPG::Client::PropSelectionEffect__KJOFIEKBODK {
public:
    ::NEOCEOCDEAF* BOMJIBEFLGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PropSelectionEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF212CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PropSelectionEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::Client::PropSelectionState, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xF214410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::Client::PropSelectionState a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionState, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::Client::PropSelectionState a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF214630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xF214880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::RPG::Client::PropSelectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::RPG::Client::PropSelectionState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF214990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_Exit_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Exit_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF214A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Exit>b__3_0"; using Fn = Fn_m_Exit_b_u_3_0; };
    ::System::Void m_Exit_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_EXIT_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_AKAKGFNOIAK_EXIT_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSelectionEffect__AKAKGFNOIAK) == 0x28, "PropSelectionEffect__AKAKGFNOIAK size mismatch");
static_assert(offsetof(PropSelectionEffect__AKAKGFNOIAK, BOMJIBEFLGN) == 0x20, "PropSelectionEffect__AKAKGFNOIAK.BOMJIBEFLGN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
