#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCFLKPABIOM_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0860)
#define FCFLKPABIOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F00E0)
#define FCFLKPABIOM_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x170F0430)
#define FCFLKPABIOM_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0x170F01A0)
#define FCFLKPABIOM_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0x170F05C0)
#define FCFLKPABIOM_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0x170F0640)
#define FCFLKPABIOM_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0x170F07E0)
#define FCFLKPABIOM_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x170F0820)

namespace offsets {
struct FCFLKPABIOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72433u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHFCGMANFGF = 0x10u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x18u;
    static constexpr ::std::size_t kField_KADJIDHNIEM = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F0860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170F00E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x170F0430u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0x170F01A0u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0x170F05C0u;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0x170F0640u;
    static constexpr int kSlot_OnSpawnAsync = 5;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0x170F07E0u;
    static constexpr int kSlot_OnCancelSpawn = 6;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0x170F0820u;
    static constexpr int kSlot_UseLightWeightDeactive = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFLKPABIOM_TypeDefinitionIndex = 72433u;
#pragma pack(push, 1)
class FCFLKPABIOM : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* NHFCGMANFGF; // 0x10
    ::System::Boolean HNALEMBOBFE; // 0x18
    ::System::Boolean KADJIDHNIEM; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170F00E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x170F0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0x170F01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    ::System::Void PEECNCABGFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_PEECNCABGFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0x170F05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0x170F0640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0x170F07E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0x170F0820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLKPABIOM_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLKPABIOM_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFLKPABIOM) == 0x20, "FCFLKPABIOM size mismatch");
static_assert(offsetof(FCFLKPABIOM, NHFCGMANFGF) == 0x10, "FCFLKPABIOM.NHFCGMANFGF offset mismatch");
static_assert(offsetof(FCFLKPABIOM, HNALEMBOBFE) == 0x18, "FCFLKPABIOM.HNALEMBOBFE offset mismatch");
static_assert(offsetof(FCFLKPABIOM, KADJIDHNIEM) == 0x19, "FCFLKPABIOM.KADJIDHNIEM offset mismatch");
UNITYSDK_DIAG_POP
