#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAIState.h"

#define DEHLMHKDEKC_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9E740)
#define DEHLMHKDEKC_GET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0xFB9E330)
#define DEHLMHKDEKC_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xFB9E340)
#define DEHLMHKDEKC_GDIEEAMHFNH_OFFSET UNITYSDK_OFFSET(0xFB9E350)
#define DEHLMHKDEKC_GAHAMMBCONL_OFFSET UNITYSDK_OFFSET(0xFB9E430)
#define DEHLMHKDEKC_GET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xFB9E490)
#define DEHLMHKDEKC_SET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xFB9E4A0)
#define DEHLMHKDEKC_GET_ENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xFB9E4B0)
#define DEHLMHKDEKC_SET_ENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xFB9E4C0)
#define DEHLMHKDEKC_MMIMMGGHBNO_OFFSET UNITYSDK_OFFSET(0xFB9E4D0)
#define DEHLMHKDEKC_PFKBBIMIFEO_OFFSET UNITYSDK_OFFSET(0xFB9E540)
#define DEHLMHKDEKC_FMPPBFCCLDO_OFFSET UNITYSDK_OFFSET(0xFB9E5A0)
#define DEHLMHKDEKC_KLLHNADMIHP_OFFSET UNITYSDK_OFFSET(0xFB9E630)
#define DEHLMHKDEKC_GET_TOTALTIMEMS_OFFSET UNITYSDK_OFFSET(0xFB9E6F0)
#define DEHLMHKDEKC_SET_TOTALTIMEMS_OFFSET UNITYSDK_OFFSET(0xFB9E700)
#define DEHLMHKDEKC_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xFB9E710)
#define DEHLMHKDEKC_GET_NEXTSTATETYPE_OFFSET UNITYSDK_OFFSET(0xFB9E720)
#define DEHLMHKDEKC_SET_NEXTSTATETYPE_OFFSET UNITYSDK_OFFSET(0xFB9E730)
#define DEHLMHKDEKC_AOIKIMECCIF_OFFSET UNITYSDK_OFFSET(0xFB9E760)
#define DEHLMHKDEKC_ENTER_OFFSET UNITYSDK_OFFSET(0xFB9E7C0)
#define DEHLMHKDEKC_TICK_OFFSET UNITYSDK_OFFSET(0xFB9E880)
#define DEHLMHKDEKC_EXIT_OFFSET UNITYSDK_OFFSET(0xFB9E940)
#define DEHLMHKDEKC_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFB9E9F0)
#define DEHLMHKDEKC_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xFB9EA30)
#define DEHLMHKDEKC_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xFB9EA70)

