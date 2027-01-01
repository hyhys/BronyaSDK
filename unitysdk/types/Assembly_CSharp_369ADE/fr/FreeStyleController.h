#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPFKOIIMKBG.h"

#define RPG_GAMECORE_FREESTYLECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFB1DF30)
#define RPG_GAMECORE_FREESTYLECONTROLLER_GET_INFO_OFFSET UNITYSDK_OFFSET(0xFB1DF70)
#define RPG_GAMECORE_FREESTYLECONTROLLER_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xFB1DF80)
#define RPG_GAMECORE_FREESTYLECONTROLLER_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xFB1DFE0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xFB1E040)
#define RPG_GAMECORE_FREESTYLECONTROLLER_INHHIGAOCNE_OFFSET UNITYSDK_OFFSET(0xFB1E0A0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_NHJEMDBODLO_OFFSET UNITYSDK_OFFSET(0xFB1E130)
#define RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET UNITYSDK_OFFSET(0xFB1E1C0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET_2 UNITYSDK_OFFSET(0xFB1C5A0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_MAHCHECNLEP_OFFSET UNITYSDK_OFFSET(0xFB1E280)
#define RPG_GAMECORE_FREESTYLECONTROLLER_GEBGEEBFEIP_OFFSET UNITYSDK_OFFSET(0xFB1E2F0)
#define RPG_GAMECORE_FREESTYLECONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB1E380)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59632u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Info_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Instance = 0x18u;
    static constexpr ::std::size_t kField_m_Component = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB1DF30u;
    static constexpr ::std::uintptr_t kRva_get_Info = 0xFB1DF70u;
    static constexpr int kSlot_get_Info = 6;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xFB1DF80u;
    static constexpr int kSlot_get_IsPlaying = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xFB1DFE0u;
    static constexpr int kSlot_JLANKNHFKCN = 10;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xFB1E040u;
    static constexpr int kSlot_DFFCHNLKELO = 11;
    static constexpr ::std::uintptr_t kRva_INHHIGAOCNE = 0xFB1E0A0u;
    static constexpr int kSlot_INHHIGAOCNE = 12;
    static constexpr ::std::uintptr_t kRva_NHJEMDBODLO = 0xFB1E130u;
    static constexpr int kSlot_NHJEMDBODLO = 13;
    static constexpr ::std::uintptr_t kRva_AGPHBLGBODG = 0xFB1E1C0u;
    static constexpr int kSlot_AGPHBLGBODG = 14;
    static constexpr ::std::uintptr_t kRva_AGPHBLGBODG_2 = 0xFB1C5A0u;
    static constexpr int kSlot_AGPHBLGBODG_2 = 15;
    static constexpr ::std::uintptr_t kRva_MAHCHECNLEP = 0xFB1E280u;
    static constexpr int kSlot_MAHCHECNLEP = 16;
    static constexpr ::std::uintptr_t kRva_GEBGEEBFEIP = 0xFB1E2F0u;
    static constexpr int kSlot_GEBGEEBFEIP = 17;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB1E380u;
    static constexpr int kSlot_Dispose = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleController_TypeDefinitionIndex = 59632u;
#pragma pack(push, 1)
class FreeStyleController : public ::Il2CppObject {
public:
    ::IMPNPPMLNPH* m_Info_k_u_BackingField; // 0x10
    ::PAADPKGPFMJ* m_Instance; // 0x18
    ::RPG::GameCore::FreeStyleComponent* m_Component; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB1DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FreeStyleComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Info = ::IMPNPPMLNPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0xFB1DF70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::IMPNPPMLNPH* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPNPPMLNPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IMPNPPMLNPH* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::IMPNPPMLNPH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xFB1DF80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPlaying() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xFB1DFE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xFB1E040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_INHHIGAOCNE = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_INHHIGAOCNE { static constexpr ::std::uintptr_t rva = 0xFB1E0A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "INHHIGAOCNE"; using Fn = Fn_INHHIGAOCNE; };
    ::System::Void INHHIGAOCNE(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_INHHIGAOCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_INHHIGAOCNE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_INHHIGAOCNE(::System::Int32 a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_NHJEMDBODLO = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NHJEMDBODLO { static constexpr ::std::uintptr_t rva = 0xFB1E130u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NHJEMDBODLO"; using Fn = Fn_NHJEMDBODLO; };
    ::System::Void NHJEMDBODLO(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_NHJEMDBODLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_NHJEMDBODLO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_NHJEMDBODLO(::System::Int32 a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_AGPHBLGBODG = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGPHBLGBODG { static constexpr ::std::uintptr_t rva = 0xFB1E1C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AGPHBLGBODG"; using Fn = Fn_AGPHBLGBODG; };
    ::System::Void AGPHBLGBODG(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AGPHBLGBODG(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_AGPHBLGBODG_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AGPHBLGBODG_2 { static constexpr ::std::uintptr_t rva = 0xFB1C5A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "AGPHBLGBODG"; using Fn = Fn_AGPHBLGBODG_2; };
    ::System::Void AGPHBLGBODG_2(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_AGPHBLGBODG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AGPHBLGBODG_2(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::Il2CppObject* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
    using Fn_MAHCHECNLEP = ::System::Void (*)(void*, ::System::Boolean, ::BPFKOIIMKBG, const ::MethodInfo*);
    struct Hook_MAHCHECNLEP { static constexpr ::std::uintptr_t rva = 0xFB1E280u; static constexpr int slot = 16; static constexpr ::std::string_view name = "MAHCHECNLEP"; using Fn = Fn_MAHCHECNLEP; };
    ::System::Void MAHCHECNLEP(::System::Boolean a1, ::BPFKOIIMKBG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_MAHCHECNLEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::BPFKOIIMKBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_MAHCHECNLEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MAHCHECNLEP(::System::Boolean a1, ::BPFKOIIMKBG a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_GEBGEEBFEIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEBGEEBFEIP { static constexpr ::std::uintptr_t rva = 0xFB1E2F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GEBGEEBFEIP"; using Fn = Fn_GEBGEEBFEIP; };
    ::System::Void GEBGEEBFEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_GEBGEEBFEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_GEBGEEBFEIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GEBGEEBFEIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB1E380u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleController) == 0x28, "FreeStyleController size mismatch");
static_assert(offsetof(FreeStyleController, m_Info_k_u_BackingField) == 0x10, "FreeStyleController.m_Info_k_u_BackingField offset mismatch");
static_assert(offsetof(FreeStyleController, m_Instance) == 0x18, "FreeStyleController.m_Instance offset mismatch");
static_assert(offsetof(FreeStyleController, m_Component) == 0x20, "FreeStyleController.m_Component offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
