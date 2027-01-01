#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IAANKDNLKHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E64DA70)
#define IAANKDNLKHL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E64DC10)
#define IAANKDNLKHL_DAHCNIIIJNC_OFFSET UNITYSDK_OFFSET(0x1E64DDB0)
#define IAANKDNLKHL_DAHCNIIIJNC_OFFSET_2 UNITYSDK_OFFSET(0x1E64E280)
#define IAANKDNLKHL_OABLDCCJFKD_OFFSET UNITYSDK_OFFSET(0x1E64E480)
#define IAANKDNLKHL_ENFDGHFKAFC_OFFSET UNITYSDK_OFFSET(0x1E64E6B0)
#define IAANKDNLKHL_KNNPANHENNL_OFFSET UNITYSDK_OFFSET(0x1E64EB10)
#define IAANKDNLKHL_BMBNAEJBNOI_OFFSET UNITYSDK_OFFSET(0x1E64EEA0)
#define IAANKDNLKHL_GNOICEIBMPB_OFFSET UNITYSDK_OFFSET(0x1E64EF00)
#define IAANKDNLKHL_MLCMEJCOOMO_OFFSET UNITYSDK_OFFSET(0x1E64F060)
#define IAANKDNLKHL_ACGGDLLBCHA_OFFSET UNITYSDK_OFFSET(0x1E64E980)
#define IAANKDNLKHL_LKGOPCGFIMI_OFFSET UNITYSDK_OFFSET(0x1E64E070)
#define IAANKDNLKHL_MJJDBGOIAGH_OFFSET UNITYSDK_OFFSET(0x1E64E010)
#define IAANKDNLKHL_CGMBBLCBEDO_OFFSET UNITYSDK_OFFSET(0x1E64EB70)
#define IAANKDNLKHL_NJFNPKOJGBO_OFFSET UNITYSDK_OFFSET(0x1E64F180)
#define IAANKDNLKHL_GET_SPAWNBRICKLIST_OFFSET UNITYSDK_OFFSET(0x1E64F2B0)
#define IAANKDNLKHL_SET_SPAWNBRICKLIST_OFFSET UNITYSDK_OFFSET(0x1E64F2C0)

