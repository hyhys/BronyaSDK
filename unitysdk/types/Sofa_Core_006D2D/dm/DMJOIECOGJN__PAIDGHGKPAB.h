#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJOIECOGJN_PAIDGHGKPAB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFE3D0)
#define DMJOIECOGJN_PAIDGHGKPAB_CJGJCEJFBCD_OFFSET UNITYSDK_OFFSET(0x20DFE760)
#define DMJOIECOGJN_PAIDGHGKPAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFEFA0)

namespace offsets {
struct DMJOIECOGJN__PAIDGHGKPAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46044u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDAKHNOIENL = 0x10u;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x18u;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x20u;
    static constexpr ::std::size_t kField_MLFOJFCILOB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFE3D0u;
    static constexpr ::std::uintptr_t kRva_CJGJCEJFBCD = 0x20DFE760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DFEFA0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOIECOGJN__PAIDGHGKPAB_TypeDefinitionIndex = 46044u;
#pragma pack(push, 1)
class DMJOIECOGJN__PAIDGHGKPAB : public ::Il2CppObject {
public:
    ::LHPKIIGBACB* HDAKHNOIENL; // 0x10
    ::Il2CppObject* DNPOJOFIAHM; // 0x18
    ::DMJOIECOGJN* JNGDDKMLMII; // 0x20
    ::System::Int32 MLFOJFCILOB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMJOIECOGJN*, ::Il2CppObject*, ::LHPKIIGBACB*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMJOIECOGJN* a1, ::Il2CppObject* a2, ::LHPKIIGBACB* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_PAIDGHGKPAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMJOIECOGJN*, ::Il2CppObject*, ::LHPKIIGBACB*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_PAIDGHGKPAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CJGJCEJFBCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJGJCEJFBCD { static constexpr ::std::uintptr_t rva = 0x20DFE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJGJCEJFBCD"; using Fn = Fn_CJGJCEJFBCD; };
    ::System::Void CJGJCEJFBCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_PAIDGHGKPAB_CJGJCEJFBCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_PAIDGHGKPAB_CJGJCEJFBCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DFEFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_PAIDGHGKPAB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_PAIDGHGKPAB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOIECOGJN__PAIDGHGKPAB) == 0x30, "DMJOIECOGJN__PAIDGHGKPAB size mismatch");
static_assert(offsetof(DMJOIECOGJN__PAIDGHGKPAB, HDAKHNOIENL) == 0x10, "DMJOIECOGJN__PAIDGHGKPAB.HDAKHNOIENL offset mismatch");
static_assert(offsetof(DMJOIECOGJN__PAIDGHGKPAB, DNPOJOFIAHM) == 0x18, "DMJOIECOGJN__PAIDGHGKPAB.DNPOJOFIAHM offset mismatch");
static_assert(offsetof(DMJOIECOGJN__PAIDGHGKPAB, JNGDDKMLMII) == 0x20, "DMJOIECOGJN__PAIDGHGKPAB.JNGDDKMLMII offset mismatch");
static_assert(offsetof(DMJOIECOGJN__PAIDGHGKPAB, MLFOJFCILOB) == 0x28, "DMJOIECOGJN__PAIDGHGKPAB.MLFOJFCILOB offset mismatch");
UNITYSDK_DIAG_POP
