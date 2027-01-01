#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOBNNLAEHCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A8AE0)
#define JOBNNLAEHCO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8A88B0)
#define JOBNNLAEHCO_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E8A8970)
#define JOBNNLAEHCO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E8A8AA0)

namespace offsets {
struct JOBNNLAEHCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45151u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMGJKCAICF = 0x10u;
    static constexpr ::std::size_t kField_OPOCBLDANJG = 0x18u;
    static constexpr ::std::size_t kField_KEHMJBHPNKG = 0x20u;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x28u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x30u;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0x34u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A8AE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E8A88B0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E8A8970u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E8A8AA0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOBNNLAEHCO_TypeDefinitionIndex = 45151u;
#pragma pack(push, 1)
class JOBNNLAEHCO : public ::Il2CppObject {
public:
    ::System::String* ODMGJKCAICF; // 0x10
    ::Il2CppObject* OPOCBLDANJG; // 0x18
    ::Il2CppObject* KEHMJBHPNKG; // 0x20
    ::System::String* LOPPEGGELBJ; // 0x28
    ::System::Int32 MNMHMECGDAK; // 0x30
    ::System::Boolean KMGIHDHMBJB; // 0x34
    ::System::Boolean CAGCHKJHMPD; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBNNLAEHCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBNNLAEHCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E8A88B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBNNLAEHCO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBNNLAEHCO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E8A8970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBNNLAEHCO_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBNNLAEHCO_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E8A8AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBNNLAEHCO_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBNNLAEHCO_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOBNNLAEHCO) == 0x38, "JOBNNLAEHCO size mismatch");
static_assert(offsetof(JOBNNLAEHCO, ODMGJKCAICF) == 0x10, "JOBNNLAEHCO.ODMGJKCAICF offset mismatch");
static_assert(offsetof(JOBNNLAEHCO, OPOCBLDANJG) == 0x18, "JOBNNLAEHCO.OPOCBLDANJG offset mismatch");
static_assert(offsetof(JOBNNLAEHCO, KEHMJBHPNKG) == 0x20, "JOBNNLAEHCO.KEHMJBHPNKG offset mismatch");
static_assert(offsetof(JOBNNLAEHCO, LOPPEGGELBJ) == 0x28, "JOBNNLAEHCO.LOPPEGGELBJ offset mismatch");
static_assert(offsetof(JOBNNLAEHCO, MNMHMECGDAK) == 0x30, "JOBNNLAEHCO.MNMHMECGDAK offset mismatch");
static_assert(offsetof(JOBNNLAEHCO, KMGIHDHMBJB) == 0x34, "JOBNNLAEHCO.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(JOBNNLAEHCO, CAGCHKJHMPD) == 0x35, "JOBNNLAEHCO.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
