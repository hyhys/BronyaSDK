#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPFKOIIMKBG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fr/FreeStyleController.h"

#define EBDHCEKPKMN_CTOR_OFFSET UNITYSDK_OFFSET(0x14B25BE0)
#define EBDHCEKPKMN_GET_MODE_OFFSET UNITYSDK_OFFSET(0x14B25C20)
#define EBDHCEKPKMN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x14B25C30)
#define EBDHCEKPKMN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x14B25C70)
#define EBDHCEKPKMN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x14B25CB0)
#define EBDHCEKPKMN_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x14B25D10)
#define EBDHCEKPKMN_INHHIGAOCNE_OFFSET UNITYSDK_OFFSET(0x14B25D70)
#define EBDHCEKPKMN_AGPHBLGBODG_OFFSET UNITYSDK_OFFSET(0x14B25DE0)
#define EBDHCEKPKMN_MAHCHECNLEP_OFFSET UNITYSDK_OFFSET(0x14B25E60)
#define EBDHCEKPKMN_CFNIBAOJGEL_OFFSET UNITYSDK_OFFSET(0x14B25EF0)
#define EBDHCEKPKMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B25F50)

namespace offsets {
struct EBDHCEKPKMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59642u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B25BE0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x14B25C20u;
    static constexpr int kSlot_get_Mode = 5;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x14B25C30u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x14B25C70u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x14B25CB0u;
    static constexpr int kSlot_JLANKNHFKCN = 10;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x14B25D10u;
    static constexpr int kSlot_DFFCHNLKELO = 11;
    static constexpr ::std::uintptr_t kRva_INHHIGAOCNE = 0x14B25D70u;
    static constexpr int kSlot_INHHIGAOCNE = 12;
    static constexpr ::std::uintptr_t kRva_AGPHBLGBODG = 0x14B25DE0u;
    static constexpr int kSlot_AGPHBLGBODG = 14;
    static constexpr ::std::uintptr_t kRva_MAHCHECNLEP = 0x14B25E60u;
    static constexpr int kSlot_MAHCHECNLEP = 16;
    static constexpr ::std::uintptr_t kRva_CFNIBAOJGEL = 0x14B25EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B25F50u;
    static constexpr int kSlot_Dispose = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBDHCEKPKMN_TypeDefinitionIndex = 59642u;
#pragma pack(push, 1)
class EBDHCEKPKMN : public ::RPG::GameCore::FreeStyleController {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B25BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FreeStyleComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::GameCore::EFreeStyleControlMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x14B25C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::GameCore::EFreeStyleControlMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EFreeStyleControlMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EFreeStyleControlMode CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EFreeStyleControlMode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x14B25C30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x14B25C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x14B25CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x14B25D10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_INHHIGAOCNE = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_INHHIGAOCNE { static constexpr ::std::uintptr_t rva = 0x14B25D70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "INHHIGAOCNE"; using Fn = Fn_INHHIGAOCNE; };
    ::System::Void INHHIGAOCNE(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_INHHIGAOCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_INHHIGAOCNE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_INHHIGAOCNE(::System::Int32 a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_AGPHBLGBODG = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGPHBLGBODG { static constexpr ::std::uintptr_t rva = 0x14B25DE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AGPHBLGBODG"; using Fn = Fn_AGPHBLGBODG; };
    ::System::Void AGPHBLGBODG(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_AGPHBLGBODG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FreeStyleMotionInfoConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_AGPHBLGBODG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AGPHBLGBODG(::System::UInt32 a1, ::RPG::GameCore::FreeStyleMotionInfoConfig* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_MAHCHECNLEP = ::System::Void (*)(void*, ::System::Boolean, ::BPFKOIIMKBG, const ::MethodInfo*);
    struct Hook_MAHCHECNLEP { static constexpr ::std::uintptr_t rva = 0x14B25E60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "MAHCHECNLEP"; using Fn = Fn_MAHCHECNLEP; };
    ::System::Void MAHCHECNLEP(::System::Boolean a1, ::BPFKOIIMKBG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_MAHCHECNLEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::BPFKOIIMKBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_MAHCHECNLEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MAHCHECNLEP(::System::Boolean a1, ::BPFKOIIMKBG a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_CFNIBAOJGEL = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_CFNIBAOJGEL { static constexpr ::std::uintptr_t rva = 0x14B25EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNIBAOJGEL"; using Fn = Fn_CFNIBAOJGEL; };
    ::System::Void CFNIBAOJGEL(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_CFNIBAOJGEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_CFNIBAOJGEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B25F50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDHCEKPKMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDHCEKPKMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBDHCEKPKMN) == 0x28, "EBDHCEKPKMN size mismatch");
UNITYSDK_DIAG_POP
