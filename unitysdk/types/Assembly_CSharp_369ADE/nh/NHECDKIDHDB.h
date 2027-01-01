#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHECDKIDHDB_CTOR_OFFSET UNITYSDK_OFFSET(0xCC44010)
#define NHECDKIDHDB_GET_VISITORID_OFFSET UNITYSDK_OFFSET(0xCC44320)
#define NHECDKIDHDB_SET_VISITORID_OFFSET UNITYSDK_OFFSET(0xCC44330)
#define NHECDKIDHDB_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0xCC44340)
#define NHECDKIDHDB_SET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0xCC44350)
#define NHECDKIDHDB_GET_ISMEET_OFFSET UNITYSDK_OFFSET(0xCC44360)
#define NHECDKIDHDB_SET_ISMEET_OFFSET UNITYSDK_OFFSET(0xCC44370)
#define NHECDKIDHDB_CLDOHKHNDIL_OFFSET UNITYSDK_OFFSET(0xCC44380)
#define NHECDKIDHDB_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0xCC44230)
#define NHECDKIDHDB_FNNOGPKFALG_OFFSET UNITYSDK_OFFSET(0xCC44280)
#define NHECDKIDHDB_GDFOOPJDGKM_OFFSET UNITYSDK_OFFSET(0xCC442D0)
#define NHECDKIDHDB_HLBDOMHHMNK_OFFSET UNITYSDK_OFFSET(0xCC443D0)
#define NHECDKIDHDB_GET_OVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xCC44420)
#define NHECDKIDHDB_SET_OVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xCC44430)
#define NHECDKIDHDB_EPAMIIDFNEA_OFFSET UNITYSDK_OFFSET(0xCC44440)

