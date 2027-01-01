#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMDFGIJOGNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F41270)
#define EMDFGIJOGNJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F41150)
#define EMDFGIJOGNJ_LKGAKJJNFAF_OFFSET UNITYSDK_OFFSET(0x16F412B0)
#define EMDFGIJOGNJ_FHAJCNDEOII_OFFSET UNITYSDK_OFFSET(0x16F41570)
#define EMDFGIJOGNJ_OBIAKNEEBIC_OFFSET UNITYSDK_OFFSET(0x16F41790)
#define EMDFGIJOGNJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F41990)

namespace offsets {
struct EMDFGIJOGNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78911u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x10u;
    static constexpr ::std::size_t kField_NHDBMIFNACP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F41270u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F41150u;
    static constexpr ::std::uintptr_t kRva_LKGAKJJNFAF = 0x16F412B0u;
    static constexpr int kSlot_LKGAKJJNFAF = 4;
    static constexpr ::std::uintptr_t kRva_FHAJCNDEOII = 0x16F41570u;
    static constexpr int kSlot_FHAJCNDEOII = 5;
    static constexpr ::std::uintptr_t kRva_OBIAKNEEBIC = 0x16F41790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F41990u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMDFGIJOGNJ_TypeDefinitionIndex = 78911u;
#pragma pack(push, 1)
class EMDFGIJOGNJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::EMDFGIJOGNJ__u_u_c_u_DisplayClass5_0;
    ::PBHBHNNFDCM* GALAHGAJODG; // 0x10
    ::System::UInt32 NHDBMIFNACP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveGiftRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F41270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveGiftRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveGiftRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EMDFGIJOGNJ* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F41150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EMDFGIJOGNJ* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMDFGIJOGNJ* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKGAKJJNFAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKGAKJJNFAF { static constexpr ::std::uintptr_t rva = 0x16F412B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LKGAKJJNFAF"; using Fn = Fn_LKGAKJJNFAF; };
    ::System::Void LKGAKJJNFAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_LKGAKJJNFAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_LKGAKJJNFAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LKGAKJJNFAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHAJCNDEOII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHAJCNDEOII { static constexpr ::std::uintptr_t rva = 0x16F41570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FHAJCNDEOII"; using Fn = Fn_FHAJCNDEOII; };
    ::System::Void FHAJCNDEOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_FHAJCNDEOII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_FHAJCNDEOII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAJCNDEOII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OBIAKNEEBIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBIAKNEEBIC { static constexpr ::std::uintptr_t rva = 0x16F41790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIAKNEEBIC"; using Fn = Fn_OBIAKNEEBIC; };
    ::System::Void OBIAKNEEBIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_OBIAKNEEBIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_OBIAKNEEBIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F41990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDFGIJOGNJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDFGIJOGNJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMDFGIJOGNJ) == 0x20, "EMDFGIJOGNJ size mismatch");
static_assert(offsetof(EMDFGIJOGNJ, GALAHGAJODG) == 0x10, "EMDFGIJOGNJ.GALAHGAJODG offset mismatch");
static_assert(offsetof(EMDFGIJOGNJ, NHDBMIFNACP) == 0x18, "EMDFGIJOGNJ.NHDBMIFNACP offset mismatch");
UNITYSDK_DIAG_POP
