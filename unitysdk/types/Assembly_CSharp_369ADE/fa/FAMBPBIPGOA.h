#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define FAMBPBIPGOA_CTOR_OFFSET UNITYSDK_OFFSET(0x170752D0)
#define FAMBPBIPGOA_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x170752E0)
#define FAMBPBIPGOA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17075CC0)
#define FAMBPBIPGOA_ONSTART_B_1_0_OFFSET UNITYSDK_OFFSET(0x17075D40)

namespace offsets {
struct FAMBPBIPGOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82881u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_FBDCHMOCGLK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170752D0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x170752E0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17075CC0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_m_OnStart_b_u_1_0 = 0x17075D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAMBPBIPGOA_TypeDefinitionIndex = 82881u;
#pragma pack(push, 1)
class FAMBPBIPGOA : public ::KNFCEJEJINK {
public:
    ::BIEPBBGBOEI* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::System::Int32 FBDCHMOCGLK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BIEPBBGBOEI*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170752D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BIEPBBGBOEI* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMBPBIPGOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIEPBBGBOEI*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMBPBIPGOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x170752E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMBPBIPGOA_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMBPBIPGOA_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17075CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMBPBIPGOA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMBPBIPGOA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnStart_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17075D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnStart>b__1_0"; using Fn = Fn_m_OnStart_b_u_1_0; };
    ::System::Void m_OnStart_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMBPBIPGOA_ONSTART_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMBPBIPGOA_ONSTART_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAMBPBIPGOA) == 0x30, "FAMBPBIPGOA size mismatch");
static_assert(offsetof(FAMBPBIPGOA, MKKLHFCCCNF) == 0x18, "FAMBPBIPGOA.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(FAMBPBIPGOA, EEFMDEHLLFI) == 0x20, "FAMBPBIPGOA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FAMBPBIPGOA, FBDCHMOCGLK) == 0x28, "FAMBPBIPGOA.FBDCHMOCGLK offset mismatch");
UNITYSDK_DIAG_POP
