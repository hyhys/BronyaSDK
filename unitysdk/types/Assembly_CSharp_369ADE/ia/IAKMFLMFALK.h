#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAKMFLMFALK_CTOR_OFFSET UNITYSDK_OFFSET(0x179047E0)
#define IAKMFLMFALK_GET_CARID_OFFSET UNITYSDK_OFFSET(0x17904720)
#define IAKMFLMFALK_SET_CARID_OFFSET UNITYSDK_OFFSET(0x17904730)
#define IAKMFLMFALK_GET_CARNUMBER_OFFSET UNITYSDK_OFFSET(0x17904740)
#define IAKMFLMFALK_SET_CARNUMBER_OFFSET UNITYSDK_OFFSET(0x17904750)
#define IAKMFLMFALK_GET_PARTIDLIST_OFFSET UNITYSDK_OFFSET(0x17904760)
#define IAKMFLMFALK_SET_PARTIDLIST_OFFSET UNITYSDK_OFFSET(0x17904770)
#define IAKMFLMFALK_GET_BASESTATMAP_OFFSET UNITYSDK_OFFSET(0x17904780)
#define IAKMFLMFALK_SET_BASESTATMAP_OFFSET UNITYSDK_OFFSET(0x17904790)
#define IAKMFLMFALK_GET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x179047A0)
#define IAKMFLMFALK_SET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x179047B0)
#define IAKMFLMFALK_GET_INITHEXCOLOR_OFFSET UNITYSDK_OFFSET(0x179047C0)
#define IAKMFLMFALK_SET_INITHEXCOLOR_OFFSET UNITYSDK_OFFSET(0x179047D0)

namespace offsets {
struct IAKMFLMFALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87142u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitHexColor_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PartIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SkillIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BaseStatMap_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CarNumber_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CarID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179047E0u;
    static constexpr ::std::uintptr_t kRva_get_CarID = 0x17904720u;
    static constexpr ::std::uintptr_t kRva_set_CarID = 0x17904730u;
    static constexpr ::std::uintptr_t kRva_get_CarNumber = 0x17904740u;
    static constexpr ::std::uintptr_t kRva_set_CarNumber = 0x17904750u;
    static constexpr ::std::uintptr_t kRva_get_PartIDList = 0x17904760u;
    static constexpr ::std::uintptr_t kRva_set_PartIDList = 0x17904770u;
    static constexpr ::std::uintptr_t kRva_get_BaseStatMap = 0x17904780u;
    static constexpr ::std::uintptr_t kRva_set_BaseStatMap = 0x17904790u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDList = 0x179047A0u;
    static constexpr ::std::uintptr_t kRva_set_SkillIDList = 0x179047B0u;
    static constexpr ::std::uintptr_t kRva_get_InitHexColor = 0x179047C0u;
    static constexpr ::std::uintptr_t kRva_set_InitHexColor = 0x179047D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAKMFLMFALK_TypeDefinitionIndex = 87142u;
#pragma pack(push, 1)
class IAKMFLMFALK : public ::Il2CppObject {
public:
    ::System::String* m_InitHexColor_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_PartIDList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_SkillIDList_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_BaseStatMap_k_u_BackingField; // 0x28
    ::System::UInt32 m_CarNumber_k_u_BackingField; // 0x30
    ::System::UInt32 m_CarID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179047E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarID { static constexpr ::std::uintptr_t rva = 0x17904720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarID"; using Fn = Fn_get_CarID; };
    ::System::UInt32 get_CarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_GET_CARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_GET_CARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarID { static constexpr ::std::uintptr_t rva = 0x17904730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarID"; using Fn = Fn_set_CarID; };
    ::System::Void set_CarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_SET_CARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_SET_CARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarNumber { static constexpr ::std::uintptr_t rva = 0x17904740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarNumber"; using Fn = Fn_get_CarNumber; };
    ::System::UInt32 get_CarNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_GET_CARNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_GET_CARNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarNumber { static constexpr ::std::uintptr_t rva = 0x17904750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarNumber"; using Fn = Fn_set_CarNumber; };
    ::System::Void set_CarNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_SET_CARNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_SET_CARNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartIDList { static constexpr ::std::uintptr_t rva = 0x17904760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartIDList"; using Fn = Fn_get_PartIDList; };
    ::Il2CppList<::System::UInt32>* get_PartIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_GET_PARTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_GET_PARTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PartIDList { static constexpr ::std::uintptr_t rva = 0x17904770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartIDList"; using Fn = Fn_set_PartIDList; };
    ::System::Void set_PartIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_SET_PARTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_SET_PARTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseStatMap = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseStatMap { static constexpr ::std::uintptr_t rva = 0x17904780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseStatMap"; using Fn = Fn_get_BaseStatMap; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_BaseStatMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_GET_BASESTATMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_GET_BASESTATMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseStatMap = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BaseStatMap { static constexpr ::std::uintptr_t rva = 0x17904790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseStatMap"; using Fn = Fn_set_BaseStatMap; };
    ::System::Void set_BaseStatMap(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_SET_BASESTATMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_SET_BASESTATMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDList { static constexpr ::std::uintptr_t rva = 0x179047A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDList"; using Fn = Fn_get_SkillIDList; };
    ::Il2CppList<::System::UInt32>* get_SkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_GET_SKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_GET_SKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SkillIDList { static constexpr ::std::uintptr_t rva = 0x179047B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIDList"; using Fn = Fn_set_SkillIDList; };
    ::System::Void set_SkillIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_SET_SKILLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_SET_SKILLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitHexColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitHexColor { static constexpr ::std::uintptr_t rva = 0x179047C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitHexColor"; using Fn = Fn_get_InitHexColor; };
    ::System::String* get_InitHexColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_GET_INITHEXCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_GET_INITHEXCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitHexColor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InitHexColor { static constexpr ::std::uintptr_t rva = 0x179047D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitHexColor"; using Fn = Fn_set_InitHexColor; };
    ::System::Void set_InitHexColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKMFLMFALK_SET_INITHEXCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKMFLMFALK_SET_INITHEXCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAKMFLMFALK) == 0x38, "IAKMFLMFALK size mismatch");
static_assert(offsetof(IAKMFLMFALK, m_InitHexColor_k_u_BackingField) == 0x10, "IAKMFLMFALK.m_InitHexColor_k_u_BackingField offset mismatch");
static_assert(offsetof(IAKMFLMFALK, m_PartIDList_k_u_BackingField) == 0x18, "IAKMFLMFALK.m_PartIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(IAKMFLMFALK, m_SkillIDList_k_u_BackingField) == 0x20, "IAKMFLMFALK.m_SkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(IAKMFLMFALK, m_BaseStatMap_k_u_BackingField) == 0x28, "IAKMFLMFALK.m_BaseStatMap_k_u_BackingField offset mismatch");
static_assert(offsetof(IAKMFLMFALK, m_CarNumber_k_u_BackingField) == 0x30, "IAKMFLMFALK.m_CarNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(IAKMFLMFALK, m_CarID_k_u_BackingField) == 0x34, "IAKMFLMFALK.m_CarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
