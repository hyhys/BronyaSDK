#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGLONMPNEEE_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF0500)
#define EGLONMPNEEE_DPFBBDGHNOD_OFFSET UNITYSDK_OFFSET(0x16BEE950)
#define EGLONMPNEEE_EAGEICBHFFP_OFFSET UNITYSDK_OFFSET(0x16BEEC80)
#define EGLONMPNEEE_OAGLMNLALCL_OFFSET UNITYSDK_OFFSET(0x16BEECD0)
#define EGLONMPNEEE_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0x16BEED20)
#define EGLONMPNEEE_GJIKMIMJHDP_OFFSET UNITYSDK_OFFSET(0x16BEEDE0)
#define EGLONMPNEEE_LAJAGHBKIJH_OFFSET UNITYSDK_OFFSET(0x16BEEEA0)
#define EGLONMPNEEE_IFPKBMALOKP_OFFSET UNITYSDK_OFFSET(0x16BEEF60)
#define EGLONMPNEEE_FCIEDINDHPE_OFFSET UNITYSDK_OFFSET(0x16BEE9A0)
#define EGLONMPNEEE_EFMGPKABOBA_OFFSET UNITYSDK_OFFSET(0x16BEF4F0)
#define EGLONMPNEEE_JMPIHLBOJPM_OFFSET UNITYSDK_OFFSET(0x16BEF090)
#define EGLONMPNEEE_HCFHCHKLEAE_OFFSET UNITYSDK_OFFSET(0x16BF01E0)
#define EGLONMPNEEE_EFNPLDOLKFC_OFFSET UNITYSDK_OFFSET(0x16BEFEA0)
#define EGLONMPNEEE_DMBOFKPJGGL_OFFSET UNITYSDK_OFFSET(0x16BF00C0)