namespace offsets {
struct NHECDKIDHDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71307u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BehaviorID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsMeet_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_VisitorID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC44010u;
    static constexpr ::std::uintptr_t kRva_get_VisitorID = 0xCC44320u;
    static constexpr ::std::uintptr_t kRva_set_VisitorID = 0xCC44330u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorID = 0xCC44340u;
    static constexpr ::std::uintptr_t kRva_set_BehaviorID = 0xCC44350u;
    static constexpr ::std::uintptr_t kRva_get_IsMeet = 0xCC44360u;
    static constexpr ::std::uintptr_t kRva_set_IsMeet = 0xCC44370u;
    static constexpr ::std::uintptr_t kRva_CLDOHKHNDIL = 0xCC44380u;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0xCC44230u;
    static constexpr ::std::uintptr_t kRva_FNNOGPKFALG = 0xCC44280u;
    static constexpr ::std::uintptr_t kRva_GDFOOPJDGKM = 0xCC442D0u;
    static constexpr ::std::uintptr_t kRva_HLBDOMHHMNK = 0xCC443D0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideInfo = 0xCC44420u;
    static constexpr ::std::uintptr_t kRva_set_OverrideInfo = 0xCC44430u;
    static constexpr ::std::uintptr_t kRva_EPAMIIDFNEA = 0xCC44440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHECDKIDHDB_TypeDefinitionIndex = 71307u;
#pragma pack(push, 1)
class NHECDKIDHDB : public ::Il2CppObject {
public:
    ::RPG::GameCore::VisitorBehaviorConfigRow* IGHAHBNLIJA; // 0x10
    ::RPG::GameCore::LevelNPCInfoOverride* m_OverrideInfo_k_u_BackingField; // 0x18
    ::System::UInt32 m_BehaviorID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsMeet_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_VisitorID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC44010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_VisitorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorID { static constexpr ::std::uintptr_t rva = 0xCC44320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorID"; using Fn = Fn_get_VisitorID; };
    ::System::UInt32 get_VisitorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_GET_VISITORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_GET_VISITORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisitorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VisitorID { static constexpr ::std::uintptr_t rva = 0xCC44330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisitorID"; using Fn = Fn_set_VisitorID; };
    ::System::Void set_VisitorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_SET_VISITORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_SET_VISITORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BehaviorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorID { static constexpr ::std::uintptr_t rva = 0xCC44340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorID"; using Fn = Fn_get_BehaviorID; };
    ::System::UInt32 get_BehaviorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_GET_BEHAVIORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_GET_BEHAVIORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BehaviorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BehaviorID { static constexpr ::std::uintptr_t rva = 0xCC44350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BehaviorID"; using Fn = Fn_set_BehaviorID; };
    ::System::Void set_BehaviorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_SET_BEHAVIORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_SET_BEHAVIORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMeet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMeet { static constexpr ::std::uintptr_t rva = 0xCC44360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMeet"; using Fn = Fn_get_IsMeet; };
    ::System::Boolean get_IsMeet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_GET_ISMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_GET_ISMEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMeet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMeet { static constexpr ::std::uintptr_t rva = 0xCC44370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMeet"; using Fn = Fn_set_IsMeet; };
    ::System::Void set_IsMeet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_SET_ISMEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_SET_ISMEET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLDOHKHNDIL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLDOHKHNDIL { static constexpr ::std::uintptr_t rva = 0xCC44380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDOHKHNDIL"; using Fn = Fn_CLDOHKHNDIL; };
    ::System::Void CLDOHKHNDIL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_CLDOHKHNDIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_CLDOHKHNDIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIEIGBIMEMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0xCC44230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::UInt32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNNOGPKFALG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FNNOGPKFALG { static constexpr ::std::uintptr_t rva = 0xCC44280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNOGPKFALG"; using Fn = Fn_FNNOGPKFALG; };
    ::System::UInt32 FNNOGPKFALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_FNNOGPKFALG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_FNNOGPKFALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDFOOPJDGKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDFOOPJDGKM { static constexpr ::std::uintptr_t rva = 0xCC442D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFOOPJDGKM"; using Fn = Fn_GDFOOPJDGKM; };
    ::System::UInt32 GDFOOPJDGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_GDFOOPJDGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_GDFOOPJDGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLBDOMHHMNK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HLBDOMHHMNK { static constexpr ::std::uintptr_t rva = 0xCC443D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBDOMHHMNK"; using Fn = Fn_HLBDOMHHMNK; };
    ::System::UInt32 HLBDOMHHMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_HLBDOMHHMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_HLBDOMHHMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideInfo = ::RPG::GameCore::LevelNPCInfoOverride* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideInfo { static constexpr ::std::uintptr_t rva = 0xCC44420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideInfo"; using Fn = Fn_get_OverrideInfo; };
    ::RPG::GameCore::LevelNPCInfoOverride* get_OverrideInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_GET_OVERRIDEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfoOverride* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_GET_OVERRIDEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfoOverride*, const ::MethodInfo*);
    struct Hook_set_OverrideInfo { static constexpr ::std::uintptr_t rva = 0xCC44430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideInfo"; using Fn = Fn_set_OverrideInfo; };
    ::System::Void set_OverrideInfo(::RPG::GameCore::LevelNPCInfoOverride* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_SET_OVERRIDEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfoOverride*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_SET_OVERRIDEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPAMIIDFNEA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPAMIIDFNEA { static constexpr ::std::uintptr_t rva = 0xCC44440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPAMIIDFNEA"; using Fn = Fn_EPAMIIDFNEA; };
    ::System::UInt32 EPAMIIDFNEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECDKIDHDB_EPAMIIDFNEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECDKIDHDB_EPAMIIDFNEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHECDKIDHDB) == 0x30, "NHECDKIDHDB size mismatch");
static_assert(offsetof(NHECDKIDHDB, IGHAHBNLIJA) == 0x10, "NHECDKIDHDB.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NHECDKIDHDB, m_OverrideInfo_k_u_BackingField) == 0x18, "NHECDKIDHDB.m_OverrideInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(NHECDKIDHDB, m_BehaviorID_k_u_BackingField) == 0x20, "NHECDKIDHDB.m_BehaviorID_k_u_BackingField offset mismatch");
static_assert(offsetof(NHECDKIDHDB, m_IsMeet_k_u_BackingField) == 0x24, "NHECDKIDHDB.m_IsMeet_k_u_BackingField offset mismatch");
static_assert(offsetof(NHECDKIDHDB, m_VisitorID_k_u_BackingField) == 0x28, "NHECDKIDHDB.m_VisitorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
