#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropSelectionState.h"

#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CTOR_OFFSET UNITYSDK_OFFSET(0xF214400)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2159B0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF215820)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF215860)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xF2158C0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xF215910)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF215960)
#define RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xF2159A0)

namespace RPG::Client {
namespace offsets {
struct PropSelectionEffect__KJOFIEKBODK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x10u;
    static constexpr ::std::size_t kField_ACHIDNBOBLA = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_NIBJBLMPNDF = 0x14260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF214400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2159B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF215820u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF215860u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xF2158C0u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xF215910u;
    static constexpr int kSlot_CHAHBFGGIDL = 8;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF215960u;
    static constexpr int kSlot_KHGIKBFDLFB = 9;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xF2159A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSelectionEffect__KJOFIEKBODK_TypeDefinitionIndex = 62701u;
#pragma pack(push, 1)
class PropSelectionEffect__KJOFIEKBODK : public ::Il2CppObject {
public:
    ::RPG::Client::PropSelectionEffect* CEODOONOFBM; // 0x10
    ::RPG::Client::PropSelectionState ACHIDNBOBLA; // 0x18
    ::RPG::Client::PropSelectionState DLNIGFGLPLJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NIBJBLMPNDF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PropSelectionEffect__KJOFIEKBODK_TypeDefinitionIndex, 0x14260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PropSelectionEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF214400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PropSelectionEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2159B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF215820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF215860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::Client::PropSelectionState, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xF2158C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::Client::PropSelectionState a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionState, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::Client::PropSelectionState a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xF215910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::RPG::Client::PropSelectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::RPG::Client::PropSelectionState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF215960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::PropSelectionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xF2159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::PropSelectionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropSelectionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_KJOFIEKBODK_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSelectionEffect__KJOFIEKBODK) == 0x20, "PropSelectionEffect__KJOFIEKBODK size mismatch");
static_assert(offsetof(PropSelectionEffect__KJOFIEKBODK, CEODOONOFBM) == 0x10, "PropSelectionEffect__KJOFIEKBODK.CEODOONOFBM offset mismatch");
static_assert(offsetof(PropSelectionEffect__KJOFIEKBODK, ACHIDNBOBLA) == 0x18, "PropSelectionEffect__KJOFIEKBODK.ACHIDNBOBLA offset mismatch");
static_assert(offsetof(PropSelectionEffect__KJOFIEKBODK, DLNIGFGLPLJ) == 0x1C, "PropSelectionEffect__KJOFIEKBODK.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
