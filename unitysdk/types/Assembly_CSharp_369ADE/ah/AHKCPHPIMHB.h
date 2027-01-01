#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHKCPHPIMHB_CTOR_OFFSET UNITYSDK_OFFSET(0xF58EA40)
#define AHKCPHPIMHB_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xF58E980)
#define AHKCPHPIMHB_SET_HOLEID_OFFSET UNITYSDK_OFFSET(0xF58E990)
#define AHKCPHPIMHB_GET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xF58E9A0)
#define AHKCPHPIMHB_SET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xF58E9B0)
#define AHKCPHPIMHB_GET_SELECTEDBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0xF58E9C0)
#define AHKCPHPIMHB_SET_SELECTEDBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0xF58E9D0)
#define AHKCPHPIMHB_GET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xF58E9E0)
#define AHKCPHPIMHB_SET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xF58E9F0)
#define AHKCPHPIMHB_GET_BOARD_OFFSET UNITYSDK_OFFSET(0xF58EA00)
#define AHKCPHPIMHB_SET_BOARD_OFFSET UNITYSDK_OFFSET(0xF58EA10)
#define AHKCPHPIMHB_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xF58EA20)
#define AHKCPHPIMHB_SET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xF58EA30)

namespace offsets {
struct AHKCPHPIMHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87845u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Statistics_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedBangbooIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Board_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentLevelID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HoleID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentEnergy_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58EA40u;
    static constexpr ::std::uintptr_t kRva_get_HoleID = 0xF58E980u;
    static constexpr ::std::uintptr_t kRva_set_HoleID = 0xF58E990u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelID = 0xF58E9A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevelID = 0xF58E9B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedBangbooIDs = 0xF58E9C0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedBangbooIDs = 0xF58E9D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnergy = 0xF58E9E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEnergy = 0xF58E9F0u;
    static constexpr ::std::uintptr_t kRva_get_Board = 0xF58EA00u;
    static constexpr ::std::uintptr_t kRva_set_Board = 0xF58EA10u;
    static constexpr ::std::uintptr_t kRva_get_Statistics = 0xF58EA20u;
    static constexpr ::std::uintptr_t kRva_set_Statistics = 0xF58EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHKCPHPIMHB_TypeDefinitionIndex = 87845u;
#pragma pack(push, 1)
class AHKCPHPIMHB : public ::Il2CppObject {
public:
    ::ECJCDMMAKAK* m_Statistics_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_SelectedBangbooIDs_k_u_BackingField; // 0x18
    ::LJOFKHCIOBL* m_Board_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurrentLevelID_k_u_BackingField; // 0x28
    ::System::UInt32 m_HoleID_k_u_BackingField; // 0x2C
    ::System::Int32 m_CurrentEnergy_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoleID { static constexpr ::std::uintptr_t rva = 0xF58E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoleID"; using Fn = Fn_get_HoleID; };
    ::System::UInt32 get_HoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_GET_HOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_GET_HOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HoleID { static constexpr ::std::uintptr_t rva = 0xF58E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoleID"; using Fn = Fn_set_HoleID; };
    ::System::Void set_HoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_SET_HOLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_SET_HOLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelID { static constexpr ::std::uintptr_t rva = 0xF58E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelID"; using Fn = Fn_get_CurrentLevelID; };
    ::System::UInt32 get_CurrentLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_GET_CURRENTLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_GET_CURRENTLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentLevelID { static constexpr ::std::uintptr_t rva = 0xF58E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevelID"; using Fn = Fn_set_CurrentLevelID; };
    ::System::Void set_CurrentLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_SET_CURRENTLEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_SET_CURRENTLEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedBangbooIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedBangbooIDs { static constexpr ::std::uintptr_t rva = 0xF58E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedBangbooIDs"; using Fn = Fn_get_SelectedBangbooIDs; };
    ::Il2CppList<::System::UInt32>* get_SelectedBangbooIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_GET_SELECTEDBANGBOOIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_GET_SELECTEDBANGBOOIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedBangbooIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectedBangbooIDs { static constexpr ::std::uintptr_t rva = 0xF58E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedBangbooIDs"; using Fn = Fn_set_SelectedBangbooIDs; };
    ::System::Void set_SelectedBangbooIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_SET_SELECTEDBANGBOOIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_SET_SELECTEDBANGBOOIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEnergy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0xF58E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEnergy"; using Fn = Fn_get_CurrentEnergy; };
    ::System::Int32 get_CurrentEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_GET_CURRENTENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_GET_CURRENTENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEnergy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0xF58E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEnergy"; using Fn = Fn_set_CurrentEnergy; };
    ::System::Void set_CurrentEnergy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_SET_CURRENTENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_SET_CURRENTENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Board = ::LJOFKHCIOBL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Board { static constexpr ::std::uintptr_t rva = 0xF58EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Board"; using Fn = Fn_get_Board; };
    ::LJOFKHCIOBL* get_Board(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_GET_BOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJOFKHCIOBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_GET_BOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Board = ::System::Void (*)(void*, ::LJOFKHCIOBL*, const ::MethodInfo*);
    struct Hook_set_Board { static constexpr ::std::uintptr_t rva = 0xF58EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Board"; using Fn = Fn_set_Board; };
    ::System::Void set_Board(::LJOFKHCIOBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_SET_BOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJOFKHCIOBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_SET_BOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Statistics = ::ECJCDMMAKAK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Statistics { static constexpr ::std::uintptr_t rva = 0xF58EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Statistics"; using Fn = Fn_get_Statistics; };
    ::ECJCDMMAKAK* get_Statistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_GET_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJCDMMAKAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_GET_STATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Statistics = ::System::Void (*)(void*, ::ECJCDMMAKAK*, const ::MethodInfo*);
    struct Hook_set_Statistics { static constexpr ::std::uintptr_t rva = 0xF58EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Statistics"; using Fn = Fn_set_Statistics; };
    ::System::Void set_Statistics(::ECJCDMMAKAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPHPIMHB_SET_STATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECJCDMMAKAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPHPIMHB_SET_STATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHKCPHPIMHB) == 0x38, "AHKCPHPIMHB size mismatch");
static_assert(offsetof(AHKCPHPIMHB, m_Statistics_k_u_BackingField) == 0x10, "AHKCPHPIMHB.m_Statistics_k_u_BackingField offset mismatch");
static_assert(offsetof(AHKCPHPIMHB, m_SelectedBangbooIDs_k_u_BackingField) == 0x18, "AHKCPHPIMHB.m_SelectedBangbooIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(AHKCPHPIMHB, m_Board_k_u_BackingField) == 0x20, "AHKCPHPIMHB.m_Board_k_u_BackingField offset mismatch");
static_assert(offsetof(AHKCPHPIMHB, m_CurrentLevelID_k_u_BackingField) == 0x28, "AHKCPHPIMHB.m_CurrentLevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(AHKCPHPIMHB, m_HoleID_k_u_BackingField) == 0x2C, "AHKCPHPIMHB.m_HoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(AHKCPHPIMHB, m_CurrentEnergy_k_u_BackingField) == 0x30, "AHKCPHPIMHB.m_CurrentEnergy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
