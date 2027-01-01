#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHDGKLOHHFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93CD10)
#define MHDGKLOHHFJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E93CAD0)
#define MHDGKLOHHFJ_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E93CB70)
#define MHDGKLOHHFJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E93CCD0)

namespace offsets {
struct MHDGKLOHHFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45095u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKIMKNGFFHJ = 0x10u;
    static constexpr ::std::size_t kField_HEFGMLHIFDG = 0x18u;
    static constexpr ::std::size_t kField_BBEODDICNEN = 0x20u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93CD10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E93CAD0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E93CB70u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E93CCD0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHDGKLOHHFJ_TypeDefinitionIndex = 45095u;
#pragma pack(push, 1)
class MHDGKLOHHFJ : public ::Il2CppObject {
public:
    ::Il2CppObject* PKIMKNGFFHJ; // 0x10
    ::Il2CppObject* HEFGMLHIFDG; // 0x18
    ::Il2CppObject* BBEODDICNEN; // 0x20
    ::System::Int32 MNMHMECGDAK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDGKLOHHFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDGKLOHHFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E93CAD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDGKLOHHFJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDGKLOHHFJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E93CB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDGKLOHHFJ_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDGKLOHHFJ_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E93CCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDGKLOHHFJ_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDGKLOHHFJ_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHDGKLOHHFJ) == 0x30, "MHDGKLOHHFJ size mismatch");
static_assert(offsetof(MHDGKLOHHFJ, PKIMKNGFFHJ) == 0x10, "MHDGKLOHHFJ.PKIMKNGFFHJ offset mismatch");
static_assert(offsetof(MHDGKLOHHFJ, HEFGMLHIFDG) == 0x18, "MHDGKLOHHFJ.HEFGMLHIFDG offset mismatch");
static_assert(offsetof(MHDGKLOHHFJ, BBEODDICNEN) == 0x20, "MHDGKLOHHFJ.BBEODDICNEN offset mismatch");
static_assert(offsetof(MHDGKLOHHFJ, MNMHMECGDAK) == 0x28, "MHDGKLOHHFJ.MNMHMECGDAK offset mismatch");
UNITYSDK_DIAG_POP
