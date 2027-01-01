#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBMGGFGPPEI_CTOR_OFFSET UNITYSDK_OFFSET(0x173CDC80)
#define GBMGGFGPPEI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173CCA30)
#define GBMGGFGPPEI_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x173CCFA0)
#define GBMGGFGPPEI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x173CD160)
#define GBMGGFGPPEI_BHNDNOFLCNN_OFFSET UNITYSDK_OFFSET(0x173CCB70)
#define GBMGGFGPPEI_FEJALMBAMLI_OFFSET UNITYSDK_OFFSET(0x173CCDE0)
#define GBMGGFGPPEI_PFODMMLHBGP_OFFSET UNITYSDK_OFFSET(0x173CD320)
#define GBMGGFGPPEI_FDEDNKCOIJJ_OFFSET UNITYSDK_OFFSET(0x173CD620)
#define GBMGGFGPPEI_PIMEABNLPGE_OFFSET UNITYSDK_OFFSET(0x173CD7C0)
#define GBMGGFGPPEI_JNLGBHBHCOA_OFFSET UNITYSDK_OFFSET(0x173CD8E0)
#define GBMGGFGPPEI_HBIDCKFEILD_OFFSET UNITYSDK_OFFSET(0x173CDA80)
#define GBMGGFGPPEI_KPPLACMLCHC_OFFSET UNITYSDK_OFFSET(0x173CDBD0)

namespace offsets {
struct GBMGGFGPPEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAHJMFDLJPL = 0x10u;
    static constexpr ::std::size_t kField_CHPEOBHONCL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CDC80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173CCA30u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x173CCFA0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x173CD160u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_BHNDNOFLCNN = 0x173CCB70u;
    static constexpr ::std::uintptr_t kRva_FEJALMBAMLI = 0x173CCDE0u;
    static constexpr ::std::uintptr_t kRva_PFODMMLHBGP = 0x173CD320u;
    static constexpr ::std::uintptr_t kRva_FDEDNKCOIJJ = 0x173CD620u;
    static constexpr ::std::uintptr_t kRva_PIMEABNLPGE = 0x173CD7C0u;
    static constexpr ::std::uintptr_t kRva_JNLGBHBHCOA = 0x173CD8E0u;
    static constexpr ::std::uintptr_t kRva_HBIDCKFEILD = 0x173CDA80u;
    static constexpr ::std::uintptr_t kRva_KPPLACMLCHC = 0x173CDBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBMGGFGPPEI_TypeDefinitionIndex = 63931u;
#pragma pack(push, 1)
class GBMGGFGPPEI : public ::Il2CppObject {
public:
    ::Il2CppList<::NPNDDCAIBAA*>* LAHJMFDLJPL; // 0x10
    ::RPG::Client::AchievementData* CHPEOBHONCL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173CCA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x173CCFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x173CD160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BHNDNOFLCNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHNDNOFLCNN { static constexpr ::std::uintptr_t rva = 0x173CCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNDNOFLCNN"; using Fn = Fn_BHNDNOFLCNN; };
    ::System::Void BHNDNOFLCNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_BHNDNOFLCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_BHNDNOFLCNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEJALMBAMLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEJALMBAMLI { static constexpr ::std::uintptr_t rva = 0x173CCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJALMBAMLI"; using Fn = Fn_FEJALMBAMLI; };
    ::System::Void FEJALMBAMLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_FEJALMBAMLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_FEJALMBAMLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFODMMLHBGP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PFODMMLHBGP { static constexpr ::std::uintptr_t rva = 0x173CD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFODMMLHBGP"; using Fn = Fn_PFODMMLHBGP; };
    ::System::Void PFODMMLHBGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_PFODMMLHBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_PFODMMLHBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDEDNKCOIJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDEDNKCOIJJ { static constexpr ::std::uintptr_t rva = 0x173CD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEDNKCOIJJ"; using Fn = Fn_FDEDNKCOIJJ; };
    ::System::Void FDEDNKCOIJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_FDEDNKCOIJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_FDEDNKCOIJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIMEABNLPGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIMEABNLPGE { static constexpr ::std::uintptr_t rva = 0x173CD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMEABNLPGE"; using Fn = Fn_PIMEABNLPGE; };
    ::System::Void PIMEABNLPGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_PIMEABNLPGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_PIMEABNLPGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNLGBHBHCOA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNLGBHBHCOA { static constexpr ::std::uintptr_t rva = 0x173CD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLGBHBHCOA"; using Fn = Fn_JNLGBHBHCOA; };
    ::System::Void JNLGBHBHCOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_JNLGBHBHCOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_JNLGBHBHCOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBIDCKFEILD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBIDCKFEILD { static constexpr ::std::uintptr_t rva = 0x173CDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIDCKFEILD"; using Fn = Fn_HBIDCKFEILD; };
    ::System::Void HBIDCKFEILD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_HBIDCKFEILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_HBIDCKFEILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPPLACMLCHC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPPLACMLCHC { static constexpr ::std::uintptr_t rva = 0x173CDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPLACMLCHC"; using Fn = Fn_KPPLACMLCHC; };
    ::System::Void KPPLACMLCHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBMGGFGPPEI_KPPLACMLCHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBMGGFGPPEI_KPPLACMLCHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBMGGFGPPEI) == 0x20, "GBMGGFGPPEI size mismatch");
static_assert(offsetof(GBMGGFGPPEI, LAHJMFDLJPL) == 0x10, "GBMGGFGPPEI.LAHJMFDLJPL offset mismatch");
static_assert(offsetof(GBMGGFGPPEI, CHPEOBHONCL) == 0x18, "GBMGGFGPPEI.CHPEOBHONCL offset mismatch");
UNITYSDK_DIAG_POP
