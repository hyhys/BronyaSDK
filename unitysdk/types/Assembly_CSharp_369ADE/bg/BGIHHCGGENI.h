#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gk/GKDOFNEOOLP.h"

#define BGIHHCGGENI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2232F0)
#define BGIHHCGGENI_PJOCAENMLFH_OFFSET UNITYSDK_OFFSET(0xC223270)
#define BGIHHCGGENI_JIEFKGLKIDN_OFFSET UNITYSDK_OFFSET(0xC223280)
#define BGIHHCGGENI_JKDOABPHOOG_OFFSET UNITYSDK_OFFSET(0xC223660)
#define BGIHHCGGENI_DGKAEKOHOAM_OFFSET UNITYSDK_OFFSET(0xC223920)
#define BGIHHCGGENI_ILDBODDFMAG_OFFSET UNITYSDK_OFFSET(0xC223B60)
#define BGIHHCGGENI_JCBDOOKKDEC_OFFSET UNITYSDK_OFFSET(0xC223BF0)
#define BGIHHCGGENI_JJBMOGJMCCI_OFFSET UNITYSDK_OFFSET(0xC223D60)
#define BGIHHCGGENI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC2240B0)
#define BGIHHCGGENI_JBNLLGCELIO_OFFSET UNITYSDK_OFFSET(0xC223AE0)
#define BGIHHCGGENI_MIDOFAODHMA_OFFSET UNITYSDK_OFFSET(0xC224160)
#define BGIHHCGGENI_LKNOGNHGAKE_OFFSET UNITYSDK_OFFSET(0xC223700)
#define BGIHHCGGENI_LEFJNGPHFMG_OFFSET UNITYSDK_OFFSET(0xC223600)

