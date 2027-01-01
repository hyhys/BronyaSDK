#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define NDKFABDEBDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC4530)
#define NDKFABDEBDF_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCBC3E70)
#define NDKFABDEBDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBC3F00)
#define NDKFABDEBDF_TICK_OFFSET UNITYSDK_OFFSET(0xCBC41E0)
#define NDKFABDEBDF_OGCLOCGDCJK_OFFSET UNITYSDK_OFFSET(0xCBC4450)
#define NDKFABDEBDF_LNAMNLIEHMC_OFFSET UNITYSDK_OFFSET(0xCBC3F50)

namespace offsets {
struct NDKFABDEBDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHLJHPGPBPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC4530u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCBC3E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBC3F00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBC41E0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_OGCLOCGDCJK = 0xCBC4450u;
    static constexpr ::std::uintptr_t kRva_LNAMNLIEHMC = 0xCBC3F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDKFABDEBDF_TypeDefinitionIndex = 59588u;
#pragma pack(push, 1)
class NDKFABDEBDF : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::OEJLGHGHNMH*>* HHLJHPGPBPH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKFABDEBDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKFABDEBDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCBC3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKFABDEBDF_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKFABDEBDF_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBC3F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKFABDEBDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKFABDEBDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBC41E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKFABDEBDF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKFABDEBDF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OGCLOCGDCJK = ::System::Void (*)(void*, ::OEJLGHGHNMH*, const ::MethodInfo*);
    struct Hook_OGCLOCGDCJK { static constexpr ::std::uintptr_t rva = 0xCBC4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCLOCGDCJK"; using Fn = Fn_OGCLOCGDCJK; };
    ::System::Void OGCLOCGDCJK(::OEJLGHGHNMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKFABDEBDF_OGCLOCGDCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEJLGHGHNMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKFABDEBDF_OGCLOCGDCJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNAMNLIEHMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNAMNLIEHMC { static constexpr ::std::uintptr_t rva = 0xCBC3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAMNLIEHMC"; using Fn = Fn_LNAMNLIEHMC; };
    ::System::Void LNAMNLIEHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKFABDEBDF_LNAMNLIEHMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKFABDEBDF_LNAMNLIEHMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDKFABDEBDF) == 0x20, "NDKFABDEBDF size mismatch");
static_assert(offsetof(NDKFABDEBDF, HHLJHPGPBPH) == 0x18, "NDKFABDEBDF.HHLJHPGPBPH offset mismatch");
UNITYSDK_DIAG_POP
