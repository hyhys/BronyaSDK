#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FGAOFFOELCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17198A70)
#define FGAOFFOELCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17198D80)
#define FGAOFFOELCH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17198DC0)
#define FGAOFFOELCH_LBOHJLJCKAM_OFFSET UNITYSDK_OFFSET(0x1719AB50)
#define FGAOFFOELCH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1719AC80)
#define FGAOFFOELCH_TICK_OFFSET UNITYSDK_OFFSET(0x1719ACD0)
#define FGAOFFOELCH_BEGHGAJMKDE_OFFSET UNITYSDK_OFFSET(0x17199210)
#define FGAOFFOELCH_GBIHGHIHHLP_OFFSET UNITYSDK_OFFSET(0x1719AD30)
#define FGAOFFOELCH_KFMKNBHFGIK_OFFSET UNITYSDK_OFFSET(0x17198A90)
#define FGAOFFOELCH_JLNPBOCIDBI_OFFSET UNITYSDK_OFFSET(0x171994B0)
#define FGAOFFOELCH_JPPGBEJAIDP_OFFSET UNITYSDK_OFFSET(0x1719ADA0)
#define FGAOFFOELCH_NDKFKJBICPA_OFFSET UNITYSDK_OFFSET(0x1719AFC0)
#define FGAOFFOELCH_LDIAKCMPGAK_OFFSET UNITYSDK_OFFSET(0x1719AE40)
#define FGAOFFOELCH_LIDGCICPLOJ_OFFSET UNITYSDK_OFFSET(0x1719AEE0)
#define FGAOFFOELCH_EFOIJLNPCDF_OFFSET UNITYSDK_OFFSET(0x1719B2B0)

namespace offsets {
struct FGAOFFOELCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58129u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_GGBGBANPMFG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17198A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17198D80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17198DC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LBOHJLJCKAM = 0x1719AB50u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1719AC80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1719ACD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BEGHGAJMKDE = 0x17199210u;
    static constexpr ::std::uintptr_t kRva_GBIHGHIHHLP = 0x1719AD30u;
    static constexpr ::std::uintptr_t kRva_KFMKNBHFGIK = 0x17198A90u;
    static constexpr ::std::uintptr_t kRva_JLNPBOCIDBI = 0x171994B0u;
    static constexpr ::std::uintptr_t kRva_JPPGBEJAIDP = 0x1719ADA0u;
    static constexpr ::std::uintptr_t kRva_NDKFKJBICPA = 0x1719AFC0u;
    static constexpr ::std::uintptr_t kRva_LDIAKCMPGAK = 0x1719AE40u;
    static constexpr ::std::uintptr_t kRva_LIDGCICPLOJ = 0x1719AEE0u;
    static constexpr ::std::uintptr_t kRva_EFOIJLNPCDF = 0x1719B2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGAOFFOELCH_TypeDefinitionIndex = 58129u;
#pragma pack(push, 1)
class FGAOFFOELCH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::VCameraConfigChange* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::VCameraConfig* GGBGBANPMFG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::VCameraConfigChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17198A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::VCameraConfigChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::VCameraConfigChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17198D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17198DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LBOHJLJCKAM = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_LBOHJLJCKAM { static constexpr ::std::uintptr_t rva = 0x1719AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBOHJLJCKAM"; using Fn = Fn_LBOHJLJCKAM; };
    ::System::Void LBOHJLJCKAM(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraDataAndFlags* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_LBOHJLJCKAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_LBOHJLJCKAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1719AC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1719ACD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BEGHGAJMKDE = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_BEGHGAJMKDE { static constexpr ::std::uintptr_t rva = 0x17199210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEGHGAJMKDE"; using Fn = Fn_BEGHGAJMKDE; };
    ::System::Void BEGHGAJMKDE(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraDataAndFlags* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_BEGHGAJMKDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_BEGHGAJMKDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBIHGHIHHLP = ::System::Boolean (*)(void*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_GBIHGHIHHLP { static constexpr ::std::uintptr_t rva = 0x1719AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIHGHIHHLP"; using Fn = Fn_GBIHGHIHHLP; };
    ::System::Boolean GBIHGHIHHLP(::RPG::GameCore::VCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_GBIHGHIHHLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_GBIHGHIHHLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFMKNBHFGIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFMKNBHFGIK { static constexpr ::std::uintptr_t rva = 0x17198A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMKNBHFGIK"; using Fn = Fn_KFMKNBHFGIK; };
    ::System::Void KFMKNBHFGIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_KFMKNBHFGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_KFMKNBHFGIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLNPBOCIDBI = ::Il2CppObject* (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_JLNPBOCIDBI { static constexpr ::std::uintptr_t rva = 0x171994B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNPBOCIDBI"; using Fn = Fn_JLNPBOCIDBI; };
    ::Il2CppObject* JLNPBOCIDBI(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::GameCore::VCameraConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_JLNPBOCIDBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_JLNPBOCIDBI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPPGBEJAIDP = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_JPPGBEJAIDP { static constexpr ::std::uintptr_t rva = 0x1719ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPGBEJAIDP"; using Fn = Fn_JPPGBEJAIDP; };
    ::System::Void JPPGBEJAIDP(::RPG::Client::CameraDataAndFlags* a1, ::RPG::GameCore::VCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_JPPGBEJAIDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_JPPGBEJAIDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDKFKJBICPA = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_NDKFKJBICPA { static constexpr ::std::uintptr_t rva = 0x1719AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKFKJBICPA"; using Fn = Fn_NDKFKJBICPA; };
    ::System::Void NDKFKJBICPA(::RPG::Client::CameraDataAndFlags* a1, ::RPG::GameCore::VCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_NDKFKJBICPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_NDKFKJBICPA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDIAKCMPGAK = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_LDIAKCMPGAK { static constexpr ::std::uintptr_t rva = 0x1719AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIAKCMPGAK"; using Fn = Fn_LDIAKCMPGAK; };
    ::System::Void LDIAKCMPGAK(::RPG::Client::CameraDataAndFlags* a1, ::RPG::GameCore::VCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_LDIAKCMPGAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_LDIAKCMPGAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIDGCICPLOJ = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraDOFFocusEntity*, const ::MethodInfo*);
    struct Hook_LIDGCICPLOJ { static constexpr ::std::uintptr_t rva = 0x1719AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDGCICPLOJ"; using Fn = Fn_LIDGCICPLOJ; };
    ::System::Void LIDGCICPLOJ(::RPG::Client::CameraDataAndFlags* a1, ::RPG::GameCore::VCameraDOFFocusEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_LIDGCICPLOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraDOFFocusEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_LIDGCICPLOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFOIJLNPCDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFOIJLNPCDF { static constexpr ::std::uintptr_t rva = 0x1719B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFOIJLNPCDF"; using Fn = Fn_EFOIJLNPCDF; };
    ::System::Void EFOIJLNPCDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAOFFOELCH_EFOIJLNPCDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAOFFOELCH_EFOIJLNPCDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGAOFFOELCH) == 0x30, "FGAOFFOELCH size mismatch");
static_assert(offsetof(FGAOFFOELCH, OFKGLJOAMLD) == 0x18, "FGAOFFOELCH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FGAOFFOELCH, GGBGBANPMFG) == 0x20, "FGAOFFOELCH.GGBGBANPMFG offset mismatch");
static_assert(offsetof(FGAOFFOELCH, DDDNLILNMKA) == 0x28, "FGAOFFOELCH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
