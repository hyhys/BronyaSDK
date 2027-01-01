#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHOJMPHDOAK_CTOR_OFFSET UNITYSDK_OFFSET(0x17796A30)
#define HHOJMPHDOAK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17796910)
#define HHOJMPHDOAK_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17796AD0)
#define HHOJMPHDOAK_FFHHNGLCMKB_OFFSET UNITYSDK_OFFSET(0x17796BE0)
#define HHOJMPHDOAK_OHDIBPKEHHI_OFFSET UNITYSDK_OFFSET(0x17796CF0)
#define HHOJMPHDOAK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17796FE0)
#define HHOJMPHDOAK_BCALPBJANHN_OFFSET UNITYSDK_OFFSET(0x17797460)
#define HHOJMPHDOAK_ENJDIDGIPGG_OFFSET UNITYSDK_OFFSET(0x17797520)
#define HHOJMPHDOAK_CEECPCGDALK_OFFSET UNITYSDK_OFFSET(0x177975B0)
#define HHOJMPHDOAK_MMCCJPLOPMP_OFFSET UNITYSDK_OFFSET(0x17797790)
#define HHOJMPHDOAK_KKKBENPGCFD_OFFSET UNITYSDK_OFFSET(0x17797840)
#define HHOJMPHDOAK_BMAOKABNLPF_OFFSET UNITYSDK_OFFSET(0x177978F0)

namespace offsets {
struct HHOJMPHDOAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82411u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_IELOLAOIOIE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17796A30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17796910u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x17796AD0u;
    static constexpr ::std::uintptr_t kRva_FFHHNGLCMKB = 0x17796BE0u;
    static constexpr ::std::uintptr_t kRva_OHDIBPKEHHI = 0x17796CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17796FE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BCALPBJANHN = 0x17797460u;
    static constexpr ::std::uintptr_t kRva_ENJDIDGIPGG = 0x17797520u;
    static constexpr ::std::uintptr_t kRva_CEECPCGDALK = 0x177975B0u;
    static constexpr ::std::uintptr_t kRva_MMCCJPLOPMP = 0x17797790u;
    static constexpr ::std::uintptr_t kRva_KKKBENPGCFD = 0x17797840u;
    static constexpr ::std::uintptr_t kRva_BMAOKABNLPF = 0x177978F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHOJMPHDOAK_TypeDefinitionIndex = 82411u;
#pragma pack(push, 1)
class HHOJMPHDOAK : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* IELOLAOIOIE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17796A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HHOJMPHDOAK* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17796910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HHOJMPHDOAK* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHOJMPHDOAK* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x17796AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFHHNGLCMKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHHNGLCMKB { static constexpr ::std::uintptr_t rva = 0x17796BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHHNGLCMKB"; using Fn = Fn_FFHHNGLCMKB; };
    ::System::Void FFHHNGLCMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_FFHHNGLCMKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_FFHHNGLCMKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHDIBPKEHHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHDIBPKEHHI { static constexpr ::std::uintptr_t rva = 0x17796CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHDIBPKEHHI"; using Fn = Fn_OHDIBPKEHHI; };
    ::System::Void OHDIBPKEHHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_OHDIBPKEHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_OHDIBPKEHHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17796FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BCALPBJANHN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCALPBJANHN { static constexpr ::std::uintptr_t rva = 0x17797460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCALPBJANHN"; using Fn = Fn_BCALPBJANHN; };
    ::System::Void BCALPBJANHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_BCALPBJANHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_BCALPBJANHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENJDIDGIPGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENJDIDGIPGG { static constexpr ::std::uintptr_t rva = 0x17797520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJDIDGIPGG"; using Fn = Fn_ENJDIDGIPGG; };
    ::System::Void ENJDIDGIPGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_ENJDIDGIPGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_ENJDIDGIPGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEECPCGDALK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEECPCGDALK { static constexpr ::std::uintptr_t rva = 0x177975B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEECPCGDALK"; using Fn = Fn_CEECPCGDALK; };
    ::System::Void CEECPCGDALK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_CEECPCGDALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_CEECPCGDALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMCCJPLOPMP = ::System::Void (*)(void*, ::PJENKHDODKA*, const ::MethodInfo*);
    struct Hook_MMCCJPLOPMP { static constexpr ::std::uintptr_t rva = 0x17797790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCCJPLOPMP"; using Fn = Fn_MMCCJPLOPMP; };
    ::System::Void MMCCJPLOPMP(::PJENKHDODKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_MMCCJPLOPMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJENKHDODKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_MMCCJPLOPMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKBENPGCFD = ::System::Void (*)(void*, ::FLOICBDOCNJ*, const ::MethodInfo*);
    struct Hook_KKKBENPGCFD { static constexpr ::std::uintptr_t rva = 0x17797840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKBENPGCFD"; using Fn = Fn_KKKBENPGCFD; };
    ::System::Void KKKBENPGCFD(::FLOICBDOCNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_KKKBENPGCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLOICBDOCNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_KKKBENPGCFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMAOKABNLPF = ::System::Void (*)(void*, ::IIPAHEHJJJL*, const ::MethodInfo*);
    struct Hook_BMAOKABNLPF { static constexpr ::std::uintptr_t rva = 0x177978F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMAOKABNLPF"; using Fn = Fn_BMAOKABNLPF; };
    ::System::Void BMAOKABNLPF(::IIPAHEHJJJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOJMPHDOAK_BMAOKABNLPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIPAHEHJJJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOJMPHDOAK_BMAOKABNLPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHOJMPHDOAK) == 0x20, "HHOJMPHDOAK size mismatch");
static_assert(offsetof(HHOJMPHDOAK, PDENFEFCAGN) == 0x10, "HHOJMPHDOAK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HHOJMPHDOAK, IELOLAOIOIE) == 0x18, "HHOJMPHDOAK.IELOLAOIOIE offset mismatch");
UNITYSDK_DIAG_POP
