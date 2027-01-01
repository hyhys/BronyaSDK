#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLNEGBNJACL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE8920)
#define BLNEGBNJACL_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAE89F0)
#define BLNEGBNJACL_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xCAE7D30)
#define BLNEGBNJACL_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xCAE7FC0)
#define BLNEGBNJACL_LBCLBMHBHPD_OFFSET UNITYSDK_OFFSET(0xCAE81C0)
#define BLNEGBNJACL_EIDKAJFODBJ_OFFSET UNITYSDK_OFFSET(0xCAE84C0)
#define BLNEGBNJACL_COFJDFOIIOL_OFFSET UNITYSDK_OFFSET(0xCAE8550)
#define BLNEGBNJACL_EPOLDGPEFPO_OFFSET UNITYSDK_OFFSET(0xCAE8640)
#define BLNEGBNJACL_HNKBEBMODFP_OFFSET UNITYSDK_OFFSET(0xCAE8760)
#define BLNEGBNJACL_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0xCAE87F0)
#define BLNEGBNJACL_APLLCIPBJFH_OFFSET UNITYSDK_OFFSET(0xCAE8850)

namespace offsets {
struct BLNEGBNJACL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76601u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_AANLJOIGLLE = 0x18u;
    static constexpr ::std::size_t kField_KNLPBDKAGLP = 0x20u;
    static constexpr ::std::uint32_t kStatic_MHEAIOMEGCA = 0x14A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE8920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAE89F0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xCAE7D30u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xCAE7FC0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_LBCLBMHBHPD = 0xCAE81C0u;
    static constexpr ::std::uintptr_t kRva_EIDKAJFODBJ = 0xCAE84C0u;
    static constexpr ::std::uintptr_t kRva_COFJDFOIIOL = 0xCAE8550u;
    static constexpr ::std::uintptr_t kRva_EPOLDGPEFPO = 0xCAE8640u;
    static constexpr ::std::uintptr_t kRva_HNKBEBMODFP = 0xCAE8760u;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0xCAE87F0u;
    static constexpr ::std::uintptr_t kRva_APLLCIPBJFH = 0xCAE8850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNEGBNJACL_TypeDefinitionIndex = 76601u;
#pragma pack(push, 1)
class BLNEGBNJACL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppObject* AANLJOIGLLE; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* KNLPBDKAGLP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_MHEAIOMEGCA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BLNEGBNJACL_TypeDefinitionIndex, 0x14A00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAE89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xCAE7D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xCAE7FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LBCLBMHBHPD = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LBCLBMHBHPD { static constexpr ::std::uintptr_t rva = 0xCAE81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBCLBMHBHPD"; using Fn = Fn_LBCLBMHBHPD; };
    ::System::Void LBCLBMHBHPD(::RPG::Client::CameraDataAndFlags* a1, ::RPG::GameCore::VCameraConfig* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_LBCLBMHBHPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, ::RPG::GameCore::VCameraConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_LBCLBMHBHPD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EIDKAJFODBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIDKAJFODBJ { static constexpr ::std::uintptr_t rva = 0xCAE84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDKAJFODBJ"; using Fn = Fn_EIDKAJFODBJ; };
    ::System::Void EIDKAJFODBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_EIDKAJFODBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_EIDKAJFODBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COFJDFOIIOL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COFJDFOIIOL { static constexpr ::std::uintptr_t rva = 0xCAE8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFJDFOIIOL"; using Fn = Fn_COFJDFOIIOL; };
    ::System::Void COFJDFOIIOL(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_COFJDFOIIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_COFJDFOIIOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPOLDGPEFPO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EPOLDGPEFPO { static constexpr ::std::uintptr_t rva = 0xCAE8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOLDGPEFPO"; using Fn = Fn_EPOLDGPEFPO; };
    ::System::Void EPOLDGPEFPO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_EPOLDGPEFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_EPOLDGPEFPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNKBEBMODFP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_HNKBEBMODFP { static constexpr ::std::uintptr_t rva = 0xCAE8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNKBEBMODFP"; using Fn = Fn_HNKBEBMODFP; };
    ::System::Void HNKBEBMODFP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_HNKBEBMODFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_HNKBEBMODFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0xCAE87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APLLCIPBJFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APLLCIPBJFH { static constexpr ::std::uintptr_t rva = 0xCAE8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLLCIPBJFH"; using Fn = Fn_APLLCIPBJFH; };
    ::System::Void APLLCIPBJFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNEGBNJACL_APLLCIPBJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNEGBNJACL_APLLCIPBJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNEGBNJACL) == 0x28, "BLNEGBNJACL size mismatch");
static_assert(offsetof(BLNEGBNJACL, IMMBMILPPFB) == 0x10, "BLNEGBNJACL.IMMBMILPPFB offset mismatch");
static_assert(offsetof(BLNEGBNJACL, AANLJOIGLLE) == 0x18, "BLNEGBNJACL.AANLJOIGLLE offset mismatch");
static_assert(offsetof(BLNEGBNJACL, KNLPBDKAGLP) == 0x20, "BLNEGBNJACL.KNLPBDKAGLP offset mismatch");
UNITYSDK_DIAG_POP
