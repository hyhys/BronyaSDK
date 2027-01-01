#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFMNBJEMDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC66C850)
#define LFMNBJEMDIK_FNMGEABFIIE_OFFSET UNITYSDK_OFFSET(0xC66C880)
#define LFMNBJEMDIK_GET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xC66CBA0)
#define LFMNBJEMDIK_SET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xC66CBB0)
#define LFMNBJEMDIK_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0xC66CBC0)
#define LFMNBJEMDIK_SET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0xC66CBD0)
#define LFMNBJEMDIK_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xC66CBE0)
#define LFMNBJEMDIK_OJAKJDAJCNN_OFFSET UNITYSDK_OFFSET(0xC66CC30)
#define LFMNBJEMDIK_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0xC66CAB0)
#define LFMNBJEMDIK_FNNOGPKFALG_OFFSET UNITYSDK_OFFSET(0xC66CB00)
#define LFMNBJEMDIK_GDFOOPJDGKM_OFFSET UNITYSDK_OFFSET(0xC66CB50)
#define LFMNBJEMDIK_GET_OVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xC66CC80)
#define LFMNBJEMDIK_SET_OVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xC66CC90)

namespace offsets {
struct LFMNBJEMDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71300u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PHBOMHANOOM = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_m_BehaviorID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PassengerID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC66C850u;
    static constexpr ::std::uintptr_t kRva_FNMGEABFIIE = 0xC66C880u;
    static constexpr ::std::uintptr_t kRva_get_PassengerID = 0xC66CBA0u;
    static constexpr ::std::uintptr_t kRva_set_PassengerID = 0xC66CBB0u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorID = 0xC66CBC0u;
    static constexpr ::std::uintptr_t kRva_set_BehaviorID = 0xC66CBD0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xC66CBE0u;
    static constexpr ::std::uintptr_t kRva_OJAKJDAJCNN = 0xC66CC30u;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0xC66CAB0u;
    static constexpr ::std::uintptr_t kRva_FNNOGPKFALG = 0xC66CB00u;
    static constexpr ::std::uintptr_t kRva_GDFOOPJDGKM = 0xC66CB50u;
    static constexpr ::std::uintptr_t kRva_get_OverrideInfo = 0xC66CC80u;
    static constexpr ::std::uintptr_t kRva_set_OverrideInfo = 0xC66CC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFMNBJEMDIK_TypeDefinitionIndex = 71300u;
#pragma pack(push, 1)
class LFMNBJEMDIK : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelNPCInfoOverride* m_OverrideInfo_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* PHBOMHANOOM; // 0x18
    ::RPG::GameCore::PassengerBehaviorConfigRow* IGHAHBNLIJA; // 0x20
    ::System::UInt32 m_BehaviorID_k_u_BackingField; // 0x28
    ::System::UInt32 m_PassengerID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TrainPassengerConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC66C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TrainPassengerConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPassengerConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNMGEABFIIE = ::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*);
    struct Hook_FNMGEABFIIE { static constexpr ::std::uintptr_t rva = 0xC66C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMGEABFIIE"; using Fn = Fn_FNMGEABFIIE; };
    ::System::Void FNMGEABFIIE(::DEEJKBIMHAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_FNMGEABFIIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_FNMGEABFIIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassengerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerID { static constexpr ::std::uintptr_t rva = 0xC66CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerID"; using Fn = Fn_get_PassengerID; };
    ::System::UInt32 get_PassengerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_GET_PASSENGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_GET_PASSENGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassengerID { static constexpr ::std::uintptr_t rva = 0xC66CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerID"; using Fn = Fn_set_PassengerID; };
    ::System::Void set_PassengerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_SET_PASSENGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_SET_PASSENGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BehaviorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorID { static constexpr ::std::uintptr_t rva = 0xC66CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorID"; using Fn = Fn_get_BehaviorID; };
    ::System::UInt32 get_BehaviorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_GET_BEHAVIORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_GET_BEHAVIORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BehaviorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BehaviorID { static constexpr ::std::uintptr_t rva = 0xC66CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BehaviorID"; using Fn = Fn_set_BehaviorID; };
    ::System::Void set_BehaviorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_SET_BEHAVIORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_SET_BEHAVIORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xC66CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJAKJDAJCNN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OJAKJDAJCNN { static constexpr ::std::uintptr_t rva = 0xC66CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAKJDAJCNN"; using Fn = Fn_OJAKJDAJCNN; };
    ::System::UInt32 OJAKJDAJCNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_OJAKJDAJCNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_OJAKJDAJCNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIEIGBIMEMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0xC66CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::UInt32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNNOGPKFALG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FNNOGPKFALG { static constexpr ::std::uintptr_t rva = 0xC66CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNOGPKFALG"; using Fn = Fn_FNNOGPKFALG; };
    ::System::UInt32 FNNOGPKFALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_FNNOGPKFALG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_FNNOGPKFALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDFOOPJDGKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDFOOPJDGKM { static constexpr ::std::uintptr_t rva = 0xC66CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFOOPJDGKM"; using Fn = Fn_GDFOOPJDGKM; };
    ::System::UInt32 GDFOOPJDGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_GDFOOPJDGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_GDFOOPJDGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideInfo = ::RPG::GameCore::LevelNPCInfoOverride* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideInfo { static constexpr ::std::uintptr_t rva = 0xC66CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideInfo"; using Fn = Fn_get_OverrideInfo; };
    ::RPG::GameCore::LevelNPCInfoOverride* get_OverrideInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_GET_OVERRIDEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfoOverride* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_GET_OVERRIDEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfoOverride*, const ::MethodInfo*);
    struct Hook_set_OverrideInfo { static constexpr ::std::uintptr_t rva = 0xC66CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideInfo"; using Fn = Fn_set_OverrideInfo; };
    ::System::Void set_OverrideInfo(::RPG::GameCore::LevelNPCInfoOverride* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMNBJEMDIK_SET_OVERRIDEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfoOverride*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMNBJEMDIK_SET_OVERRIDEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFMNBJEMDIK) == 0x30, "LFMNBJEMDIK size mismatch");
static_assert(offsetof(LFMNBJEMDIK, m_OverrideInfo_k_u_BackingField) == 0x10, "LFMNBJEMDIK.m_OverrideInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LFMNBJEMDIK, PHBOMHANOOM) == 0x18, "LFMNBJEMDIK.PHBOMHANOOM offset mismatch");
static_assert(offsetof(LFMNBJEMDIK, IGHAHBNLIJA) == 0x20, "LFMNBJEMDIK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LFMNBJEMDIK, m_BehaviorID_k_u_BackingField) == 0x28, "LFMNBJEMDIK.m_BehaviorID_k_u_BackingField offset mismatch");
static_assert(offsetof(LFMNBJEMDIK, m_PassengerID_k_u_BackingField) == 0x2C, "LFMNBJEMDIK.m_PassengerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
