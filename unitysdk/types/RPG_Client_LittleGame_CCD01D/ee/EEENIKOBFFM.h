#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEENIKOBFFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA670B0)
#define EEENIKOBFFM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA66D20)
#define EEENIKOBFFM_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA66E10)
#define EEENIKOBFFM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA67070)

namespace offsets {
struct EEENIKOBFFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44630u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIHJMCDMKKG = 0x10u;
    static constexpr ::std::size_t kField_AJCGIPDFMFM = 0x18u;
    static constexpr ::std::size_t kField_PAFLLEADEOC = 0x20u;
    static constexpr ::std::size_t kField_JCCPLONHGGN = 0x28u;
    static constexpr ::std::size_t kField_LCNIKKNGNBE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA670B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA66D20u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA66E10u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA67070u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEENIKOBFFM_TypeDefinitionIndex = 44630u;
#pragma pack(push, 1)
class EEENIKOBFFM : public ::Il2CppObject {
public:
    ::Il2CppObject* JIHJMCDMKKG; // 0x10
    ::Il2CppObject* AJCGIPDFMFM; // 0x18
    ::Il2CppObject* PAFLLEADEOC; // 0x20
    ::Il2CppObject* JCCPLONHGGN; // 0x28
    ::System::Boolean LCNIKKNGNBE; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA670B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEENIKOBFFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEENIKOBFFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA66D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEENIKOBFFM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEENIKOBFFM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA66E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEENIKOBFFM_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEENIKOBFFM_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA67070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEENIKOBFFM_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEENIKOBFFM_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEENIKOBFFM) == 0x38, "EEENIKOBFFM size mismatch");
static_assert(offsetof(EEENIKOBFFM, JIHJMCDMKKG) == 0x10, "EEENIKOBFFM.JIHJMCDMKKG offset mismatch");
static_assert(offsetof(EEENIKOBFFM, AJCGIPDFMFM) == 0x18, "EEENIKOBFFM.AJCGIPDFMFM offset mismatch");
static_assert(offsetof(EEENIKOBFFM, PAFLLEADEOC) == 0x20, "EEENIKOBFFM.PAFLLEADEOC offset mismatch");
static_assert(offsetof(EEENIKOBFFM, JCCPLONHGGN) == 0x28, "EEENIKOBFFM.JCCPLONHGGN offset mismatch");
static_assert(offsetof(EEENIKOBFFM, LCNIKKNGNBE) == 0x30, "EEENIKOBFFM.LCNIKKNGNBE offset mismatch");
UNITYSDK_DIAG_POP
