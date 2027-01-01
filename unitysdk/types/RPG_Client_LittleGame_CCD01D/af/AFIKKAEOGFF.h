#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AFIKKAEOGFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83F2A0)
#define AFIKKAEOGFF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E83F030)
#define AFIKKAEOGFF_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E83F130)
#define AFIKKAEOGFF_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E83F260)

namespace offsets {
struct AFIKKAEOGFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45147u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMGJKCAICF = 0x10u;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x18u;
    static constexpr ::std::size_t kField_KEHMJBHPNKG = 0x20u;
    static constexpr ::std::size_t kField_OPOCBLDANJG = 0x28u;
    static constexpr ::std::size_t kField_CDHCPDPPKPH = 0x30u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x38u;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0x39u;
    static constexpr ::std::size_t kField_PCMJLKGLLDH = 0x3Cu;
    static constexpr ::std::size_t kField_OBJCCAHJONF = 0x48u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x4Cu;
    static constexpr ::std::size_t kField_LONPDOGOIEG = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83F2A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E83F030u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E83F130u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E83F260u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFIKKAEOGFF_TypeDefinitionIndex = 45147u;
#pragma pack(push, 1)
class AFIKKAEOGFF : public ::Il2CppObject {
public:
    ::System::String* ODMGJKCAICF; // 0x10
    ::System::String* LOPPEGGELBJ; // 0x18
    ::Il2CppObject* KEHMJBHPNKG; // 0x20
    ::Il2CppObject* OPOCBLDANJG; // 0x28
    ::System::String* CDHCPDPPKPH; // 0x30
    ::System::Boolean CAGCHKJHMPD; // 0x38
    ::System::Boolean KMGIHDHMBJB; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector3 PCMJLKGLLDH; // 0x3C
    ::System::Int32 OBJCCAHJONF; // 0x48
    ::System::Int32 MNMHMECGDAK; // 0x4C
    ::UnityEngine::Vector3 LONPDOGOIEG; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFIKKAEOGFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFIKKAEOGFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E83F030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFIKKAEOGFF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFIKKAEOGFF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E83F130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFIKKAEOGFF_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFIKKAEOGFF_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E83F260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFIKKAEOGFF_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFIKKAEOGFF_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFIKKAEOGFF) == 0x60, "AFIKKAEOGFF size mismatch");
static_assert(offsetof(AFIKKAEOGFF, ODMGJKCAICF) == 0x10, "AFIKKAEOGFF.ODMGJKCAICF offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, LOPPEGGELBJ) == 0x18, "AFIKKAEOGFF.LOPPEGGELBJ offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, KEHMJBHPNKG) == 0x20, "AFIKKAEOGFF.KEHMJBHPNKG offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, OPOCBLDANJG) == 0x28, "AFIKKAEOGFF.OPOCBLDANJG offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, CDHCPDPPKPH) == 0x30, "AFIKKAEOGFF.CDHCPDPPKPH offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, CAGCHKJHMPD) == 0x38, "AFIKKAEOGFF.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, KMGIHDHMBJB) == 0x39, "AFIKKAEOGFF.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, PCMJLKGLLDH) == 0x3C, "AFIKKAEOGFF.PCMJLKGLLDH offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, OBJCCAHJONF) == 0x48, "AFIKKAEOGFF.OBJCCAHJONF offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, MNMHMECGDAK) == 0x4C, "AFIKKAEOGFF.MNMHMECGDAK offset mismatch");
static_assert(offsetof(AFIKKAEOGFF, LONPDOGOIEG) == 0x50, "AFIKKAEOGFF.LONPDOGOIEG offset mismatch");
UNITYSDK_DIAG_POP
