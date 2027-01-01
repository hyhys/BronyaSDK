#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMDIHKEBDJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62590)
#define DMDIHKEBDJJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA623B0)
#define DMDIHKEBDJJ_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA62440)
#define DMDIHKEBDJJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA62550)

namespace offsets {
struct DMDIHKEBDJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45207u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OALMIOJOEAB = 0x10u;
    static constexpr ::std::size_t kField_LJKPKIBFJJD = 0x18u;
    static constexpr ::std::size_t kField_LCAHACFMHGK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62590u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA623B0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA62440u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA62550u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMDIHKEBDJJ_TypeDefinitionIndex = 45207u;
#pragma pack(push, 1)
class DMDIHKEBDJJ : public ::Il2CppObject {
public:
    ::Il2CppObject* OALMIOJOEAB; // 0x10
    ::Il2CppObject* LJKPKIBFJJD; // 0x18
    ::KANAGLAENIO* LCAHACFMHGK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDIHKEBDJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDIHKEBDJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA623B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDIHKEBDJJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDIHKEBDJJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA62440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDIHKEBDJJ_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDIHKEBDJJ_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA62550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDIHKEBDJJ_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDIHKEBDJJ_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMDIHKEBDJJ) == 0x28, "DMDIHKEBDJJ size mismatch");
static_assert(offsetof(DMDIHKEBDJJ, OALMIOJOEAB) == 0x10, "DMDIHKEBDJJ.OALMIOJOEAB offset mismatch");
static_assert(offsetof(DMDIHKEBDJJ, LJKPKIBFJJD) == 0x18, "DMDIHKEBDJJ.LJKPKIBFJJD offset mismatch");
static_assert(offsetof(DMDIHKEBDJJ, LCAHACFMHGK) == 0x20, "DMDIHKEBDJJ.LCAHACFMHGK offset mismatch");
UNITYSDK_DIAG_POP
