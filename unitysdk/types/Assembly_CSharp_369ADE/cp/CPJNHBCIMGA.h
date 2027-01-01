#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPJNHBCIMGA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3072D0)
#define CPJNHBCIMGA_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xF3072C0)
#define CPJNHBCIMGA_KLJJJPECGLI_OFFSET UNITYSDK_OFFSET(0xF307440)
#define CPJNHBCIMGA_BHLDCIHDBDM_OFFSET UNITYSDK_OFFSET(0xF307A00)
#define CPJNHBCIMGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF307A40)
#define CPJNHBCIMGA_LCHAENOFEOC_OFFSET UNITYSDK_OFFSET(0xF307380)
#define CPJNHBCIMGA_MMNOIOHPBGC_OFFSET UNITYSDK_OFFSET(0xF307CE0)
#define CPJNHBCIMGA_CNKNJKGKPCK_OFFSET UNITYSDK_OFFSET(0xF3075C0)

namespace offsets {
struct CPJNHBCIMGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82041u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNKOMBPOHAG = 0x10u;
    static constexpr ::std::size_t kField_m_GameContext_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ADGCMDEOPPA = 0x20u;
    static constexpr ::std::size_t kField_PAHJPOGLALP = 0x28u;
    static constexpr ::std::size_t kField_GDHFEAKLHFJ = 0x30u;
    static constexpr ::std::size_t kField_DPDKOIMJPCG = 0x38u;
    static constexpr ::std::size_t kField_JMGIJJDOPGJ = 0x40u;
    static constexpr ::std::size_t kField_AKBAIKCDEHP = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3072D0u;
    static constexpr ::std::uintptr_t kRva_get_GameContext = 0xF3072C0u;
    static constexpr ::std::uintptr_t kRva_KLJJJPECGLI = 0xF307440u;
    static constexpr ::std::uintptr_t kRva_BHLDCIHDBDM = 0xF307A00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF307A40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LCHAENOFEOC = 0xF307380u;
    static constexpr ::std::uintptr_t kRva_MMNOIOHPBGC = 0xF307CE0u;
    static constexpr ::std::uintptr_t kRva_CNKNJKGKPCK = 0xF3075C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJNHBCIMGA_TypeDefinitionIndex = 82041u;
#pragma pack(push, 1)
class CPJNHBCIMGA : public ::Il2CppObject {
public:
    using u_u_c = ::CPJNHBCIMGA__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::CPJNHBCIMGA__u_u_c_u_DisplayClass10_0;
    ::System::Action* JNKOMBPOHAG; // 0x10
    ::BNJGDLKNIEJ* m_GameContext_k_u_BackingField; // 0x18
    ::System::Type* ADGCMDEOPPA; // 0x20
    ::Il2CppDictionary<::System::Type*, ::OCHJEBJLIJP*>* PAHJPOGLALP; // 0x28
    ::OCHJEBJLIJP* GDHFEAKLHFJ; // 0x30
    ::Il2CppObject* DPDKOIMJPCG; // 0x38
    ::System::Boolean JMGIJJDOPGJ; // 0x40
    ::System::Boolean AKBAIKCDEHP; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3072D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNJGDLKNIEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameContext = ::BNJGDLKNIEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameContext { static constexpr ::std::uintptr_t rva = 0xF3072C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameContext"; using Fn = Fn_get_GameContext; };
    ::BNJGDLKNIEJ* get_GameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_GET_GAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNJGDLKNIEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_GET_GAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLJJJPECGLI = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KLJJJPECGLI { static constexpr ::std::uintptr_t rva = 0xF307440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJJJPECGLI"; using Fn = Fn_KLJJJPECGLI; };
    ::System::Void KLJJJPECGLI(::System::Type* a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_KLJJJPECGLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_KLJJJPECGLI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BHLDCIHDBDM = ::OCHJEBJLIJP* (*)(void*, const ::MethodInfo*);
    struct Hook_BHLDCIHDBDM { static constexpr ::std::uintptr_t rva = 0xF307A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLDCIHDBDM"; using Fn = Fn_BHLDCIHDBDM; };
    ::OCHJEBJLIJP* BHLDCIHDBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_BHLDCIHDBDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCHJEBJLIJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_BHLDCIHDBDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF307A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCHAENOFEOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCHAENOFEOC { static constexpr ::std::uintptr_t rva = 0xF307380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHAENOFEOC"; using Fn = Fn_LCHAENOFEOC; };
    ::System::Void LCHAENOFEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_LCHAENOFEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_LCHAENOFEOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMNOIOHPBGC = ::System::Void (*)(void*, ::OCHJEBJLIJP*, const ::MethodInfo*);
    struct Hook_MMNOIOHPBGC { static constexpr ::std::uintptr_t rva = 0xF307CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNOIOHPBGC"; using Fn = Fn_MMNOIOHPBGC; };
    ::System::Void MMNOIOHPBGC(::OCHJEBJLIJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_MMNOIOHPBGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCHJEBJLIJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_MMNOIOHPBGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNKNJKGKPCK = ::System::Void (*)(void*, ::OCHJEBJLIJP*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CNKNJKGKPCK { static constexpr ::std::uintptr_t rva = 0xF3075C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKNJKGKPCK"; using Fn = Fn_CNKNJKGKPCK; };
    ::System::Void CNKNJKGKPCK(::OCHJEBJLIJP* a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_CNKNJKGKPCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCHJEBJLIJP*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_CNKNJKGKPCK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJNHBCIMGA) == 0x48, "CPJNHBCIMGA size mismatch");
static_assert(offsetof(CPJNHBCIMGA, JNKOMBPOHAG) == 0x10, "CPJNHBCIMGA.JNKOMBPOHAG offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, m_GameContext_k_u_BackingField) == 0x18, "CPJNHBCIMGA.m_GameContext_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, ADGCMDEOPPA) == 0x20, "CPJNHBCIMGA.ADGCMDEOPPA offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, PAHJPOGLALP) == 0x28, "CPJNHBCIMGA.PAHJPOGLALP offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, GDHFEAKLHFJ) == 0x30, "CPJNHBCIMGA.GDHFEAKLHFJ offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, DPDKOIMJPCG) == 0x38, "CPJNHBCIMGA.DPDKOIMJPCG offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, JMGIJJDOPGJ) == 0x40, "CPJNHBCIMGA.JMGIJJDOPGJ offset mismatch");
static_assert(offsetof(CPJNHBCIMGA, AKBAIKCDEHP) == 0x41, "CPJNHBCIMGA.AKBAIKCDEHP offset mismatch");
UNITYSDK_DIAG_POP
