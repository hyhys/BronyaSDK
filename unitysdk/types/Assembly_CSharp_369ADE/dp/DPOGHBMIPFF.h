#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

#define DPOGHBMIPFF_CTOR_OFFSET UNITYSDK_OFFSET(0x144F18E0)
#define DPOGHBMIPFF_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x144F1AC0)
#define DPOGHBMIPFF_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x144F2370)
#define DPOGHBMIPFF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x144F2840)
#define DPOGHBMIPFF_KIMICKDLIKK_OFFSET UNITYSDK_OFFSET(0x144F20D0)
#define DPOGHBMIPFF_IJDPFNBAFEM_OFFSET UNITYSDK_OFFSET(0x144F2AA0)
#define DPOGHBMIPFF_BPMHFOOGBAC_OFFSET UNITYSDK_OFFSET(0x144F2CD0)
#define DPOGHBMIPFF_MANGDBHPHIJ_OFFSET UNITYSDK_OFFSET(0x144F2F80)
#define DPOGHBMIPFF_MANGDBHPHIJ_OFFSET_2 UNITYSDK_OFFSET(0x144F3200)
#define DPOGHBMIPFF_HBACBDLEIEF_OFFSET UNITYSDK_OFFSET(0x144F3140)
#define DPOGHBMIPFF_PJJKDBGLNJE_OFFSET UNITYSDK_OFFSET(0x144F32D0)
#define DPOGHBMIPFF_AKCOOJOALKP_OFFSET UNITYSDK_OFFSET(0x144F3320)

