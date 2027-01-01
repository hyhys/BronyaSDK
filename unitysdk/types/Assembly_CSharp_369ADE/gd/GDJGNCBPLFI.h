#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDJGNCBPLFI_CTOR_OFFSET UNITYSDK_OFFSET(0x174248F0)
#define GDJGNCBPLFI_DIJBCMFPNMB_OFFSET UNITYSDK_OFFSET(0x17424C00)
#define GDJGNCBPLFI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17425080)
#define GDJGNCBPLFI_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x174255E0)
#define GDJGNCBPLFI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17425830)
#define GDJGNCBPLFI_PPBBNMIPFMB_OFFSET UNITYSDK_OFFSET(0x174252D0)
#define GDJGNCBPLFI_LAGAFLIFFMN_OFFSET UNITYSDK_OFFSET(0x17426260)
#define GDJGNCBPLFI_JCONBLBJFJJ_OFFSET UNITYSDK_OFFSET(0x17425CF0)
#define GDJGNCBPLFI_JCONBLBJFJJ_OFFSET_2 UNITYSDK_OFFSET(0x17426300)
#define GDJGNCBPLFI_CFDCFBDGKEB_OFFSET UNITYSDK_OFFSET(0x17424DE0)
#define GDJGNCBPLFI_FNHOOMOJJJO_OFFSET UNITYSDK_OFFSET(0x17425D70)
#define GDJGNCBPLFI_NFICBOBFJKE_OFFSET UNITYSDK_OFFSET(0x17425A50)
#define GDJGNCBPLFI_NNPFOLOMCMF_OFFSET UNITYSDK_OFFSET(0x174266D0)

