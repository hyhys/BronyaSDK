#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPBCNIIEOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define NGBGIKFKJIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC240A0)
#define NGBGIKFKJIH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCC23650)
#define NGBGIKFKJIH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCC23730)
#define NGBGIKFKJIH_JPPFCPGPOFG_OFFSET UNITYSDK_OFFSET(0xCC23860)
#define NGBGIKFKJIH_CMNCIKIHACB_OFFSET UNITYSDK_OFFSET(0xCC23790)
#define NGBGIKFKJIH_CONJFLCNMHG_OFFSET UNITYSDK_OFFSET(0xCC23950)
#define NGBGIKFKJIH_GMFCFCGIOEB_OFFSET UNITYSDK_OFFSET(0xCC23BC0)
#define NGBGIKFKJIH_AHMANEHOKMO_OFFSET UNITYSDK_OFFSET(0xCC23DF0)
#define NGBGIKFKJIH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCC23EE0)
#define NGBGIKFKJIH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCC23FD0)

namespace offsets {
struct NGBGIKFKJIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74456u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC240A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCC23650u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCC23730u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_JPPFCPGPOFG = 0xCC23860u;
    static constexpr ::std::uintptr_t kRva_CMNCIKIHACB = 0xCC23790u;
    static constexpr ::std::uintptr_t kRva_CONJFLCNMHG = 0xCC23950u;
    static constexpr ::std::uintptr_t kRva_GMFCFCGIOEB = 0xCC23BC0u;
    static constexpr ::std::uintptr_t kRva_AHMANEHOKMO = 0xCC23DF0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCC23EE0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCC23FD0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGBGIKFKJIH_TypeDefinitionIndex = 74456u;
#pragma pack(push, 1)
class NGBGIKFKJIH : public ::GJPBCNIIEOB {
public:
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC240A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCC23650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCC23730u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_JPPFCPGPOFG = ::System::Void (*)(void*, ::FIFPADNLPLB*, const ::MethodInfo*);
    struct Hook_JPPFCPGPOFG { static constexpr ::std::uintptr_t rva = 0xCC23860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPFCPGPOFG"; using Fn = Fn_JPPFCPGPOFG; };
    ::System::Void JPPFCPGPOFG(::FIFPADNLPLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_JPPFCPGPOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIFPADNLPLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_JPPFCPGPOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMNCIKIHACB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMNCIKIHACB { static constexpr ::std::uintptr_t rva = 0xCC23790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNCIKIHACB"; using Fn = Fn_CMNCIKIHACB; };
    ::System::Void CMNCIKIHACB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_CMNCIKIHACB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_CMNCIKIHACB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONJFLCNMHG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CONJFLCNMHG { static constexpr ::std::uintptr_t rva = 0xCC23950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONJFLCNMHG"; using Fn = Fn_CONJFLCNMHG; };
    ::System::Void CONJFLCNMHG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_CONJFLCNMHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_CONJFLCNMHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFCFCGIOEB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMFCFCGIOEB { static constexpr ::std::uintptr_t rva = 0xCC23BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFCFCGIOEB"; using Fn = Fn_GMFCFCGIOEB; };
    ::System::Void GMFCFCGIOEB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_GMFCFCGIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_GMFCFCGIOEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMANEHOKMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHMANEHOKMO { static constexpr ::std::uintptr_t rva = 0xCC23DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMANEHOKMO"; using Fn = Fn_AHMANEHOKMO; };
    ::System::Void AHMANEHOKMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_AHMANEHOKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_AHMANEHOKMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCC23EE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCC23FD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBGIKFKJIH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBGIKFKJIH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGBGIKFKJIH) == 0x178, "NGBGIKFKJIH size mismatch");
static_assert(offsetof(NGBGIKFKJIH, CFNGLMDMENE) == 0x170, "NGBGIKFKJIH.CFNGLMDMENE offset mismatch");
UNITYSDK_DIAG_POP
