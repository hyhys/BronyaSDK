#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHFCIOJIONP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B53A0)
#define JHFCIOJIONP_DOGONNEEEOI_OFFSET UNITYSDK_OFFSET(0xC0B5280)
#define JHFCIOJIONP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC0B5290)
#define JHFCIOJIONP_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC0B52E0)
#define JHFCIOJIONP_HDNHBCHJMLN_OFFSET UNITYSDK_OFFSET(0xC0B5340)

namespace offsets {
struct JHFCIOJIONP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60181u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCGEPPOBEPF = 0x10u;
    static constexpr ::std::size_t kField_KAAOIFKEBGH = 0x18u;
    static constexpr ::std::size_t kField_FHKAIANBPKH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B53A0u;
    static constexpr ::std::uintptr_t kRva_DOGONNEEEOI = 0xC0B5280u;
    static constexpr int kSlot_DOGONNEEEOI = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC0B5290u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC0B52E0u;
    static constexpr int kSlot_DLAILGNMFGI = 7;
    static constexpr ::std::uintptr_t kRva_HDNHBCHJMLN = 0xC0B5340u;
    static constexpr int kSlot_HDNHBCHJMLN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHFCIOJIONP_TypeDefinitionIndex = 60181u;
#pragma pack(push, 1)
class JHFCIOJIONP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OCGEPPOBEPF; // 0x10
    ::System::Int32 KAAOIFKEBGH; // 0x18
    ::System::Boolean FHKAIANBPKH; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFCIOJIONP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFCIOJIONP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOGONNEEEOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOGONNEEEOI { static constexpr ::std::uintptr_t rva = 0xC0B5280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DOGONNEEEOI"; using Fn = Fn_DOGONNEEEOI; };
    ::System::Boolean DOGONNEEEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFCIOJIONP_DOGONNEEEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFCIOJIONP_DOGONNEEEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DOGONNEEEOI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC0B5290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFCIOJIONP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFCIOJIONP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC0B52E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFCIOJIONP_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFCIOJIONP_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HDNHBCHJMLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HDNHBCHJMLN { static constexpr ::std::uintptr_t rva = 0xC0B5340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDNHBCHJMLN"; using Fn = Fn_HDNHBCHJMLN; };
    ::System::Void HDNHBCHJMLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFCIOJIONP_HDNHBCHJMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFCIOJIONP_HDNHBCHJMLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDNHBCHJMLN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHFCIOJIONP) == 0x20, "JHFCIOJIONP size mismatch");
static_assert(offsetof(JHFCIOJIONP, OCGEPPOBEPF) == 0x10, "JHFCIOJIONP.OCGEPPOBEPF offset mismatch");
static_assert(offsetof(JHFCIOJIONP, KAAOIFKEBGH) == 0x18, "JHFCIOJIONP.KAAOIFKEBGH offset mismatch");
static_assert(offsetof(JHFCIOJIONP, FHKAIANBPKH) == 0x1C, "JHFCIOJIONP.FHKAIANBPKH offset mismatch");
UNITYSDK_DIAG_POP