namespace offsets {
struct GDJGNCBPLFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80331u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBANBAKCLCK = 0x10u;
    static constexpr ::std::size_t kField_KLPOJBKOOOK = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_GFIPFGJPHHI = 0x28u;
    static constexpr ::std::size_t kField_BMEOJFMJJFI = 0x30u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174248F0u;
    static constexpr ::std::uintptr_t kRva_DIJBCMFPNMB = 0x17424C00u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17425080u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x174255E0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17425830u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_PPBBNMIPFMB = 0x174252D0u;
    static constexpr ::std::uintptr_t kRva_LAGAFLIFFMN = 0x17426260u;
    static constexpr ::std::uintptr_t kRva_JCONBLBJFJJ = 0x17425CF0u;
    static constexpr ::std::uintptr_t kRva_JCONBLBJFJJ_2 = 0x17426300u;
    static constexpr ::std::uintptr_t kRva_CFDCFBDGKEB = 0x17424DE0u;
    static constexpr ::std::uintptr_t kRva_FNHOOMOJJJO = 0x17425D70u;
    static constexpr ::std::uintptr_t kRva_NFICBOBFJKE = 0x17425A50u;
    static constexpr ::std::uintptr_t kRva_NNPFOLOMCMF = 0x174266D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDJGNCBPLFI_TypeDefinitionIndex = 80331u;
#pragma pack(push, 1)
class GDJGNCBPLFI : public ::Il2CppObject {
public:
    using MCGADDJALNB = ::GDJGNCBPLFI__MCGADDJALNB;
    using u_u_c = ::GDJGNCBPLFI__u_u_c;
    ::Il2CppObject* BBANBAKCLCK; // 0x10
    ::Il2CppObject* KLPOJBKOOOK; // 0x18
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x20
    ::Il2CppDictionary<::System::Int32, ::GDJGNCBPLFI__MCGADDJALNB*>* GFIPFGJPHHI; // 0x28
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* BMEOJFMJJFI; // 0x30
    ::BABNOKHOBCF* FKINCGODJEP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIJBCMFPNMB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_DIJBCMFPNMB { static constexpr ::std::uintptr_t rva = 0x17424C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIJBCMFPNMB"; using Fn = Fn_DIJBCMFPNMB; };
    ::System::Void DIJBCMFPNMB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_DIJBCMFPNMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_DIJBCMFPNMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17425080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x174255E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17425830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PPBBNMIPFMB = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_PPBBNMIPFMB { static constexpr ::std::uintptr_t rva = 0x174252D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBBNMIPFMB"; using Fn = Fn_PPBBNMIPFMB; };
    ::System::Void PPBBNMIPFMB(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_PPBBNMIPFMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_PPBBNMIPFMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAGAFLIFFMN = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::System::String**, const ::MethodInfo*);
    struct Hook_LAGAFLIFFMN { static constexpr ::std::uintptr_t rva = 0x17426260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGAFLIFFMN"; using Fn = Fn_LAGAFLIFFMN; };
    ::System::Boolean LAGAFLIFFMN(::INMMPMDELKE* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_LAGAFLIFFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_LAGAFLIFFMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCONBLBJFJJ = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_JCONBLBJFJJ { static constexpr ::std::uintptr_t rva = 0x17425CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCONBLBJFJJ"; using Fn = Fn_JCONBLBJFJJ; };
    ::System::Void JCONBLBJFJJ(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_JCONBLBJFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_JCONBLBJFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCONBLBJFJJ_2 = ::System::Void (*)(void*, ::INMMPMDELKE*, ::System::String*, const ::MethodInfo*);
    struct Hook_JCONBLBJFJJ_2 { static constexpr ::std::uintptr_t rva = 0x17426300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCONBLBJFJJ"; using Fn = Fn_JCONBLBJFJJ_2; };
    ::System::Void JCONBLBJFJJ_2(::INMMPMDELKE* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_JCONBLBJFJJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_JCONBLBJFJJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFDCFBDGKEB = ::System::Void (*)(void*, ::INMMPMDELKE*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFDCFBDGKEB { static constexpr ::std::uintptr_t rva = 0x17424DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDCFBDGKEB"; using Fn = Fn_CFDCFBDGKEB; };
    ::System::Void CFDCFBDGKEB(::INMMPMDELKE* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_CFDCFBDGKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_CFDCFBDGKEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHOOMOJJJO = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FNHOOMOJJJO { static constexpr ::std::uintptr_t rva = 0x17425D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHOOMOJJJO"; using Fn = Fn_FNHOOMOJJJO; };
    ::System::Void FNHOOMOJJJO(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_FNHOOMOJJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_FNHOOMOJJJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFICBOBFJKE = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NFICBOBFJKE { static constexpr ::std::uintptr_t rva = 0x17425A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFICBOBFJKE"; using Fn = Fn_NFICBOBFJKE; };
    ::System::Void NFICBOBFJKE(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_NFICBOBFJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_NFICBOBFJKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNPFOLOMCMF = ::System::Int32 (*)(void*, ::INMMPMDELKE*, ::System::String*, const ::MethodInfo*);
    struct Hook_NNPFOLOMCMF { static constexpr ::std::uintptr_t rva = 0x174266D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPFOLOMCMF"; using Fn = Fn_NNPFOLOMCMF; };
    ::System::Int32 NNPFOLOMCMF(::INMMPMDELKE* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJGNCBPLFI_NNPFOLOMCMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::INMMPMDELKE*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJGNCBPLFI_NNPFOLOMCMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDJGNCBPLFI) == 0x40, "GDJGNCBPLFI size mismatch");
static_assert(offsetof(GDJGNCBPLFI, BBANBAKCLCK) == 0x10, "GDJGNCBPLFI.BBANBAKCLCK offset mismatch");
static_assert(offsetof(GDJGNCBPLFI, KLPOJBKOOOK) == 0x18, "GDJGNCBPLFI.KLPOJBKOOOK offset mismatch");
static_assert(offsetof(GDJGNCBPLFI, PDENFEFCAGN) == 0x20, "GDJGNCBPLFI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GDJGNCBPLFI, GFIPFGJPHHI) == 0x28, "GDJGNCBPLFI.GFIPFGJPHHI offset mismatch");
static_assert(offsetof(GDJGNCBPLFI, BMEOJFMJJFI) == 0x30, "GDJGNCBPLFI.BMEOJFMJJFI offset mismatch");
static_assert(offsetof(GDJGNCBPLFI, FKINCGODJEP) == 0x38, "GDJGNCBPLFI.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