namespace offsets {
struct BGIHHCGGENI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82503u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLEMNGNEIAF = 0x10u;
    static constexpr ::std::size_t kField_DEOOGIDCOJO = 0x18u;
    static constexpr ::std::size_t kField_MAAKOGFGAFB = 0x20u;
    static constexpr ::std::size_t kField_ACLPEIKKBEB = 0x28u;
    static constexpr ::std::size_t kField_FNGBMOELJLF = 0x30u;
    static constexpr ::std::size_t kField_DPOKOPFNLKH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2232F0u;
    static constexpr ::std::uintptr_t kRva_PJOCAENMLFH = 0xC223270u;
    static constexpr ::std::uintptr_t kRva_JIEFKGLKIDN = 0xC223280u;
    static constexpr ::std::uintptr_t kRva_JKDOABPHOOG = 0xC223660u;
    static constexpr ::std::uintptr_t kRva_DGKAEKOHOAM = 0xC223920u;
    static constexpr ::std::uintptr_t kRva_ILDBODDFMAG = 0xC223B60u;
    static constexpr ::std::uintptr_t kRva_JCBDOOKKDEC = 0xC223BF0u;
    static constexpr ::std::uintptr_t kRva_JJBMOGJMCCI = 0xC223D60u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC2240B0u;
    static constexpr ::std::uintptr_t kRva_JBNLLGCELIO = 0xC223AE0u;
    static constexpr ::std::uintptr_t kRva_MIDOFAODHMA = 0xC224160u;
    static constexpr ::std::uintptr_t kRva_LKNOGNHGAKE = 0xC223700u;
    static constexpr ::std::uintptr_t kRva_LEFJNGPHFMG = 0xC223600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGIHHCGGENI_TypeDefinitionIndex = 82503u;
#pragma pack(push, 1)
class BGIHHCGGENI : public ::Il2CppObject {
public:
    using MMHJPPJHLHM = ::BGIHHCGGENI__MMHJPPJHLHM;
    using MDCLPBLNOOO = ::BGIHHCGGENI__MDCLPBLNOOO;
    using u_u_c = ::BGIHHCGGENI__u_u_c;
    ::Il2CppDictionary<::GKDOFNEOOLP, ::BGIHHCGGENI__MDCLPBLNOOO>* KLEMNGNEIAF; // 0x10
    ::Il2CppDictionary<::System::String*, ::BGIHHCGGENI__MMHJPPJHLHM>* DEOOGIDCOJO; // 0x18
    ::Il2CppObject* MAAKOGFGAFB; // 0x20
    ::System::Int64 ACLPEIKKBEB; // 0x28
    ::std::uint8_t FNGBMOELJLF[0x8]; // 0x30 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t DPOKOPFNLKH[0x8]; // 0x38 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2232F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJOCAENMLFH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PJOCAENMLFH { static constexpr ::std::uintptr_t rva = 0xC223270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJOCAENMLFH"; using Fn = Fn_PJOCAENMLFH; };
    ::Il2CppObject* PJOCAENMLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_PJOCAENMLFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_PJOCAENMLFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIEFKGLKIDN = ::System::IDisposable* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIEFKGLKIDN { static constexpr ::std::uintptr_t rva = 0xC223280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEFKGLKIDN"; using Fn = Fn_JIEFKGLKIDN; };
    ::System::IDisposable* JIEFKGLKIDN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_JIEFKGLKIDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_JIEFKGLKIDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKDOABPHOOG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JKDOABPHOOG { static constexpr ::std::uintptr_t rva = 0xC223660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDOABPHOOG"; using Fn = Fn_JKDOABPHOOG; };
    ::System::Void JKDOABPHOOG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_JKDOABPHOOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_JKDOABPHOOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGKAEKOHOAM = ::System::Boolean (*)(void*, ::GKDOFNEOOLP, ::System::String*, const ::MethodInfo*);
    struct Hook_DGKAEKOHOAM { static constexpr ::std::uintptr_t rva = 0xC223920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKAEKOHOAM"; using Fn = Fn_DGKAEKOHOAM; };
    ::System::Boolean DGKAEKOHOAM(::GKDOFNEOOLP a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_DGKAEKOHOAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GKDOFNEOOLP, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_DGKAEKOHOAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILDBODDFMAG = ::System::Boolean (*)(void*, ::GKDOFNEOOLP, const ::MethodInfo*);
    struct Hook_ILDBODDFMAG { static constexpr ::std::uintptr_t rva = 0xC223B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDBODDFMAG"; using Fn = Fn_ILDBODDFMAG; };
    ::System::Boolean ILDBODDFMAG(::GKDOFNEOOLP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_ILDBODDFMAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GKDOFNEOOLP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_ILDBODDFMAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCBDOOKKDEC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCBDOOKKDEC { static constexpr ::std::uintptr_t rva = 0xC223BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBDOOKKDEC"; using Fn = Fn_JCBDOOKKDEC; };
    ::System::Boolean JCBDOOKKDEC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_JCBDOOKKDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_JCBDOOKKDEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJBMOGJMCCI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JJBMOGJMCCI { static constexpr ::std::uintptr_t rva = 0xC223D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBMOGJMCCI"; using Fn = Fn_JJBMOGJMCCI; };
    ::System::Void JJBMOGJMCCI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_JJBMOGJMCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_JJBMOGJMCCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC2240B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBNLLGCELIO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_JBNLLGCELIO { static constexpr ::std::uintptr_t rva = 0xC223AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNLLGCELIO"; using Fn = Fn_JBNLLGCELIO; };
    ::System::Int64 JBNLLGCELIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_JBNLLGCELIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_JBNLLGCELIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIDOFAODHMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIDOFAODHMA { static constexpr ::std::uintptr_t rva = 0xC224160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDOFAODHMA"; using Fn = Fn_MIDOFAODHMA; };
    ::System::Void MIDOFAODHMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MIDOFAODHMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MIDOFAODHMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKNOGNHGAKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKNOGNHGAKE { static constexpr ::std::uintptr_t rva = 0xC223700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKNOGNHGAKE"; using Fn = Fn_LKNOGNHGAKE; };
    ::System::Void LKNOGNHGAKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_LKNOGNHGAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_LKNOGNHGAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEFJNGPHFMG = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LEFJNGPHFMG { static constexpr ::std::uintptr_t rva = 0xC223600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFJNGPHFMG"; using Fn = Fn_LEFJNGPHFMG; };
    static ::System::UInt32 LEFJNGPHFMG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_LEFJNGPHFMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_LEFJNGPHFMG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGIHHCGGENI) == 0x40, "BGIHHCGGENI size mismatch");
static_assert(offsetof(BGIHHCGGENI, KLEMNGNEIAF) == 0x10, "BGIHHCGGENI.KLEMNGNEIAF offset mismatch");
static_assert(offsetof(BGIHHCGGENI, DEOOGIDCOJO) == 0x18, "BGIHHCGGENI.DEOOGIDCOJO offset mismatch");
static_assert(offsetof(BGIHHCGGENI, MAAKOGFGAFB) == 0x20, "BGIHHCGGENI.MAAKOGFGAFB offset mismatch");
static_assert(offsetof(BGIHHCGGENI, ACLPEIKKBEB) == 0x28, "BGIHHCGGENI.ACLPEIKKBEB offset mismatch");
static_assert(offsetof(BGIHHCGGENI, FNGBMOELJLF) == 0x30, "BGIHHCGGENI.FNGBMOELJLF offset mismatch");
static_assert(offsetof(BGIHHCGGENI, DPOKOPFNLKH) == 0x38, "BGIHHCGGENI.DPOKOPFNLKH offset mismatch");
UNITYSDK_DIAG_POP
