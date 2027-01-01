#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveSpineAnimTriggerType.h"

#define OLLANKLBHKL_CTOR_OFFSET UNITYSDK_OFFSET(0xD009530)
#define OLLANKLBHKL_LKGAKJJNFAF_OFFSET UNITYSDK_OFFSET(0xD009570)
#define OLLANKLBHKL_FHAJCNDEOII_OFFSET UNITYSDK_OFFSET(0xD009850)
#define OLLANKLBHKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0098E0)

namespace offsets {
struct OLLANKLBHKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x10u;
    static constexpr ::std::size_t kField_ALACEJLHIAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD009530u;
    static constexpr ::std::uintptr_t kRva_LKGAKJJNFAF = 0xD009570u;
    static constexpr int kSlot_LKGAKJJNFAF = 4;
    static constexpr ::std::uintptr_t kRva_FHAJCNDEOII = 0xD009850u;
    static constexpr int kSlot_FHAJCNDEOII = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0098E0u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLLANKLBHKL_TypeDefinitionIndex = 78913u;
#pragma pack(push, 1)
class OLLANKLBHKL : public ::Il2CppObject {
public:
    ::PBHBHNNFDCM* GALAHGAJODG; // 0x10
    ::RPG::GameCore::IdleLiveSpineAnimTriggerType ALACEJLHIAI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpineCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD009530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveSpineCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLLANKLBHKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpineCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLLANKLBHKL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKGAKJJNFAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKGAKJJNFAF { static constexpr ::std::uintptr_t rva = 0xD009570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LKGAKJJNFAF"; using Fn = Fn_LKGAKJJNFAF; };
    ::System::Void LKGAKJJNFAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLLANKLBHKL_LKGAKJJNFAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLLANKLBHKL_LKGAKJJNFAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LKGAKJJNFAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHAJCNDEOII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHAJCNDEOII { static constexpr ::std::uintptr_t rva = 0xD009850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FHAJCNDEOII"; using Fn = Fn_FHAJCNDEOII; };
    ::System::Void FHAJCNDEOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLLANKLBHKL_FHAJCNDEOII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLLANKLBHKL_FHAJCNDEOII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAJCNDEOII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0098E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLLANKLBHKL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLLANKLBHKL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLLANKLBHKL) == 0x20, "OLLANKLBHKL size mismatch");
static_assert(offsetof(OLLANKLBHKL, GALAHGAJODG) == 0x10, "OLLANKLBHKL.GALAHGAJODG offset mismatch");
static_assert(offsetof(OLLANKLBHKL, ALACEJLHIAI) == 0x18, "OLLANKLBHKL.ALACEJLHIAI offset mismatch");
UNITYSDK_DIAG_POP
