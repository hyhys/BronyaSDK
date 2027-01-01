#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooHoleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MPDCILLJHAG_CTOR_OFFSET UNITYSDK_OFFSET(0xCA96E00)
#define MPDCILLJHAG_GET_ID_OFFSET UNITYSDK_OFFSET(0xCA96C20)
#define MPDCILLJHAG_GET_HOLETYPE_OFFSET UNITYSDK_OFFSET(0xCA96C30)
#define MPDCILLJHAG_SET_HOLETYPE_OFFSET UNITYSDK_OFFSET(0xCA96C40)
#define MPDCILLJHAG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCA96C50)
#define MPDCILLJHAG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCA96C60)
#define MPDCILLJHAG_GET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0xCA96C70)
#define MPDCILLJHAG_SET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0xCA96C80)
#define MPDCILLJHAG_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96C90)
#define MPDCILLJHAG_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96CA0)
#define MPDCILLJHAG_GET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96CB0)
#define MPDCILLJHAG_SET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96CC0)
#define MPDCILLJHAG_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xCA96CD0)
#define MPDCILLJHAG_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xCA96CE0)
#define MPDCILLJHAG_GET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xCA96CF0)
#define MPDCILLJHAG_SET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xCA96D00)
#define MPDCILLJHAG_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xCA96D10)
#define MPDCILLJHAG_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xCA96D20)
#define MPDCILLJHAG_KPGODAEJIMM_OFFSET UNITYSDK_OFFSET(0xCA96D30)
#define MPDCILLJHAG_IGJJMLEJELD_OFFSET UNITYSDK_OFFSET(0xCA96D80)
#define MPDCILLJHAG_MPLMAKENGIA_OFFSET UNITYSDK_OFFSET(0xCA96E10)
#define MPDCILLJHAG_GBGPHNLJDAO_OFFSET UNITYSDK_OFFSET(0xCA970C0)
#define MPDCILLJHAG_LLEPNCCEILB_OFFSET UNITYSDK_OFFSET(0xCA97150)
#define MPDCILLJHAG_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xCA971F0)
#define MPDCILLJHAG_INFKOIPPBKC_OFFSET UNITYSDK_OFFSET(0xCA97230)
#define MPDCILLJHAG_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xCA97280)

