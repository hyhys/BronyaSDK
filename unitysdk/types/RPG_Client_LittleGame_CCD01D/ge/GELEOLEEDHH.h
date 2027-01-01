#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GELEOLEEDHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB510)
#define GELEOLEEDHH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EABB230)
#define GELEOLEEDHH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EABB420)
#define GELEOLEEDHH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EABB460)

namespace offsets {
struct GELEOLEEDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44957u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJDDDPCHCCP = 0x10u;
    static constexpr ::std::size_t kField_OHOBDOJJKEE = 0x18u;
    static constexpr ::std::size_t kField_JKNPFKEAJPE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABB510u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EABB230u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EABB420u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EABB460u;
    static constexpr int kSlot_Clear = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GELEOLEEDHH_TypeDefinitionIndex = 44957u;
#pragma pack(push, 1)
class GELEOLEEDHH : public ::Il2CppObject {
public:
    ::Il2CppObject* DJDDDPCHCCP; // 0x10
    ::Il2CppObject* OHOBDOJJKEE; // 0x18
    ::Il2CppObject* JKNPFKEAJPE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELEOLEEDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELEOLEEDHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EABB230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELEOLEEDHH_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELEOLEEDHH_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EABB420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELEOLEEDHH_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELEOLEEDHH_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EABB460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELEOLEEDHH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELEOLEEDHH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GELEOLEEDHH) == 0x28, "GELEOLEEDHH size mismatch");
static_assert(offsetof(GELEOLEEDHH, DJDDDPCHCCP) == 0x10, "GELEOLEEDHH.DJDDDPCHCCP offset mismatch");
static_assert(offsetof(GELEOLEEDHH, OHOBDOJJKEE) == 0x18, "GELEOLEEDHH.OHOBDOJJKEE offset mismatch");
static_assert(offsetof(GELEOLEEDHH, JKNPFKEAJPE) == 0x20, "GELEOLEEDHH.JKNPFKEAJPE offset mismatch");
UNITYSDK_DIAG_POP
