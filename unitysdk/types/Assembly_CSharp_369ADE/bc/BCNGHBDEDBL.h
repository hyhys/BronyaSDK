#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cc/CCEJFGMOHGP.h"

#define BCNGHBDEDBL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB18E10)
#define BCNGHBDEDBL_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xBB15890)
#define BCNGHBDEDBL_CLEAR_OFFSET UNITYSDK_OFFSET(0xBB158E0)
#define BCNGHBDEDBL_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xBB15F70)
#define BCNGHBDEDBL_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xBB16A50)
#define BCNGHBDEDBL_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xBB16AA0)
#define BCNGHBDEDBL_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xBB16B00)
#define BCNGHBDEDBL_IFJENEEHPIC_OFFSET UNITYSDK_OFFSET(0xBB17680)
#define BCNGHBDEDBL_JFIPENIIJMG_OFFSET UNITYSDK_OFFSET(0xBB18320)
#define BCNGHBDEDBL_OCENCOOIHHC_OFFSET UNITYSDK_OFFSET(0xBB18390)
#define BCNGHBDEDBL_JKFEFMMHNKM_OFFSET UNITYSDK_OFFSET(0xBB18410)
#define BCNGHBDEDBL_DFMIBAIHGJK_OFFSET UNITYSDK_OFFSET(0xBB175F0)
#define BCNGHBDEDBL_OJCMIPNEJAA_OFFSET UNITYSDK_OFFSET(0xBB17DF0)
#define BCNGHBDEDBL_JHBCPJDPIDG_OFFSET UNITYSDK_OFFSET(0xBB179E0)
#define BCNGHBDEDBL_MJKHLIAHJGL_OFFSET UNITYSDK_OFFSET(0xBB184B0)
#define BCNGHBDEDBL_BCPMNLEHCGM_OFFSET UNITYSDK_OFFSET(0xBB16400)
#define BCNGHBDEDBL_FNHOOMOJJJO_OFFSET UNITYSDK_OFFSET(0xBB18670)
#define BCNGHBDEDBL_CFDCFBDGKEB_OFFSET UNITYSDK_OFFSET(0xBB18A00)
#define BCNGHBDEDBL_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0xBB18D60)
#define BCNGHBDEDBL_EDPLMMPGFCM_OFFSET UNITYSDK_OFFSET(0xBB159A0)