namespace offsets {
struct MPDCILLJHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87683u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HoleType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsNewlyUnlocked_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_IsCompleted_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_MaxWave_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA96E00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCA96C20u;
    static constexpr ::std::uintptr_t kRva_get_HoleType = 0xCA96C30u;
    static constexpr ::std::uintptr_t kRva_set_HoleType = 0xCA96C40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCA96C50u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCA96C60u;
    static constexpr ::std::uintptr_t kRva_get_LevelIDs = 0xCA96C70u;
    static constexpr ::std::uintptr_t kRva_set_LevelIDs = 0xCA96C80u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xCA96C90u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xCA96CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewlyUnlocked = 0xCA96CB0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewlyUnlocked = 0xCA96CC0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xCA96CD0u;
    static constexpr ::std::uintptr_t kRva_set_IsCompleted = 0xCA96CE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxWave = 0xCA96CF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxWave = 0xCA96D00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xCA96D10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWave = 0xCA96D20u;
    static constexpr ::std::uintptr_t kRva_KPGODAEJIMM = 0xCA96D30u;
    static constexpr ::std::uintptr_t kRva_IGJJMLEJELD = 0xCA96D80u;
    static constexpr ::std::uintptr_t kRva_MPLMAKENGIA = 0xCA96E10u;
    static constexpr ::std::uintptr_t kRva_GBGPHNLJDAO = 0xCA970C0u;
    static constexpr ::std::uintptr_t kRva_LLEPNCCEILB = 0xCA97150u;
    static constexpr ::std::uintptr_t kRva_CNMHDHOFBGJ = 0xCA971F0u;
    static constexpr ::std::uintptr_t kRva_INFKOIPPBKC = 0xCA97230u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0xCA97280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPDCILLJHAG_TypeDefinitionIndex = 87683u;
#pragma pack(push, 1)
class MPDCILLJHAG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_LevelIDs_k_u_BackingField; // 0x10
    ::RPG::GameCore::BangbooHoleType m_HoleType_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurrentWave_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x24
    ::System::Boolean m_IsNewlyUnlocked_k_u_BackingField; // 0x25
    ::System::Boolean m_IsCompleted_k_u_BackingField; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::UInt32 m_MaxWave_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA96E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCA96C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoleType = ::RPG::GameCore::BangbooHoleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoleType { static constexpr ::std::uintptr_t rva = 0xCA96C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoleType"; using Fn = Fn_get_HoleType; };
    ::RPG::GameCore::BangbooHoleType get_HoleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_HOLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooHoleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_HOLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoleType = ::System::Void (*)(void*, ::RPG::GameCore::BangbooHoleType, const ::MethodInfo*);
    struct Hook_set_HoleType { static constexpr ::std::uintptr_t rva = 0xCA96C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoleType"; using Fn = Fn_set_HoleType; };
    ::System::Void set_HoleType(::RPG::GameCore::BangbooHoleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_HOLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooHoleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_HOLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCA96C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCA96C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIDs { static constexpr ::std::uintptr_t rva = 0xCA96C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIDs"; using Fn = Fn_get_LevelIDs; };
    ::Il2CppObject* get_LevelIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_LEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_LEVELIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LevelIDs { static constexpr ::std::uintptr_t rva = 0xCA96C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelIDs"; using Fn = Fn_set_LevelIDs; };
    ::System::Void set_LevelIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_LEVELIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_LEVELIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xCA96C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xCA96CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewlyUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewlyUnlocked { static constexpr ::std::uintptr_t rva = 0xCA96CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewlyUnlocked"; using Fn = Fn_get_IsNewlyUnlocked; };
    ::System::Boolean get_IsNewlyUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_ISNEWLYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_ISNEWLYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewlyUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewlyUnlocked { static constexpr ::std::uintptr_t rva = 0xCA96CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewlyUnlocked"; using Fn = Fn_set_IsNewlyUnlocked; };
    ::System::Void set_IsNewlyUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_ISNEWLYUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_ISNEWLYUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xCA96CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleted { static constexpr ::std::uintptr_t rva = 0xCA96CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleted"; using Fn = Fn_set_IsCompleted; };
    ::System::Void set_IsCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_ISCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_ISCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWave { static constexpr ::std::uintptr_t rva = 0xCA96CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWave"; using Fn = Fn_get_MaxWave; };
    ::System::UInt32 get_MaxWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_MAXWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_MAXWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxWave { static constexpr ::std::uintptr_t rva = 0xCA96D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxWave"; using Fn = Fn_set_MaxWave; };
    ::System::Void set_MaxWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_MAXWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_MAXWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xCA96D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::System::UInt32 get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GET_CURRENTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentWave { static constexpr ::std::uintptr_t rva = 0xCA96D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWave"; using Fn = Fn_set_CurrentWave; };
    ::System::Void set_CurrentWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_SET_CURRENTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_SET_CURRENTWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPGODAEJIMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPGODAEJIMM { static constexpr ::std::uintptr_t rva = 0xCA96D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGODAEJIMM"; using Fn = Fn_KPGODAEJIMM; };
    ::System::Boolean KPGODAEJIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_KPGODAEJIMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_KPGODAEJIMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGJJMLEJELD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IGJJMLEJELD { static constexpr ::std::uintptr_t rva = 0xCA96D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGJJMLEJELD"; using Fn = Fn_IGJJMLEJELD; };
    ::System::Boolean IGJJMLEJELD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_IGJJMLEJELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_IGJJMLEJELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPLMAKENGIA = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MPLMAKENGIA { static constexpr ::std::uintptr_t rva = 0xCA96E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLMAKENGIA"; using Fn = Fn_MPLMAKENGIA; };
    ::System::Boolean MPLMAKENGIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_MPLMAKENGIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_MPLMAKENGIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBGPHNLJDAO = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GBGPHNLJDAO { static constexpr ::std::uintptr_t rva = 0xCA970C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGPHNLJDAO"; using Fn = Fn_GBGPHNLJDAO; };
    ::System::Void GBGPHNLJDAO(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_GBGPHNLJDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_GBGPHNLJDAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLEPNCCEILB = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLEPNCCEILB { static constexpr ::std::uintptr_t rva = 0xCA97150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEPNCCEILB"; using Fn = Fn_LLEPNCCEILB; };
    ::System::Void LLEPNCCEILB(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_LLEPNCCEILB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_LLEPNCCEILB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNMHDHOFBGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNMHDHOFBGJ { static constexpr ::std::uintptr_t rva = 0xCA971F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMHDHOFBGJ"; using Fn = Fn_CNMHDHOFBGJ; };
    ::System::Void CNMHDHOFBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_CNMHDHOFBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_CNMHDHOFBGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INFKOIPPBKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INFKOIPPBKC { static constexpr ::std::uintptr_t rva = 0xCA97230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFKOIPPBKC"; using Fn = Fn_INFKOIPPBKC; };
    ::System::Boolean INFKOIPPBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_INFKOIPPBKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_INFKOIPPBKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0xCA97280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDCILLJHAG_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDCILLJHAG_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPDCILLJHAG) == 0x40, "MPDCILLJHAG size mismatch");
static_assert(offsetof(MPDCILLJHAG, m_LevelIDs_k_u_BackingField) == 0x10, "MPDCILLJHAG.m_LevelIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_HoleType_k_u_BackingField) == 0x18, "MPDCILLJHAG.m_HoleType_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_CurrentWave_k_u_BackingField) == 0x1C, "MPDCILLJHAG.m_CurrentWave_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_ID_k_u_BackingField) == 0x20, "MPDCILLJHAG.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_IsUnlocked_k_u_BackingField) == 0x24, "MPDCILLJHAG.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_IsNewlyUnlocked_k_u_BackingField) == 0x25, "MPDCILLJHAG.m_IsNewlyUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_IsCompleted_k_u_BackingField) == 0x26, "MPDCILLJHAG.m_IsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_MaxWave_k_u_BackingField) == 0x28, "MPDCILLJHAG.m_MaxWave_k_u_BackingField offset mismatch");
static_assert(offsetof(MPDCILLJHAG, m_Name_k_u_BackingField) == 0x30, "MPDCILLJHAG.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