namespace offsets {
struct DPOGHBMIPFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80744u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFIPFGJPHHI = 0x10u;
    static constexpr ::std::size_t kField_AEAGCNMOLFD = 0x18u;
    static constexpr ::std::size_t kField_PBBFPDDIMGA = 0x20u;
    static constexpr ::std::size_t kField_KNBDGCCIFOO = 0xB0u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xB8u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0xC0u;
    static constexpr ::std::size_t kField_MHLLDAMIPJB = 0xC8u;
    static constexpr ::std::size_t kField_ABKMPGNDAHO = 0x158u;
    static constexpr ::std::size_t kField_FAFIKPCPBOF = 0x159u;
    static constexpr ::std::size_t kField_POKNFELPLJD = 0x15Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F18E0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x144F1AC0u;
    static constexpr int kSlot_Initialize = 6;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x144F2370u;
    static constexpr int kSlot_TearDown = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x144F2840u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_KIMICKDLIKK = 0x144F20D0u;
    static constexpr ::std::uintptr_t kRva_IJDPFNBAFEM = 0x144F2AA0u;
    static constexpr ::std::uintptr_t kRva_BPMHFOOGBAC = 0x144F2CD0u;
    static constexpr ::std::uintptr_t kRva_MANGDBHPHIJ = 0x144F2F80u;
    static constexpr ::std::uintptr_t kRva_MANGDBHPHIJ_2 = 0x144F3200u;
    static constexpr ::std::uintptr_t kRva_HBACBDLEIEF = 0x144F3140u;
    static constexpr ::std::uintptr_t kRva_PJJKDBGLNJE = 0x144F32D0u;
    static constexpr ::std::uintptr_t kRva_AKCOOJOALKP = 0x144F3320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPOGHBMIPFF_TypeDefinitionIndex = 80744u;
#pragma pack(push, 1)
class DPOGHBMIPFF : public ::Il2CppObject {
public:
    using BADNNFFMIPL = ::DPOGHBMIPFF__BADNNFFMIPL;
    using u_u_c = ::DPOGHBMIPFF__u_u_c;
    ::Il2CppDictionary<::System::Int32, ::DPOGHBMIPFF__BADNNFFMIPL*>* GFIPFGJPHHI; // 0x10
    ::Il2CppObject* AEAGCNMOLFD; // 0x18
    ::KJFIKOKBCCA PBBFPDDIMGA; // 0x20
    ::Il2CppObject* KNBDGCCIFOO; // 0xB0
    ::NDDFLGNNMDK* FKINCGODJEP; // 0xB8
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0xC0
    ::KJFIKOKBCCA MHLLDAMIPJB; // 0xC8
    ::System::Boolean ABKMPGNDAHO; // 0x158
    ::System::Boolean FAFIKPCPBOF; // 0x159
    ::System::Boolean POKNFELPLJD; // 0x15A
    ::std::uint8_t _tail_pad_0x15B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x144F1AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x144F2370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x144F2840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIMICKDLIKK = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_KIMICKDLIKK { static constexpr ::std::uintptr_t rva = 0x144F20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMICKDLIKK"; using Fn = Fn_KIMICKDLIKK; };
    ::System::Void KIMICKDLIKK(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_KIMICKDLIKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_KIMICKDLIKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJDPFNBAFEM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IJDPFNBAFEM { static constexpr ::std::uintptr_t rva = 0x144F2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDPFNBAFEM"; using Fn = Fn_IJDPFNBAFEM; };
    ::System::Void IJDPFNBAFEM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_IJDPFNBAFEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_IJDPFNBAFEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMHFOOGBAC = ::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_BPMHFOOGBAC { static constexpr ::std::uintptr_t rva = 0x144F2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMHFOOGBAC"; using Fn = Fn_BPMHFOOGBAC; };
    ::System::Void BPMHFOOGBAC(::Il2CppObject* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_BPMHFOOGBAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_BPMHFOOGBAC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MANGDBHPHIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MANGDBHPHIJ { static constexpr ::std::uintptr_t rva = 0x144F2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANGDBHPHIJ"; using Fn = Fn_MANGDBHPHIJ; };
    ::System::Void MANGDBHPHIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_MANGDBHPHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_MANGDBHPHIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MANGDBHPHIJ_2 = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MANGDBHPHIJ_2 { static constexpr ::std::uintptr_t rva = 0x144F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANGDBHPHIJ"; using Fn = Fn_MANGDBHPHIJ_2; };
    ::System::Void MANGDBHPHIJ_2(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_MANGDBHPHIJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_MANGDBHPHIJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBACBDLEIEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBACBDLEIEF { static constexpr ::std::uintptr_t rva = 0x144F3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBACBDLEIEF"; using Fn = Fn_HBACBDLEIEF; };
    ::System::Void HBACBDLEIEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_HBACBDLEIEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_HBACBDLEIEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJJKDBGLNJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJJKDBGLNJE { static constexpr ::std::uintptr_t rva = 0x144F32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJJKDBGLNJE"; using Fn = Fn_PJJKDBGLNJE; };
    ::System::Void PJJKDBGLNJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_PJJKDBGLNJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_PJJKDBGLNJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKCOOJOALKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKCOOJOALKP { static constexpr ::std::uintptr_t rva = 0x144F3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCOOJOALKP"; using Fn = Fn_AKCOOJOALKP; };
    ::System::Void AKCOOJOALKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_AKCOOJOALKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_AKCOOJOALKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPOGHBMIPFF) == 0x160, "DPOGHBMIPFF size mismatch");
static_assert(offsetof(DPOGHBMIPFF, GFIPFGJPHHI) == 0x10, "DPOGHBMIPFF.GFIPFGJPHHI offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, AEAGCNMOLFD) == 0x18, "DPOGHBMIPFF.AEAGCNMOLFD offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, PBBFPDDIMGA) == 0x20, "DPOGHBMIPFF.PBBFPDDIMGA offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, KNBDGCCIFOO) == 0xB0, "DPOGHBMIPFF.KNBDGCCIFOO offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, FKINCGODJEP) == 0xB8, "DPOGHBMIPFF.FKINCGODJEP offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, PDENFEFCAGN) == 0xC0, "DPOGHBMIPFF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, MHLLDAMIPJB) == 0xC8, "DPOGHBMIPFF.MHLLDAMIPJB offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, ABKMPGNDAHO) == 0x158, "DPOGHBMIPFF.ABKMPGNDAHO offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, FAFIKPCPBOF) == 0x159, "DPOGHBMIPFF.FAFIKPCPBOF offset mismatch");
static_assert(offsetof(DPOGHBMIPFF, POKNFELPLJD) == 0x15A, "DPOGHBMIPFF.POKNFELPLJD offset mismatch");
UNITYSDK_DIAG_POP
