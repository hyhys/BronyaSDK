#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define OGJCOKNPCMD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF393C0)
#define OGJCOKNPCMD_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF39E10)
#define OGJCOKNPCMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF39370)
#define OGJCOKNPCMD_ODDKHGLOLHH_OFFSET UNITYSDK_OFFSET(0xCF39480)
#define OGJCOKNPCMD_DAGECALLDCI_OFFSET UNITYSDK_OFFSET(0xCF39560)
#define OGJCOKNPCMD_BBLMFIDEOAJ_OFFSET UNITYSDK_OFFSET(0xCF396C0)
#define OGJCOKNPCMD_DEEFFIGPONC_OFFSET UNITYSDK_OFFSET(0xCF397D0)
#define OGJCOKNPCMD_JBIHKPBDLLN_OFFSET UNITYSDK_OFFSET(0xCF39B70)
#define OGJCOKNPCMD_DBGAKEEMIJI_OFFSET UNITYSDK_OFFSET(0xCF39CF0)
#define OGJCOKNPCMD_DMPJCIMBIKC_OFFSET UNITYSDK_OFFSET(0xCF39AA0)
#define OGJCOKNPCMD_GET_BEGINPOSITION_OFFSET UNITYSDK_OFFSET(0xCF39DD0)
#define OGJCOKNPCMD_SET_BEGINPOSITION_OFFSET UNITYSDK_OFFSET(0xCF39DE0)
#define OGJCOKNPCMD_GET_DESTINATIONPOSITION_OFFSET UNITYSDK_OFFSET(0xCF39DF0)
#define OGJCOKNPCMD_SET_DESTINATIONPOSITION_OFFSET UNITYSDK_OFFSET(0xCF39E00)

