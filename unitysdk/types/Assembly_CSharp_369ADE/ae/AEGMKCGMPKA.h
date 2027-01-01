#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define AEGMKCGMPKA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA853E0)
#define AEGMKCGMPKA_START_OFFSET UNITYSDK_OFFSET(0xDA853F0)
#define AEGMKCGMPKA_STOP_OFFSET UNITYSDK_OFFSET(0xDA85570)
#define AEGMKCGMPKA_JFHLDBBKAPF_OFFSET UNITYSDK_OFFSET(0xDA85440)
#define AEGMKCGMPKA_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xDA855C0)
#define AEGMKCGMPKA_PBKFAPGPMFF_OFFSET UNITYSDK_OFFSET(0xDA856D0)
#define AEGMKCGMPKA_LKOFBJLBMLB_OFFSET UNITYSDK_OFFSET(0xDA86450)
#define AEGMKCGMPKA_HOAGEBNLEAG_OFFSET UNITYSDK_OFFSET(0xDA86630)
#define AEGMKCGMPKA_DONKIKEBOPM_OFFSET UNITYSDK_OFFSET(0xDA86700)
#define AEGMKCGMPKA_CEJMOKIEHAG_OFFSET UNITYSDK_OFFSET(0xDA867C0)
#define AEGMKCGMPKA_GETDATA_B_7_0_OFFSET UNITYSDK_OFFSET(0xDA86850)

namespace offsets {
struct AEGMKCGMPKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66563u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMJPLBINIOM = 0x20u;
    static constexpr ::std::size_t kField_IPPAADLGAFP = 0x28u;
    static constexpr ::std::size_t kField_BOMFMBPNFJI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA853E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDA853F0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xDA85570u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_JFHLDBBKAPF = 0xDA85440u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xDA855C0u;
    static constexpr ::std::uintptr_t kRva_PBKFAPGPMFF = 0xDA856D0u;
    static constexpr ::std::uintptr_t kRva_LKOFBJLBMLB = 0xDA86450u;
    static constexpr ::std::uintptr_t kRva_HOAGEBNLEAG = 0xDA86630u;
    static constexpr ::std::uintptr_t kRva_DONKIKEBOPM = 0xDA86700u;
    static constexpr ::std::uintptr_t kRva_CEJMOKIEHAG = 0xDA867C0u;
    static constexpr ::std::uintptr_t kRva_m_GetData_b_u_7_0 = 0xDA86850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEGMKCGMPKA_TypeDefinitionIndex = 66563u;
#pragma pack(push, 1)
class AEGMKCGMPKA : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::AEGMKCGMPKA__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::AEGMKCGMPKA__u_u_c_u_DisplayClass8_0;
    ::KBMMBFEOFOL* CMJPLBINIOM; // 0x20
    ::BLNGCDEDLBC* IPPAADLGAFP; // 0x28
    ::DJFEFCNBJNO* BOMFMBPNFJI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KBMMBFEOFOL*, ::DJFEFCNBJNO*, ::BLNGCDEDLBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA853E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KBMMBFEOFOL* a1, ::DJFEFCNBJNO* a2, ::BLNGCDEDLBC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBMMBFEOFOL*, ::DJFEFCNBJNO*, ::BLNGCDEDLBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDA853F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xDA85570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JFHLDBBKAPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHLDBBKAPF { static constexpr ::std::uintptr_t rva = 0xDA85440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHLDBBKAPF"; using Fn = Fn_JFHLDBBKAPF; };
    ::System::Void JFHLDBBKAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_JFHLDBBKAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_JFHLDBBKAPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xDA855C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::RPG::Client::Promises::IPromise* LMBKNCAIDLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBKFAPGPMFF = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBKFAPGPMFF { static constexpr ::std::uintptr_t rva = 0xDA856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKFAPGPMFF"; using Fn = Fn_PBKFAPGPMFF; };
    ::RPG::Client::Promises::IPromise* PBKFAPGPMFF(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_PBKFAPGPMFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_PBKFAPGPMFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKOFBJLBMLB = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKOFBJLBMLB { static constexpr ::std::uintptr_t rva = 0xDA86450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKOFBJLBMLB"; using Fn = Fn_LKOFBJLBMLB; };
    ::RPG::Client::Promises::IPromise* LKOFBJLBMLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_LKOFBJLBMLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_LKOFBJLBMLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOAGEBNLEAG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HOAGEBNLEAG { static constexpr ::std::uintptr_t rva = 0xDA86630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOAGEBNLEAG"; using Fn = Fn_HOAGEBNLEAG; };
    ::System::Void HOAGEBNLEAG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_HOAGEBNLEAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_HOAGEBNLEAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DONKIKEBOPM = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DONKIKEBOPM { static constexpr ::std::uintptr_t rva = 0xDA86700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONKIKEBOPM"; using Fn = Fn_DONKIKEBOPM; };
    ::System::Void DONKIKEBOPM(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_DONKIKEBOPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_DONKIKEBOPM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEJMOKIEHAG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEJMOKIEHAG { static constexpr ::std::uintptr_t rva = 0xDA867C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJMOKIEHAG"; using Fn = Fn_CEJMOKIEHAG; };
    ::System::Void CEJMOKIEHAG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_CEJMOKIEHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_CEJMOKIEHAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetData_b_u_7_0 = ::System::Void (*)(void*, ::EEOMNBBJDOG*, const ::MethodInfo*);
    struct Hook_m_GetData_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDA86850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetData>b__7_0"; using Fn = Fn_m_GetData_b_u_7_0; };
    ::System::Void m_GetData_b_u_7_0(::EEOMNBBJDOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGMKCGMPKA_GETDATA_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEOMNBBJDOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGMKCGMPKA_GETDATA_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEGMKCGMPKA) == 0x38, "AEGMKCGMPKA size mismatch");
static_assert(offsetof(AEGMKCGMPKA, CMJPLBINIOM) == 0x20, "AEGMKCGMPKA.CMJPLBINIOM offset mismatch");
static_assert(offsetof(AEGMKCGMPKA, IPPAADLGAFP) == 0x28, "AEGMKCGMPKA.IPPAADLGAFP offset mismatch");
static_assert(offsetof(AEGMKCGMPKA, BOMFMBPNFJI) == 0x30, "AEGMKCGMPKA.BOMFMBPNFJI offset mismatch");
UNITYSDK_DIAG_POP
