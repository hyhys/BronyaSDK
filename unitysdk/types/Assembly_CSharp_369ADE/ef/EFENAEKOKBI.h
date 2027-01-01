#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFENAEKOKBI_CTOR_OFFSET UNITYSDK_OFFSET(0x162E48E0)
#define EFENAEKOKBI_CMGEPNMKOIH_OFFSET UNITYSDK_OFFSET(0x162E4610)
#define EFENAEKOKBI_GET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0x162E4650)
#define EFENAEKOKBI_JJGCHFLLIAO_OFFSET UNITYSDK_OFFSET(0x162E4660)
#define EFENAEKOKBI_MIILPMKKKFO_OFFSET UNITYSDK_OFFSET(0x162E46B0)
#define EFENAEKOKBI_KELPLFPCFIO_OFFSET UNITYSDK_OFFSET(0x162E4740)
#define EFENAEKOKBI_NGMILBPIGEJ_OFFSET UNITYSDK_OFFSET(0x162E47A0)
#define EFENAEKOKBI_KMNPFNFDJDA_OFFSET UNITYSDK_OFFSET(0x162E4840)
#define EFENAEKOKBI_ENTER_OFFSET UNITYSDK_OFFSET(0x162E48F0)
#define EFENAEKOKBI_TICK_OFFSET UNITYSDK_OFFSET(0x162E49B0)
#define EFENAEKOKBI_EXIT_OFFSET UNITYSDK_OFFSET(0x162E5340)
#define EFENAEKOKBI_AAJDHMOLFDN_OFFSET UNITYSDK_OFFSET(0x162E4D50)
#define EFENAEKOKBI_OFAPGKBINBG_OFFSET UNITYSDK_OFFSET(0x162E4A80)
#define EFENAEKOKBI_CDFBCKKBHED_OFFSET UNITYSDK_OFFSET(0x162E5120)

