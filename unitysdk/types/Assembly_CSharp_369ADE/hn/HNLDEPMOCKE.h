#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationKind.h"

#define HNLDEPMOCKE_CTOR_OFFSET UNITYSDK_OFFSET(0x17880A10)
#define HNLDEPMOCKE_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0x17880970)
#define HNLDEPMOCKE_SET_GENERATION_OFFSET UNITYSDK_OFFSET(0x17880980)
#define HNLDEPMOCKE_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x17880990)
#define HNLDEPMOCKE_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x178809A0)
#define HNLDEPMOCKE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x178809B0)
#define HNLDEPMOCKE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x178809C0)
#define HNLDEPMOCKE_GET_KIND_OFFSET UNITYSDK_OFFSET(0x178809D0)
#define HNLDEPMOCKE_SET_KIND_OFFSET UNITYSDK_OFFSET(0x178809E0)
#define HNLDEPMOCKE_GET_SAVEDBOSSLINEUP_OFFSET UNITYSDK_OFFSET(0x178809F0)
#define HNLDEPMOCKE_SET_SAVEDBOSSLINEUP_OFFSET UNITYSDK_OFFSET(0x17880A00)

namespace offsets {
struct HNLDEPMOCKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87741u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SavedBossLineup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Generation_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17880A10u;
    static constexpr ::std::uintptr_t kRva_get_Generation = 0x17880970u;
    static constexpr ::std::uintptr_t kRva_set_Generation = 0x17880980u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0x17880990u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0x178809A0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x178809B0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x178809C0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0x178809D0u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0x178809E0u;
    static constexpr ::std::uintptr_t kRva_get_SavedBossLineup = 0x178809F0u;
    static constexpr ::std::uintptr_t kRva_set_SavedBossLineup = 0x17880A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLDEPMOCKE_TypeDefinitionIndex = 87741u;
#pragma pack(push, 1)
class HNLDEPMOCKE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SavedBossLineup_k_u_BackingField; // 0x10
    ::EAEAHAEBJCH* m_Level_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityBangboo::BangbooPreparationKind m_Kind_k_u_BackingField; // 0x24
    ::System::UInt32 m_Generation_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17880A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Generation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Generation { static constexpr ::std::uintptr_t rva = 0x17880970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Generation"; using Fn = Fn_get_Generation; };
    ::System::UInt32 get_Generation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_GET_GENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_GET_GENERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Generation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Generation { static constexpr ::std::uintptr_t rva = 0x17880980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Generation"; using Fn = Fn_set_Generation; };
    ::System::Void set_Generation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_SET_GENERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_SET_GENERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0x17880990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0x178809A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::EAEAHAEBJCH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x178809B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::EAEAHAEBJCH* get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_GET_LEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAEAHAEBJCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::EAEAHAEBJCH*, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x178809C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::EAEAHAEBJCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAEAHAEBJCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::ActivityBangboo::BangbooPreparationKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0x178809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ActivityBangboo::BangbooPreparationKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooPreparationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0x178809E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooPreparationKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SavedBossLineup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedBossLineup { static constexpr ::std::uintptr_t rva = 0x178809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedBossLineup"; using Fn = Fn_get_SavedBossLineup; };
    ::Il2CppObject* get_SavedBossLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_GET_SAVEDBOSSLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_GET_SAVEDBOSSLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SavedBossLineup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SavedBossLineup { static constexpr ::std::uintptr_t rva = 0x17880A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SavedBossLineup"; using Fn = Fn_set_SavedBossLineup; };
    ::System::Void set_SavedBossLineup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLDEPMOCKE_SET_SAVEDBOSSLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLDEPMOCKE_SET_SAVEDBOSSLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLDEPMOCKE) == 0x30, "HNLDEPMOCKE size mismatch");
static_assert(offsetof(HNLDEPMOCKE, m_SavedBossLineup_k_u_BackingField) == 0x10, "HNLDEPMOCKE.m_SavedBossLineup_k_u_BackingField offset mismatch");
static_assert(offsetof(HNLDEPMOCKE, m_Level_k_u_BackingField) == 0x18, "HNLDEPMOCKE.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(HNLDEPMOCKE, m_LevelID_k_u_BackingField) == 0x20, "HNLDEPMOCKE.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(HNLDEPMOCKE, m_Kind_k_u_BackingField) == 0x24, "HNLDEPMOCKE.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(HNLDEPMOCKE, m_Generation_k_u_BackingField) == 0x28, "HNLDEPMOCKE.m_Generation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