namespace offsets {
struct DEHLMHKDEKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82430u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateMachine_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalTimeMs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EndTimeMs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NextStateType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StartTimeMs_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9E740u;
    static constexpr ::std::uintptr_t kRva_get_StateMachine = 0xFB9E330u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xFB9E340u;
    static constexpr ::std::uintptr_t kRva_GDIEEAMHFNH = 0xFB9E350u;
    static constexpr ::std::uintptr_t kRva_GAHAMMBCONL = 0xFB9E430u;
    static constexpr ::std::uintptr_t kRva_get_StartTimeMs = 0xFB9E490u;
    static constexpr ::std::uintptr_t kRva_set_StartTimeMs = 0xFB9E4A0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeMs = 0xFB9E4B0u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeMs = 0xFB9E4C0u;
    static constexpr ::std::uintptr_t kRva_MMIMMGGHBNO = 0xFB9E4D0u;
    static constexpr ::std::uintptr_t kRva_PFKBBIMIFEO = 0xFB9E540u;
    static constexpr ::std::uintptr_t kRva_FMPPBFCCLDO = 0xFB9E5A0u;
    static constexpr ::std::uintptr_t kRva_KLLHNADMIHP = 0xFB9E630u;
    static constexpr ::std::uintptr_t kRva_get_TotalTimeMs = 0xFB9E6F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalTimeMs = 0xFB9E700u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xFB9E710u;
    static constexpr int kSlot_JKOKFFCBJLJ = 7;
    static constexpr ::std::uintptr_t kRva_get_NextStateType = 0xFB9E720u;
    static constexpr ::std::uintptr_t kRva_set_NextStateType = 0xFB9E730u;
    static constexpr ::std::uintptr_t kRva_AOIKIMECCIF = 0xFB9E760u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xFB9E7C0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB9E880u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0xFB9E940u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFB9E9F0u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xFB9EA30u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xFB9EA70u;
    static constexpr int kSlot_AHEEAFKFALM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHLMHKDEKC_TypeDefinitionIndex = 82430u;
#pragma pack(push, 1)
class DEHLMHKDEKC : public ::Il2CppObject {
public:
    ::AOGHMIFDBDC* m_StateMachine_k_u_BackingField; // 0x10
    ::AGCPAMNLCGN* m_Owner_k_u_BackingField; // 0x18
    ::System::Int64 m_TotalTimeMs_k_u_BackingField; // 0x20
    ::System::Int64 m_EndTimeMs_k_u_BackingField; // 0x28
    ::RPG::GameCore::CakeRaceAIState m_NextStateType_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Int64 m_StartTimeMs_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateMachine = ::AOGHMIFDBDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateMachine { static constexpr ::std::uintptr_t rva = 0xFB9E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateMachine"; using Fn = Fn_get_StateMachine; };
    ::AOGHMIFDBDC* get_StateMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GET_STATEMACHINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOGHMIFDBDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GET_STATEMACHINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xFB9E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::AGCPAMNLCGN* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDIEEAMHFNH = ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_GDIEEAMHFNH { static constexpr ::std::uintptr_t rva = 0xFB9E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIEEAMHFNH"; using Fn = Fn_GDIEEAMHFNH; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* GDIEEAMHFNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GDIEEAMHFNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GDIEEAMHFNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAHAMMBCONL = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_GAHAMMBCONL { static constexpr ::std::uintptr_t rva = 0xFB9E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHAMMBCONL"; using Fn = Fn_GAHAMMBCONL; };
    ::UnityEngine::Animator* GAHAMMBCONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GAHAMMBCONL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GAHAMMBCONL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartTimeMs = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTimeMs { static constexpr ::std::uintptr_t rva = 0xFB9E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTimeMs"; using Fn = Fn_get_StartTimeMs; };
    ::System::Int64 get_StartTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GET_STARTTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GET_STARTTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_StartTimeMs { static constexpr ::std::uintptr_t rva = 0xFB9E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTimeMs"; using Fn = Fn_set_StartTimeMs; };
    ::System::Void set_StartTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_SET_STARTTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_SET_STARTTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeMs = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeMs { static constexpr ::std::uintptr_t rva = 0xFB9E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeMs"; using Fn = Fn_get_EndTimeMs; };
    ::System::Int64 get_EndTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GET_ENDTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GET_ENDTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTimeMs { static constexpr ::std::uintptr_t rva = 0xFB9E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeMs"; using Fn = Fn_set_EndTimeMs; };
    ::System::Void set_EndTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_SET_ENDTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_SET_ENDTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMIMMGGHBNO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_MMIMMGGHBNO { static constexpr ::std::uintptr_t rva = 0xFB9E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIMMGGHBNO"; using Fn = Fn_MMIMMGGHBNO; };
    ::System::Int64 MMIMMGGHBNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_MMIMMGGHBNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_MMIMMGGHBNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFKBBIMIFEO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PFKBBIMIFEO { static constexpr ::std::uintptr_t rva = 0xFB9E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFKBBIMIFEO"; using Fn = Fn_PFKBBIMIFEO; };
    ::System::Int64 PFKBBIMIFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_PFKBBIMIFEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_PFKBBIMIFEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPPBFCCLDO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FMPPBFCCLDO { static constexpr ::std::uintptr_t rva = 0xFB9E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPPBFCCLDO"; using Fn = Fn_FMPPBFCCLDO; };
    ::System::Single FMPPBFCCLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_FMPPBFCCLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_FMPPBFCCLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLLHNADMIHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KLLHNADMIHP { static constexpr ::std::uintptr_t rva = 0xFB9E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLLHNADMIHP"; using Fn = Fn_KLLHNADMIHP; };
    ::System::Single KLLHNADMIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_KLLHNADMIHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_KLLHNADMIHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalTimeMs = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTimeMs { static constexpr ::std::uintptr_t rva = 0xFB9E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTimeMs"; using Fn = Fn_get_TotalTimeMs; };
    ::System::Int64 get_TotalTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GET_TOTALTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GET_TOTALTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalTimeMs { static constexpr ::std::uintptr_t rva = 0xFB9E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalTimeMs"; using Fn = Fn_set_TotalTimeMs; };
    ::System::Void set_TotalTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_SET_TOTALTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_SET_TOTALTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xFB9E710u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::CakeRaceAIState JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceAIState CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceAIState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_NextStateType = ::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextStateType { static constexpr ::std::uintptr_t rva = 0xFB9E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextStateType"; using Fn = Fn_get_NextStateType; };
    ::RPG::GameCore::CakeRaceAIState get_NextStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_GET_NEXTSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_GET_NEXTSTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextStateType = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceAIState, const ::MethodInfo*);
    struct Hook_set_NextStateType { static constexpr ::std::uintptr_t rva = 0xFB9E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextStateType"; using Fn = Fn_set_NextStateType; };
    ::System::Void set_NextStateType(::RPG::GameCore::CakeRaceAIState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_SET_NEXTSTATETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceAIState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_SET_NEXTSTATETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOIKIMECCIF = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_AOIKIMECCIF { static constexpr ::std::uintptr_t rva = 0xFB9E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOIKIMECCIF"; using Fn = Fn_AOIKIMECCIF; };
    ::System::Void AOIKIMECCIF(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_AOIKIMECCIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_AOIKIMECCIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xFB9E7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::AGCPAMNLCGN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB9E880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::AGCPAMNLCGN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xFB9E940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFB9E9F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xFB9EA30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xFB9EA70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHLMHKDEKC_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHLMHKDEKC_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHLMHKDEKC) == 0x40, "DEHLMHKDEKC size mismatch");
static_assert(offsetof(DEHLMHKDEKC, m_StateMachine_k_u_BackingField) == 0x10, "DEHLMHKDEKC.m_StateMachine_k_u_BackingField offset mismatch");
static_assert(offsetof(DEHLMHKDEKC, m_Owner_k_u_BackingField) == 0x18, "DEHLMHKDEKC.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(DEHLMHKDEKC, m_TotalTimeMs_k_u_BackingField) == 0x20, "DEHLMHKDEKC.m_TotalTimeMs_k_u_BackingField offset mismatch");
static_assert(offsetof(DEHLMHKDEKC, m_EndTimeMs_k_u_BackingField) == 0x28, "DEHLMHKDEKC.m_EndTimeMs_k_u_BackingField offset mismatch");
static_assert(offsetof(DEHLMHKDEKC, m_NextStateType_k_u_BackingField) == 0x30, "DEHLMHKDEKC.m_NextStateType_k_u_BackingField offset mismatch");
static_assert(offsetof(DEHLMHKDEKC, m_StartTimeMs_k_u_BackingField) == 0x38, "DEHLMHKDEKC.m_StartTimeMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
