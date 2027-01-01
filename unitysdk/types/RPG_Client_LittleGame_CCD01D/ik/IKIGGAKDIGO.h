#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dy/DynamicCollisionRegisterReason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define IKIGGAKDIGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB41A0)
#define IKIGGAKDIGO_BMFHBHDOBHD_OFFSET UNITYSDK_OFFSET(0x1EBB3EE0)
#define IKIGGAKDIGO_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EBB3F30)
#define IKIGGAKDIGO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EBB3F70)
#define IKIGGAKDIGO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB3FB0)

namespace offsets {
struct IKIGGAKDIGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44906u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHMJGBNKOFE = 0x10u;
    static constexpr ::std::size_t kField_ADCDKNLDDFN = 0x18u;
    static constexpr ::std::size_t kField_BGBEHLOFHAM = 0x20u;
    static constexpr ::std::size_t kField_HNFHBHNLJOH = 0xB0u;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x118u;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x119u;
    static constexpr ::std::size_t kField_OBFHLDKOKEA = 0x11Au;
    static constexpr ::std::size_t kField_CKILGKGKMHK = 0x11Bu;
    static constexpr ::std::size_t kField_CADPNKFLDBC = 0x11Cu;
    static constexpr ::std::size_t kField_KPGOIAGMDNN = 0x184u;
    static constexpr ::std::size_t kField_PLCLBIMIGHB = 0x188u;
    static constexpr ::std::size_t kField_BAHCKDEFBEN = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB41A0u;
    static constexpr ::std::uintptr_t kRva_BMFHBHDOBHD = 0x1EBB3EE0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EBB3F30u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EBB3F70u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB3FB0u;
    static constexpr int kSlot_Clear = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKIGGAKDIGO_TypeDefinitionIndex = 44906u;
#pragma pack(push, 1)
class IKIGGAKDIGO : public ::Il2CppObject {
public:
    ::UnityEngine::Collider* KHMJGBNKOFE; // 0x10
    ::UnityEngine::Transform* ADCDKNLDDFN; // 0x18
    ::KJFIKOKBCCA BGBEHLOFHAM; // 0x20
    ::KLNKLOMDIIC HNFHBHNLJOH; // 0xB0
    ::System::Boolean IJCDEINGADN; // 0x118
    ::System::Boolean NOOJOFHAIAA; // 0x119
    ::RPG::Client::LittleGame::FiveDim::DynamicCollisionRegisterReason OBFHLDKOKEA; // 0x11A
    ::System::Boolean CKILGKGKMHK; // 0x11B
    ::KLNKLOMDIIC CADPNKFLDBC; // 0x11C
    ::System::UInt32 KPGOIAGMDNN; // 0x184
    ::UnityEngine::Bounds PLCLBIMIGHB; // 0x188
    ::UnityEngine::Bounds BAHCKDEFBEN; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGGAKDIGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGGAKDIGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMFHBHDOBHD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMFHBHDOBHD { static constexpr ::std::uintptr_t rva = 0x1EBB3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFHBHDOBHD"; using Fn = Fn_BMFHBHDOBHD; };
    ::System::Boolean BMFHBHDOBHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGGAKDIGO_BMFHBHDOBHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGGAKDIGO_BMFHBHDOBHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EBB3F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGGAKDIGO_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGGAKDIGO_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EBB3F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGGAKDIGO_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGGAKDIGO_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB3FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGGAKDIGO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGGAKDIGO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKIGGAKDIGO) == 0x1B8, "IKIGGAKDIGO size mismatch");
static_assert(offsetof(IKIGGAKDIGO, KHMJGBNKOFE) == 0x10, "IKIGGAKDIGO.KHMJGBNKOFE offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, ADCDKNLDDFN) == 0x18, "IKIGGAKDIGO.ADCDKNLDDFN offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, BGBEHLOFHAM) == 0x20, "IKIGGAKDIGO.BGBEHLOFHAM offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, HNFHBHNLJOH) == 0xB0, "IKIGGAKDIGO.HNFHBHNLJOH offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, IJCDEINGADN) == 0x118, "IKIGGAKDIGO.IJCDEINGADN offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, NOOJOFHAIAA) == 0x119, "IKIGGAKDIGO.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, OBFHLDKOKEA) == 0x11A, "IKIGGAKDIGO.OBFHLDKOKEA offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, CKILGKGKMHK) == 0x11B, "IKIGGAKDIGO.CKILGKGKMHK offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, CADPNKFLDBC) == 0x11C, "IKIGGAKDIGO.CADPNKFLDBC offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, KPGOIAGMDNN) == 0x184, "IKIGGAKDIGO.KPGOIAGMDNN offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, PLCLBIMIGHB) == 0x188, "IKIGGAKDIGO.PLCLBIMIGHB offset mismatch");
static_assert(offsetof(IKIGGAKDIGO, BAHCKDEFBEN) == 0x1A0, "IKIGGAKDIGO.BAHCKDEFBEN offset mismatch");
UNITYSDK_DIAG_POP