namespace offsets {
struct IAANKDNLKHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38743u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPLANKEGENE = 0x10u;
    static constexpr ::std::size_t kField_NMNILJHPGOK = 0x18u;
    static constexpr ::std::size_t kField_m_SpawnBrickList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OLOLCIBBIKP = 0x28u;
    static constexpr ::std::size_t kField_PEGNAMLHJGA = 0x29u;
    static constexpr ::std::size_t kField_BOHKGIMLCNH = 0x2Cu;
    static constexpr ::std::size_t kField_LPBOPKFCKPE = 0x30u;
    static constexpr ::std::size_t kField_DDGIKPBHKAN = 0x34u;
    static constexpr ::std::size_t kField_PGHEMEFGNFB = 0x38u;
    static constexpr ::std::size_t kField_EMFCNMIDGAD = 0x3Cu;
    static constexpr ::std::size_t kField_MNAIACKPNFH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E64DA70u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E64DC10u;
    static constexpr ::std::uintptr_t kRva_DAHCNIIIJNC = 0x1E64DDB0u;
    static constexpr ::std::uintptr_t kRva_DAHCNIIIJNC_2 = 0x1E64E280u;
    static constexpr ::std::uintptr_t kRva_OABLDCCJFKD = 0x1E64E480u;
    static constexpr ::std::uintptr_t kRva_ENFDGHFKAFC = 0x1E64E6B0u;
    static constexpr ::std::uintptr_t kRva_KNNPANHENNL = 0x1E64EB10u;
    static constexpr ::std::uintptr_t kRva_BMBNAEJBNOI = 0x1E64EEA0u;
    static constexpr ::std::uintptr_t kRva_GNOICEIBMPB = 0x1E64EF00u;
    static constexpr ::std::uintptr_t kRva_MLCMEJCOOMO = 0x1E64F060u;
    static constexpr ::std::uintptr_t kRva_ACGGDLLBCHA = 0x1E64E980u;
    static constexpr ::std::uintptr_t kRva_LKGOPCGFIMI = 0x1E64E070u;
    static constexpr ::std::uintptr_t kRva_MJJDBGOIAGH = 0x1E64E010u;
    static constexpr ::std::uintptr_t kRva_CGMBBLCBEDO = 0x1E64EB70u;
    static constexpr ::std::uintptr_t kRva_NJFNPKOJGBO = 0x1E64F180u;
    static constexpr ::std::uintptr_t kRva_get_SpawnBrickList = 0x1E64F2B0u;
    static constexpr ::std::uintptr_t kRva_set_SpawnBrickList = 0x1E64F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAANKDNLKHL_TypeDefinitionIndex = 38743u;
#pragma pack(push, 1)
class IAANKDNLKHL : public ::Il2CppObject {
public:
    ::Il2CppObject* EPLANKEGENE; // 0x10
    ::BDPDNAECJII* NMNILJHPGOK; // 0x18
    ::Il2CppList<::HNLKNLJBHDD*>* m_SpawnBrickList_k_u_BackingField; // 0x20
    ::System::Boolean OLOLCIBBIKP; // 0x28
    ::System::Boolean PEGNAMLHJGA; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 BOHKGIMLCNH; // 0x2C
    ::System::UInt32 LPBOPKFCKPE; // 0x30
    ::System::Single DDGIKPBHKAN; // 0x34
    ::System::Single PGHEMEFGNFB; // 0x38
    ::System::Int32 EMFCNMIDGAD; // 0x3C
    ::System::Single MNAIACKPNFH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDPDNAECJII*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E64DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDPDNAECJII* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPDNAECJII*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E64DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAHCNIIIJNC = ::HNLKNLJBHDD* (*)(void*, ::RPG::MVector2, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DAHCNIIIJNC { static constexpr ::std::uintptr_t rva = 0x1E64DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHCNIIIJNC"; using Fn = Fn_DAHCNIIIJNC; };
    ::HNLKNLJBHDD* DAHCNIIIJNC(::RPG::MVector2 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_DAHCNIIIJNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLKNLJBHDD* (*)(void*, ::RPG::MVector2, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_DAHCNIIIJNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAHCNIIIJNC_2 = ::HNLKNLJBHDD* (*)(void*, ::System::UInt32, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_DAHCNIIIJNC_2 { static constexpr ::std::uintptr_t rva = 0x1E64E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHCNIIIJNC"; using Fn = Fn_DAHCNIIIJNC_2; };
    ::HNLKNLJBHDD* DAHCNIIIJNC_2(::System::UInt32 a1, ::RPG::MVector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_DAHCNIIIJNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLKNLJBHDD* (*)(void*, ::System::UInt32, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_DAHCNIIIJNC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OABLDCCJFKD = ::HNLKNLJBHDD* (*)(void*, ::System::UInt32, ::RPG::MVector2, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_OABLDCCJFKD { static constexpr ::std::uintptr_t rva = 0x1E64E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABLDCCJFKD"; using Fn = Fn_OABLDCCJFKD; };
    ::HNLKNLJBHDD* OABLDCCJFKD(::System::UInt32 a1, ::RPG::MVector2 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_OABLDCCJFKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLKNLJBHDD* (*)(void*, ::System::UInt32, ::RPG::MVector2, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_OABLDCCJFKD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ENFDGHFKAFC = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_ENFDGHFKAFC { static constexpr ::std::uintptr_t rva = 0x1E64E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFDGHFKAFC"; using Fn = Fn_ENFDGHFKAFC; };
    ::RPG::MVector2 ENFDGHFKAFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_ENFDGHFKAFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_ENFDGHFKAFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNNPANHENNL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KNNPANHENNL { static constexpr ::std::uintptr_t rva = 0x1E64EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNNPANHENNL"; using Fn = Fn_KNNPANHENNL; };
    ::System::UInt32 KNNPANHENNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_KNNPANHENNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_KNNPANHENNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMBNAEJBNOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMBNAEJBNOI { static constexpr ::std::uintptr_t rva = 0x1E64EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMBNAEJBNOI"; using Fn = Fn_BMBNAEJBNOI; };
    ::System::Void BMBNAEJBNOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_BMBNAEJBNOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_BMBNAEJBNOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNOICEIBMPB = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GNOICEIBMPB { static constexpr ::std::uintptr_t rva = 0x1E64EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOICEIBMPB"; using Fn = Fn_GNOICEIBMPB; };
    ::System::Void GNOICEIBMPB(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_GNOICEIBMPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_GNOICEIBMPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLCMEJCOOMO = ::HNLKNLJBHDD* (*)(void*, const ::MethodInfo*);
    struct Hook_MLCMEJCOOMO { static constexpr ::std::uintptr_t rva = 0x1E64F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLCMEJCOOMO"; using Fn = Fn_MLCMEJCOOMO; };
    ::HNLKNLJBHDD* MLCMEJCOOMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_MLCMEJCOOMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLKNLJBHDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_MLCMEJCOOMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACGGDLLBCHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ACGGDLLBCHA { static constexpr ::std::uintptr_t rva = 0x1E64E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGGDLLBCHA"; using Fn = Fn_ACGGDLLBCHA; };
    ::System::Single ACGGDLLBCHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_ACGGDLLBCHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_ACGGDLLBCHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKGOPCGFIMI = ::RPG::MVector3 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKGOPCGFIMI { static constexpr ::std::uintptr_t rva = 0x1E64E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGOPCGFIMI"; using Fn = Fn_LKGOPCGFIMI; };
    ::RPG::MVector3 LKGOPCGFIMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_LKGOPCGFIMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_LKGOPCGFIMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJDBGOIAGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJJDBGOIAGH { static constexpr ::std::uintptr_t rva = 0x1E64E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJDBGOIAGH"; using Fn = Fn_MJJDBGOIAGH; };
    ::System::UInt32 MJJDBGOIAGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_MJJDBGOIAGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_MJJDBGOIAGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGMBBLCBEDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGMBBLCBEDO { static constexpr ::std::uintptr_t rva = 0x1E64EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMBBLCBEDO"; using Fn = Fn_CGMBBLCBEDO; };
    ::System::Void CGMBBLCBEDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_CGMBBLCBEDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_CGMBBLCBEDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJFNPKOJGBO = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_NJFNPKOJGBO { static constexpr ::std::uintptr_t rva = 0x1E64F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFNPKOJGBO"; using Fn = Fn_NJFNPKOJGBO; };
    ::System::Void NJFNPKOJGBO(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_NJFNPKOJGBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_NJFNPKOJGBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SpawnBrickList = ::Il2CppList<::HNLKNLJBHDD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnBrickList { static constexpr ::std::uintptr_t rva = 0x1E64F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnBrickList"; using Fn = Fn_get_SpawnBrickList; };
    ::Il2CppList<::HNLKNLJBHDD*>* get_SpawnBrickList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_GET_SPAWNBRICKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HNLKNLJBHDD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_GET_SPAWNBRICKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpawnBrickList = ::System::Void (*)(void*, ::Il2CppList<::HNLKNLJBHDD*>*, const ::MethodInfo*);
    struct Hook_set_SpawnBrickList { static constexpr ::std::uintptr_t rva = 0x1E64F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpawnBrickList"; using Fn = Fn_set_SpawnBrickList; };
    ::System::Void set_SpawnBrickList(::Il2CppList<::HNLKNLJBHDD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAANKDNLKHL_SET_SPAWNBRICKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HNLKNLJBHDD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAANKDNLKHL_SET_SPAWNBRICKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAANKDNLKHL) == 0x48, "IAANKDNLKHL size mismatch");
static_assert(offsetof(IAANKDNLKHL, EPLANKEGENE) == 0x10, "IAANKDNLKHL.EPLANKEGENE offset mismatch");
static_assert(offsetof(IAANKDNLKHL, NMNILJHPGOK) == 0x18, "IAANKDNLKHL.NMNILJHPGOK offset mismatch");
static_assert(offsetof(IAANKDNLKHL, m_SpawnBrickList_k_u_BackingField) == 0x20, "IAANKDNLKHL.m_SpawnBrickList_k_u_BackingField offset mismatch");
static_assert(offsetof(IAANKDNLKHL, OLOLCIBBIKP) == 0x28, "IAANKDNLKHL.OLOLCIBBIKP offset mismatch");
static_assert(offsetof(IAANKDNLKHL, PEGNAMLHJGA) == 0x29, "IAANKDNLKHL.PEGNAMLHJGA offset mismatch");
static_assert(offsetof(IAANKDNLKHL, BOHKGIMLCNH) == 0x2C, "IAANKDNLKHL.BOHKGIMLCNH offset mismatch");
static_assert(offsetof(IAANKDNLKHL, LPBOPKFCKPE) == 0x30, "IAANKDNLKHL.LPBOPKFCKPE offset mismatch");
static_assert(offsetof(IAANKDNLKHL, DDGIKPBHKAN) == 0x34, "IAANKDNLKHL.DDGIKPBHKAN offset mismatch");
static_assert(offsetof(IAANKDNLKHL, PGHEMEFGNFB) == 0x38, "IAANKDNLKHL.PGHEMEFGNFB offset mismatch");
static_assert(offsetof(IAANKDNLKHL, EMFCNMIDGAD) == 0x3C, "IAANKDNLKHL.EMFCNMIDGAD offset mismatch");
static_assert(offsetof(IAANKDNLKHL, MNAIACKPNFH) == 0x40, "IAANKDNLKHL.MNAIACKPNFH offset mismatch");
UNITYSDK_DIAG_POP