namespace offsets {
struct BCNGHBDEDBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80626u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB18E10u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xBB15890u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBB158E0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xBB15F70u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xBB16A50u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xBB16AA0u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0xBB16B00u;
    static constexpr int kSlot_HBJBCBJAHOJ = 13;
    static constexpr ::std::uintptr_t kRva_IFJENEEHPIC = 0xBB17680u;
    static constexpr ::std::uintptr_t kRva_JFIPENIIJMG = 0xBB18320u;
    static constexpr ::std::uintptr_t kRva_OCENCOOIHHC = 0xBB18390u;
    static constexpr ::std::uintptr_t kRva_JKFEFMMHNKM = 0xBB18410u;
    static constexpr ::std::uintptr_t kRva_DFMIBAIHGJK = 0xBB175F0u;
    static constexpr ::std::uintptr_t kRva_OJCMIPNEJAA = 0xBB17DF0u;
    static constexpr ::std::uintptr_t kRva_JHBCPJDPIDG = 0xBB179E0u;
    static constexpr ::std::uintptr_t kRva_MJKHLIAHJGL = 0xBB184B0u;
    static constexpr ::std::uintptr_t kRva_BCPMNLEHCGM = 0xBB16400u;
    static constexpr ::std::uintptr_t kRva_FNHOOMOJJJO = 0xBB18670u;
    static constexpr ::std::uintptr_t kRva_CFDCFBDGKEB = 0xBB18A00u;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0xBB18D60u;
    static constexpr ::std::uintptr_t kRva_EDPLMMPGFCM = 0xBB159A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNGHBDEDBL_TypeDefinitionIndex = 80626u;
#pragma pack(push, 1)
class BCNGHBDEDBL : public ::CCEJFGMOHGP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB18E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xBB15890u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBB158E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xBB15F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xBB16A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xBB16AA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0xBB16B00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_IFJENEEHPIC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IFJENEEHPIC { static constexpr ::std::uintptr_t rva = 0xBB17680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJENEEHPIC"; using Fn = Fn_IFJENEEHPIC; };
    ::System::Void IFJENEEHPIC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_IFJENEEHPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_IFJENEEHPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFIPENIIJMG = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFIPENIIJMG { static constexpr ::std::uintptr_t rva = 0xBB18320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIPENIIJMG"; using Fn = Fn_JFIPENIIJMG; };
    ::System::Int32 JFIPENIIJMG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_JFIPENIIJMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_JFIPENIIJMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OCENCOOIHHC = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OCENCOOIHHC { static constexpr ::std::uintptr_t rva = 0xBB18390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCENCOOIHHC"; using Fn = Fn_OCENCOOIHHC; };
    ::System::Int32 OCENCOOIHHC(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_OCENCOOIHHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_OCENCOOIHHC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKFEFMMHNKM = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JKFEFMMHNKM { static constexpr ::std::uintptr_t rva = 0xBB18410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKFEFMMHNKM"; using Fn = Fn_JKFEFMMHNKM; };
    ::System::Int32 JKFEFMMHNKM(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_JKFEFMMHNKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_JKFEFMMHNKM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFMIBAIHGJK = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFMIBAIHGJK { static constexpr ::std::uintptr_t rva = 0xBB175F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMIBAIHGJK"; using Fn = Fn_DFMIBAIHGJK; };
    ::System::Single DFMIBAIHGJK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_DFMIBAIHGJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_DFMIBAIHGJK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJCMIPNEJAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJCMIPNEJAA { static constexpr ::std::uintptr_t rva = 0xBB17DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJCMIPNEJAA"; using Fn = Fn_OJCMIPNEJAA; };
    ::System::Void OJCMIPNEJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_OJCMIPNEJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_OJCMIPNEJAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHBCPJDPIDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHBCPJDPIDG { static constexpr ::std::uintptr_t rva = 0xBB179E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBCPJDPIDG"; using Fn = Fn_JHBCPJDPIDG; };
    ::System::Void JHBCPJDPIDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_JHBCPJDPIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_JHBCPJDPIDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJKHLIAHJGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJKHLIAHJGL { static constexpr ::std::uintptr_t rva = 0xBB184B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJKHLIAHJGL"; using Fn = Fn_MJKHLIAHJGL; };
    ::System::Void MJKHLIAHJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_MJKHLIAHJGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_MJKHLIAHJGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCPMNLEHCGM = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam*, const ::MethodInfo*);
    struct Hook_BCPMNLEHCGM { static constexpr ::std::uintptr_t rva = 0xBB16400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPMNLEHCGM"; using Fn = Fn_BCPMNLEHCGM; };
    ::System::Void BCPMNLEHCGM(::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_BCPMNLEHCGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_BCPMNLEHCGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNHOOMOJJJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHOOMOJJJO { static constexpr ::std::uintptr_t rva = 0xBB18670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHOOMOJJJO"; using Fn = Fn_FNHOOMOJJJO; };
    ::System::Void FNHOOMOJJJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_FNHOOMOJJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_FNHOOMOJJJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFDCFBDGKEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFDCFBDGKEB { static constexpr ::std::uintptr_t rva = 0xBB18A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDCFBDGKEB"; using Fn = Fn_CFDCFBDGKEB; };
    ::System::Void CFDCFBDGKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_CFDCFBDGKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_CFDCFBDGKEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0xBB18D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDPLMMPGFCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDPLMMPGFCM { static constexpr ::std::uintptr_t rva = 0xBB159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDPLMMPGFCM"; using Fn = Fn_EDPLMMPGFCM; };
    ::System::Void EDPLMMPGFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNGHBDEDBL_EDPLMMPGFCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNGHBDEDBL_EDPLMMPGFCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNGHBDEDBL) == 0x20, "BCNGHBDEDBL size mismatch");
UNITYSDK_DIAG_POP