namespace offsets {
struct OGJCOKNPCMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83157u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPEGPFJFBOO = 0x10u;
    static constexpr ::std::size_t kField_GLELOFCFBCO = 0x18u;
    static constexpr ::std::size_t kField_DCBJLCHENHJ = 0x20u;
    static constexpr ::std::size_t kField_NLIFGOAGCCG = 0x24u;
    static constexpr ::std::size_t kField_m_DestinationPosition_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_LPFLIFFMJEL = 0x30u;
    static constexpr ::std::size_t kField_m_BeginPosition_k_u_BackingField = 0x34u;
    static constexpr ::std::uint32_t kStatic_IOEILNAMLFG = 0x149B0u;
    static constexpr ::std::uint32_t kStatic_DPONCNHGGNA = 0x149B8u;
    static constexpr ::std::uint32_t kStatic_PBPNDAHPKNC = 0x149C0u;
    static constexpr ::std::uint32_t kStatic_AJHIHGAINLC = 0x149C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF393C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF39E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF39370u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ODDKHGLOLHH = 0xCF39480u;
    static constexpr ::std::uintptr_t kRva_DAGECALLDCI = 0xCF39560u;
    static constexpr ::std::uintptr_t kRva_BBLMFIDEOAJ = 0xCF396C0u;
    static constexpr ::std::uintptr_t kRva_DEEFFIGPONC = 0xCF397D0u;
    static constexpr ::std::uintptr_t kRva_JBIHKPBDLLN = 0xCF39B70u;
    static constexpr ::std::uintptr_t kRva_DBGAKEEMIJI = 0xCF39CF0u;
    static constexpr ::std::uintptr_t kRva_DMPJCIMBIKC = 0xCF39AA0u;
    static constexpr ::std::uintptr_t kRva_get_BeginPosition = 0xCF39DD0u;
    static constexpr ::std::uintptr_t kRva_set_BeginPosition = 0xCF39DE0u;
    static constexpr ::std::uintptr_t kRva_get_DestinationPosition = 0xCF39DF0u;
    static constexpr ::std::uintptr_t kRva_set_DestinationPosition = 0xCF39E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGJCOKNPCMD_TypeDefinitionIndex = 83157u;
#pragma pack(push, 1)
class OGJCOKNPCMD : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2Int>* EPEGPFJFBOO; // 0x10
    ::Il2CppArray<::DAFINEMBGOK>* GLELOFCFBCO; // 0x18
    ::System::Int32 DCBJLCHENHJ; // 0x20
    ::System::Int32 NLIFGOAGCCG; // 0x24
    ::UnityEngine::Vector2Int m_DestinationPosition_k_u_BackingField; // 0x28
    ::System::Int32 LPFLIFFMJEL; // 0x30
    ::UnityEngine::Vector2Int m_BeginPosition_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_IOEILNAMLFG() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(OGJCOKNPCMD_TypeDefinitionIndex, 0x149B0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_DPONCNHGGNA() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(OGJCOKNPCMD_TypeDefinitionIndex, 0x149B8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_PBPNDAHPKNC() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(OGJCOKNPCMD_TypeDefinitionIndex, 0x149C0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_AJHIHGAINLC() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(OGJCOKNPCMD_TypeDefinitionIndex, 0x149C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF393C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF39E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF39370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ODDKHGLOLHH = ::System::Void (*)(void*, ::RPG::Client::Prop::CommandRobotPuzzleBlock*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ODDKHGLOLHH { static constexpr ::std::uintptr_t rva = 0xCF39480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDKHGLOLHH"; using Fn = Fn_ODDKHGLOLHH; };
    ::System::Void ODDKHGLOLHH(::RPG::Client::Prop::CommandRobotPuzzleBlock* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_ODDKHGLOLHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CommandRobotPuzzleBlock*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_ODDKHGLOLHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAGECALLDCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAGECALLDCI { static constexpr ::std::uintptr_t rva = 0xCF39560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGECALLDCI"; using Fn = Fn_DAGECALLDCI; };
    ::System::Void DAGECALLDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_DAGECALLDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_DAGECALLDCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBLMFIDEOAJ = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::CommandRobotPuzzleDirection>*, const ::MethodInfo*);
    struct Hook_BBLMFIDEOAJ { static constexpr ::std::uintptr_t rva = 0xCF396C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMFIDEOAJ"; using Fn = Fn_BBLMFIDEOAJ; };
    ::System::Boolean BBLMFIDEOAJ(::Il2CppList<::RPG::Client::Prop::CommandRobotPuzzleDirection>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_BBLMFIDEOAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::CommandRobotPuzzleDirection>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_BBLMFIDEOAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEEFFIGPONC = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::CommandRobotPuzzleDirection, ::UnityEngine::Vector2Int*, const ::MethodInfo*);
    struct Hook_DEEFFIGPONC { static constexpr ::std::uintptr_t rva = 0xCF397D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEEFFIGPONC"; using Fn = Fn_DEEFFIGPONC; };
    ::System::Void DEEFFIGPONC(::UnityEngine::Vector2Int a1, ::RPG::Client::Prop::CommandRobotPuzzleDirection a2, ::UnityEngine::Vector2Int* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_DEEFFIGPONC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::CommandRobotPuzzleDirection, ::UnityEngine::Vector2Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_DEEFFIGPONC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBIHKPBDLLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBIHKPBDLLN { static constexpr ::std::uintptr_t rva = 0xCF39B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIHKPBDLLN"; using Fn = Fn_JBIHKPBDLLN; };
    ::System::Void JBIHKPBDLLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_JBIHKPBDLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_JBIHKPBDLLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBGAKEEMIJI = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, ::DAFINEMBGOK*, const ::MethodInfo*);
    struct Hook_DBGAKEEMIJI { static constexpr ::std::uintptr_t rva = 0xCF39CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBGAKEEMIJI"; using Fn = Fn_DBGAKEEMIJI; };
    ::System::Int32 DBGAKEEMIJI(::UnityEngine::Vector2Int a1, ::DAFINEMBGOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_DBGAKEEMIJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, ::DAFINEMBGOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_DBGAKEEMIJI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMPJCIMBIKC = ::System::Void (*)(void*, ::DAFINEMBGOK*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_DMPJCIMBIKC { static constexpr ::std::uintptr_t rva = 0xCF39AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPJCIMBIKC"; using Fn = Fn_DMPJCIMBIKC; };
    ::System::Void DMPJCIMBIKC(::DAFINEMBGOK* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_DMPJCIMBIKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAFINEMBGOK*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_DMPJCIMBIKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BeginPosition = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginPosition { static constexpr ::std::uintptr_t rva = 0xCF39DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginPosition"; using Fn = Fn_get_BeginPosition; };
    ::UnityEngine::Vector2Int get_BeginPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_GET_BEGINPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_GET_BEGINPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_BeginPosition { static constexpr ::std::uintptr_t rva = 0xCF39DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginPosition"; using Fn = Fn_set_BeginPosition; };
    ::System::Void set_BeginPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_SET_BEGINPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_SET_BEGINPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DestinationPosition = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_DestinationPosition { static constexpr ::std::uintptr_t rva = 0xCF39DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DestinationPosition"; using Fn = Fn_get_DestinationPosition; };
    ::UnityEngine::Vector2Int get_DestinationPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_GET_DESTINATIONPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_GET_DESTINATIONPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DestinationPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_DestinationPosition { static constexpr ::std::uintptr_t rva = 0xCF39E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DestinationPosition"; using Fn = Fn_set_DestinationPosition; };
    ::System::Void set_DestinationPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGJCOKNPCMD_SET_DESTINATIONPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGJCOKNPCMD_SET_DESTINATIONPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGJCOKNPCMD) == 0x40, "OGJCOKNPCMD size mismatch");
static_assert(offsetof(OGJCOKNPCMD, EPEGPFJFBOO) == 0x10, "OGJCOKNPCMD.EPEGPFJFBOO offset mismatch");
static_assert(offsetof(OGJCOKNPCMD, GLELOFCFBCO) == 0x18, "OGJCOKNPCMD.GLELOFCFBCO offset mismatch");
static_assert(offsetof(OGJCOKNPCMD, DCBJLCHENHJ) == 0x20, "OGJCOKNPCMD.DCBJLCHENHJ offset mismatch");
static_assert(offsetof(OGJCOKNPCMD, NLIFGOAGCCG) == 0x24, "OGJCOKNPCMD.NLIFGOAGCCG offset mismatch");
static_assert(offsetof(OGJCOKNPCMD, m_DestinationPosition_k_u_BackingField) == 0x28, "OGJCOKNPCMD.m_DestinationPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(OGJCOKNPCMD, LPFLIFFMJEL) == 0x30, "OGJCOKNPCMD.LPFLIFFMJEL offset mismatch");
static_assert(offsetof(OGJCOKNPCMD, m_BeginPosition_k_u_BackingField) == 0x34, "OGJCOKNPCMD.m_BeginPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