namespace offsets {
struct EFENAEKOKBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82329u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateMachine_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CDDGIJEEJPG = 0x18u;
    static constexpr ::std::size_t kField_FGEJLCPOOHO = 0x1Cu;
    static constexpr ::std::size_t kField_ILBHOPAMGNH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E48E0u;
    static constexpr ::std::uintptr_t kRva_CMGEPNMKOIH = 0x162E4610u;
    static constexpr int kSlot_CMGEPNMKOIH = 7;
    static constexpr ::std::uintptr_t kRva_get_StateMachine = 0x162E4650u;
    static constexpr ::std::uintptr_t kRva_JJGCHFLLIAO = 0x162E4660u;
    static constexpr ::std::uintptr_t kRva_MIILPMKKKFO = 0x162E46B0u;
    static constexpr ::std::uintptr_t kRva_KELPLFPCFIO = 0x162E4740u;
    static constexpr ::std::uintptr_t kRva_NGMILBPIGEJ = 0x162E47A0u;
    static constexpr ::std::uintptr_t kRva_KMNPFNFDJDA = 0x162E4840u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x162E48F0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x162E49B0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x162E5340u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_AAJDHMOLFDN = 0x162E4D50u;
    static constexpr ::std::uintptr_t kRva_OFAPGKBINBG = 0x162E4A80u;
    static constexpr ::std::uintptr_t kRva_CDFBCKKBHED = 0x162E5120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFENAEKOKBI_TypeDefinitionIndex = 82329u;
#pragma pack(push, 1)
class EFENAEKOKBI : public ::Il2CppObject {
public:
    ::AJDJIIKGLFD* m_StateMachine_k_u_BackingField; // 0x10
    ::System::Single CDDGIJEEJPG; // 0x18
    ::System::Single FGEJLCPOOHO; // 0x1C
    ::System::Single ILBHOPAMGNH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMGEPNMKOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMGEPNMKOIH { static constexpr ::std::uintptr_t rva = 0x162E4610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CMGEPNMKOIH"; using Fn = Fn_CMGEPNMKOIH; };
    ::System::Boolean CMGEPNMKOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_CMGEPNMKOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_CMGEPNMKOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CMGEPNMKOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StateMachine = ::AJDJIIKGLFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateMachine { static constexpr ::std::uintptr_t rva = 0x162E4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateMachine"; using Fn = Fn_get_StateMachine; };
    ::AJDJIIKGLFD* get_StateMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_GET_STATEMACHINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJDJIIKGLFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_GET_STATEMACHINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGCHFLLIAO = ::JBACCAGFHON* (*)(void*, const ::MethodInfo*);
    struct Hook_JJGCHFLLIAO { static constexpr ::std::uintptr_t rva = 0x162E4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGCHFLLIAO"; using Fn = Fn_JJGCHFLLIAO; };
    ::JBACCAGFHON* JJGCHFLLIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_JJGCHFLLIAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBACCAGFHON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_JJGCHFLLIAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIILPMKKKFO = ::ECPGBDINBAB* (*)(void*, const ::MethodInfo*);
    struct Hook_MIILPMKKKFO { static constexpr ::std::uintptr_t rva = 0x162E46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIILPMKKKFO"; using Fn = Fn_MIILPMKKKFO; };
    ::ECPGBDINBAB* MIILPMKKKFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_MIILPMKKKFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECPGBDINBAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_MIILPMKKKFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KELPLFPCFIO = ::RPG::Client::LittleGame::CakeRace::CakeRaceFieldMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_KELPLFPCFIO { static constexpr ::std::uintptr_t rva = 0x162E4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KELPLFPCFIO"; using Fn = Fn_KELPLFPCFIO; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceFieldMonoView* KELPLFPCFIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_KELPLFPCFIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceFieldMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_KELPLFPCFIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGMILBPIGEJ = ::Cinemachine::CinemachineSmoothPath* (*)(void*, const ::MethodInfo*);
    struct Hook_NGMILBPIGEJ { static constexpr ::std::uintptr_t rva = 0x162E47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMILBPIGEJ"; using Fn = Fn_NGMILBPIGEJ; };
    ::Cinemachine::CinemachineSmoothPath* NGMILBPIGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_NGMILBPIGEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineSmoothPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_NGMILBPIGEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMNPFNFDJDA = ::Cinemachine::CinemachineDollyCart* (*)(void*, const ::MethodInfo*);
    struct Hook_KMNPFNFDJDA { static constexpr ::std::uintptr_t rva = 0x162E4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNPFNFDJDA"; using Fn = Fn_KMNPFNFDJDA; };
    ::Cinemachine::CinemachineDollyCart* KMNPFNFDJDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_KMNPFNFDJDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineDollyCart* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_KMNPFNFDJDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::ECPGBDINBAB*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x162E48F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::ECPGBDINBAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECPGBDINBAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::ECPGBDINBAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::ECPGBDINBAB*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x162E49B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::ECPGBDINBAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECPGBDINBAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::ECPGBDINBAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x162E5340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AAJDHMOLFDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAJDHMOLFDN { static constexpr ::std::uintptr_t rva = 0x162E4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJDHMOLFDN"; using Fn = Fn_AAJDHMOLFDN; };
    ::System::Void AAJDHMOLFDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_AAJDHMOLFDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_AAJDHMOLFDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFAPGKBINBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFAPGKBINBG { static constexpr ::std::uintptr_t rva = 0x162E4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFAPGKBINBG"; using Fn = Fn_OFAPGKBINBG; };
    ::System::Void OFAPGKBINBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_OFAPGKBINBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_OFAPGKBINBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDFBCKKBHED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDFBCKKBHED { static constexpr ::std::uintptr_t rva = 0x162E5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFBCKKBHED"; using Fn = Fn_CDFBCKKBHED; };
    ::System::Void CDFBCKKBHED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFENAEKOKBI_CDFBCKKBHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFENAEKOKBI_CDFBCKKBHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFENAEKOKBI) == 0x28, "EFENAEKOKBI size mismatch");
static_assert(offsetof(EFENAEKOKBI, m_StateMachine_k_u_BackingField) == 0x10, "EFENAEKOKBI.m_StateMachine_k_u_BackingField offset mismatch");
static_assert(offsetof(EFENAEKOKBI, CDDGIJEEJPG) == 0x18, "EFENAEKOKBI.CDDGIJEEJPG offset mismatch");
static_assert(offsetof(EFENAEKOKBI, FGEJLCPOOHO) == 0x1C, "EFENAEKOKBI.FGEJLCPOOHO offset mismatch");
static_assert(offsetof(EFENAEKOKBI, ILBHOPAMGNH) == 0x20, "EFENAEKOKBI.ILBHOPAMGNH offset mismatch");
UNITYSDK_DIAG_POP