namespace offsets {
struct EGLONMPNEEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87540u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLCDNGKHHPJ = 0x10u;
    static constexpr ::std::size_t kField_POJIKALKHLC = 0x18u;
    static constexpr ::std::size_t kField_AABBPIMGDAN = 0x20u;
    static constexpr ::std::size_t kField_DNJLAHPLLFB = 0x28u;
    static constexpr ::std::size_t kField_MNHEOIHDKBO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF0500u;
    static constexpr ::std::uintptr_t kRva_DPFBBDGHNOD = 0x16BEE950u;
    static constexpr int kSlot_DPFBBDGHNOD = 9;
    static constexpr ::std::uintptr_t kRva_EAGEICBHFFP = 0x16BEEC80u;
    static constexpr int kSlot_EAGEICBHFFP = 10;
    static constexpr ::std::uintptr_t kRva_OAGLMNLALCL = 0x16BEECD0u;
    static constexpr int kSlot_OAGLMNLALCL = 4;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0x16BEED20u;
    static constexpr int kSlot_FLFLCMEJEPM = 5;
    static constexpr ::std::uintptr_t kRva_GJIKMIMJHDP = 0x16BEEDE0u;
    static constexpr int kSlot_GJIKMIMJHDP = 6;
    static constexpr ::std::uintptr_t kRva_LAJAGHBKIJH = 0x16BEEEA0u;
    static constexpr int kSlot_LAJAGHBKIJH = 7;
    static constexpr ::std::uintptr_t kRva_IFPKBMALOKP = 0x16BEEF60u;
    static constexpr int kSlot_IFPKBMALOKP = 8;
    static constexpr ::std::uintptr_t kRva_FCIEDINDHPE = 0x16BEE9A0u;
    static constexpr ::std::uintptr_t kRva_EFMGPKABOBA = 0x16BEF4F0u;
    static constexpr ::std::uintptr_t kRva_JMPIHLBOJPM = 0x16BEF090u;
    static constexpr ::std::uintptr_t kRva_HCFHCHKLEAE = 0x16BF01E0u;
    static constexpr ::std::uintptr_t kRva_EFNPLDOLKFC = 0x16BEFEA0u;
    static constexpr ::std::uintptr_t kRva_DMBOFKPJGGL = 0x16BF00C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGLONMPNEEE_TypeDefinitionIndex = 87540u;
#pragma pack(push, 1)
class EGLONMPNEEE : public ::Il2CppObject {
public:
    using u_u_c = ::EGLONMPNEEE__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::MGFFCMONLJG*>* JLCDNGKHHPJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* POJIKALKHLC; // 0x18
    ::EDDKLMGIMFP* AABBPIMGDAN; // 0x20
    ::Il2CppList<::MGFFCMONLJG*>* DNJLAHPLLFB; // 0x28
    ::System::UInt32 MNHEOIHDKBO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPFBBDGHNOD = ::EDDKLMGIMFP* (*)(void*, const ::MethodInfo*);
    struct Hook_DPFBBDGHNOD { static constexpr ::std::uintptr_t rva = 0x16BEE950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DPFBBDGHNOD"; using Fn = Fn_DPFBBDGHNOD; };
    ::EDDKLMGIMFP* DPFBBDGHNOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_DPFBBDGHNOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDDKLMGIMFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_DPFBBDGHNOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EDDKLMGIMFP* CallVirtual_DPFBBDGHNOD() {
        return ::unitysdk::invoke_virtual<::EDDKLMGIMFP*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EAGEICBHFFP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EAGEICBHFFP { static constexpr ::std::uintptr_t rva = 0x16BEEC80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EAGEICBHFFP"; using Fn = Fn_EAGEICBHFFP; };
    ::System::UInt32 EAGEICBHFFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_EAGEICBHFFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_EAGEICBHFFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EAGEICBHFFP() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAGLMNLALCL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OAGLMNLALCL { static constexpr ::std::uintptr_t rva = 0x16BEECD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OAGLMNLALCL"; using Fn = Fn_OAGLMNLALCL; };
    ::Il2CppObject* OAGLMNLALCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_OAGLMNLALCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_OAGLMNLALCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OAGLMNLALCL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLFLCMEJEPM = ::MGFFCMONLJG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0x16BEED20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    ::MGFFCMONLJG* FLFLCMEJEPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGFFCMONLJG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_FLFLCMEJEPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MGFFCMONLJG* CallVirtual_FLFLCMEJEPM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::MGFFCMONLJG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GJIKMIMJHDP = ::MGFFCMONLJG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJIKMIMJHDP { static constexpr ::std::uintptr_t rva = 0x16BEEDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GJIKMIMJHDP"; using Fn = Fn_GJIKMIMJHDP; };
    ::MGFFCMONLJG* GJIKMIMJHDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_GJIKMIMJHDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGFFCMONLJG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_GJIKMIMJHDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MGFFCMONLJG* CallVirtual_GJIKMIMJHDP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::MGFFCMONLJG*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LAJAGHBKIJH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LAJAGHBKIJH { static constexpr ::std::uintptr_t rva = 0x16BEEEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LAJAGHBKIJH"; using Fn = Fn_LAJAGHBKIJH; };
    ::System::Boolean LAJAGHBKIJH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_LAJAGHBKIJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_LAJAGHBKIJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LAJAGHBKIJH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IFPKBMALOKP = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFPKBMALOKP { static constexpr ::std::uintptr_t rva = 0x16BEEF60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IFPKBMALOKP"; using Fn = Fn_IFPKBMALOKP; };
    ::System::UInt32 IFPKBMALOKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_IFPKBMALOKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_IFPKBMALOKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IFPKBMALOKP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCIEDINDHPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCIEDINDHPE { static constexpr ::std::uintptr_t rva = 0x16BEE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCIEDINDHPE"; using Fn = Fn_FCIEDINDHPE; };
    ::System::Void FCIEDINDHPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_FCIEDINDHPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_FCIEDINDHPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFMGPKABOBA = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFMGPKABOBA { static constexpr ::std::uintptr_t rva = 0x16BEF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMGPKABOBA"; using Fn = Fn_EFMGPKABOBA; };
    static ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* EFMGPKABOBA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_EFMGPKABOBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_EFMGPKABOBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JMPIHLBOJPM = ::Il2CppList<::MGFFCMONLJG*>* (*)(const ::MethodInfo*);
    struct Hook_JMPIHLBOJPM { static constexpr ::std::uintptr_t rva = 0x16BEF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPIHLBOJPM"; using Fn = Fn_JMPIHLBOJPM; };
    static ::Il2CppList<::MGFFCMONLJG*>* JMPIHLBOJPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_JMPIHLBOJPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MGFFCMONLJG*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_JMPIHLBOJPM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HCFHCHKLEAE = ::Il2CppList<::KAIHLAFFGMC*>* (*)(::RPG::GameCore::ActivityRealityShowConfigRow*, const ::MethodInfo*);
    struct Hook_HCFHCHKLEAE { static constexpr ::std::uintptr_t rva = 0x16BF01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFHCHKLEAE"; using Fn = Fn_HCFHCHKLEAE; };
    static ::Il2CppList<::KAIHLAFFGMC*>* HCFHCHKLEAE(::RPG::GameCore::ActivityRealityShowConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_HCFHCHKLEAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAIHLAFFGMC*>* (*)(::RPG::GameCore::ActivityRealityShowConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_HCFHCHKLEAE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EFNPLDOLKFC = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_EFNPLDOLKFC { static constexpr ::std::uintptr_t rva = 0x16BEFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNPLDOLKFC"; using Fn = Fn_EFNPLDOLKFC; };
    static ::Il2CppList<::System::UInt32>* EFNPLDOLKFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_EFNPLDOLKFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_EFNPLDOLKFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DMBOFKPJGGL = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_DMBOFKPJGGL { static constexpr ::std::uintptr_t rva = 0x16BF00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBOFKPJGGL"; using Fn = Fn_DMBOFKPJGGL; };
    static ::System::UInt32 DMBOFKPJGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLONMPNEEE_DMBOFKPJGGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLONMPNEEE_DMBOFKPJGGL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGLONMPNEEE) == 0x38, "EGLONMPNEEE size mismatch");
static_assert(offsetof(EGLONMPNEEE, JLCDNGKHHPJ) == 0x10, "EGLONMPNEEE.JLCDNGKHHPJ offset mismatch");
static_assert(offsetof(EGLONMPNEEE, POJIKALKHLC) == 0x18, "EGLONMPNEEE.POJIKALKHLC offset mismatch");
static_assert(offsetof(EGLONMPNEEE, AABBPIMGDAN) == 0x20, "EGLONMPNEEE.AABBPIMGDAN offset mismatch");
static_assert(offsetof(EGLONMPNEEE, DNJLAHPLLFB) == 0x28, "EGLONMPNEEE.DNJLAHPLLFB offset mismatch");
static_assert(offsetof(EGLONMPNEEE, MNHEOIHDKBO) == 0x30, "EGLONMPNEEE.MNHEOIHDKBO offset mismatch");
UNITYSDK_DIAG_POP
