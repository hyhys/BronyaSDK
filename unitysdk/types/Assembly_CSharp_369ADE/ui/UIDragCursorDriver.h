#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIDRAGCURSORDRIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7FF080)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_LOMHFPLLIJG_OFFSET UNITYSDK_OFFSET(0xF7FD310)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_OIGABIFNPAB_OFFSET UNITYSDK_OFFSET(0xF7FD880)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_EDCAJDFFFJO_OFFSET UNITYSDK_OFFSET(0xF7FD520)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_DROP_OFFSET UNITYSDK_OFFSET(0xF7FE0B0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_CANCEL_OFFSET UNITYSDK_OFFSET(0xF7FE420)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF7FE580)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7FE600)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7FE860)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_EKKCJPPCFHG_OFFSET UNITYSDK_OFFSET(0xF7FD7A0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ANCLGJOCFJB_OFFSET UNITYSDK_OFFSET(0xF7FEB20)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7FEBE0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_JOKIPKIJOMG_OFFSET UNITYSDK_OFFSET(0xF7FEE40)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0xF7FEEE0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_NDAELBBNAGK_OFFSET UNITYSDK_OFFSET(0xF7FD4C0)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_ODKHLKJKAFG_OFFSET UNITYSDK_OFFSET(0xF7FE000)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_IBBLOPBJJJG_OFFSET UNITYSDK_OFFSET(0xF7FD950)
#define RPG_CLIENT_UIDRAGCURSORDRIVER_MJGBKJBOIDN_OFFSET UNITYSDK_OFFSET(0xF7FEF30)

namespace RPG::Client {
namespace offsets {
struct UIDragCursorDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76398u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CursorOverride = 0x18u;
    static constexpr ::std::size_t kField_m_DriveCursorStatus = 0x20u;
    static constexpr ::std::size_t kField_m_SubmitPickOffset = 0x24u;
    static constexpr ::std::size_t kField_OAMCDOCACHG = 0x30u;
    static constexpr ::std::size_t kField_OFEBPEIHNHN = 0x38u;
    static constexpr ::std::size_t kField_ILMIMJMMKJG = 0x40u;
    static constexpr ::std::size_t kField_JFLEPOLADGK = 0x44u;
    static constexpr ::std::size_t kField_PPDNODJEIFO = 0x48u;
    static constexpr ::std::size_t kField_EHBPGPOLFDO = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7FF080u;
    static constexpr ::std::uintptr_t kRva_LOMHFPLLIJG = 0xF7FD310u;
    static constexpr ::std::uintptr_t kRva_OIGABIFNPAB = 0xF7FD880u;
    static constexpr ::std::uintptr_t kRva_EDCAJDFFFJO = 0xF7FD520u;
    static constexpr ::std::uintptr_t kRva_Drop = 0xF7FE0B0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xF7FE420u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF7FE580u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF7FE600u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7FE860u;
    static constexpr ::std::uintptr_t kRva_EKKCJPPCFHG = 0xF7FD7A0u;
    static constexpr ::std::uintptr_t kRva_ANCLGJOCFJB = 0xF7FEB20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7FEBE0u;
    static constexpr ::std::uintptr_t kRva_JOKIPKIJOMG = 0xF7FEE40u;
    static constexpr ::std::uintptr_t kRva_HJFABBKGBFG = 0xF7FEEE0u;
    static constexpr ::std::uintptr_t kRva_NDAELBBNAGK = 0xF7FD4C0u;
    static constexpr ::std::uintptr_t kRva_ODKHLKJKAFG = 0xF7FE000u;
    static constexpr ::std::uintptr_t kRva_IBBLOPBJJJG = 0xF7FD950u;
    static constexpr ::std::uintptr_t kRva_MJGBKJBOIDN = 0xF7FEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragCursorDriver_TypeDefinitionIndex = 76398u;
#pragma pack(push, 1)
class UIDragCursorDriver : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::VirtualCursor* m_CursorOverride; // 0x18
    ::System::Boolean m_DriveCursorStatus; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector2 m_SubmitPickOffset; // 0x24
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x30
    ::UnityEngine::Vector2 OFEBPEIHNHN; // 0x38
    ::System::Int32 ILMIMJMMKJG; // 0x40
    ::System::Int32 JFLEPOLADGK; // 0x44
    ::System::Boolean PPDNODJEIFO; // 0x48
    ::System::Boolean EHBPGPOLFDO; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7FF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOMHFPLLIJG = ::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LOMHFPLLIJG { static constexpr ::std::uintptr_t rva = 0xF7FD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMHFPLLIJG"; using Fn = Fn_LOMHFPLLIJG; };
    ::System::Void LOMHFPLLIJG(::RPG::Client::UIDragSource* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_LOMHFPLLIJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_LOMHFPLLIJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIGABIFNPAB = ::System::Void (*)(void*, ::RPG::Client::UIDragSource*, const ::MethodInfo*);
    struct Hook_OIGABIFNPAB { static constexpr ::std::uintptr_t rva = 0xF7FD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGABIFNPAB"; using Fn = Fn_OIGABIFNPAB; };
    ::System::Void OIGABIFNPAB(::RPG::Client::UIDragSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_OIGABIFNPAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_OIGABIFNPAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDCAJDFFFJO = ::System::Boolean (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_EDCAJDFFFJO { static constexpr ::std::uintptr_t rva = 0xF7FD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCAJDFFFJO"; using Fn = Fn_EDCAJDFFFJO; };
    ::System::Boolean EDCAJDFFFJO(::RPG::Client::UIDragSource* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_EDCAJDFFFJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_EDCAJDFFFJO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Drop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Drop { static constexpr ::std::uintptr_t rva = 0xF7FE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drop"; using Fn = Fn_Drop; };
    ::System::Void Drop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_DROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_DROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xF7FE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF7FE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF7FE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7FE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKKCJPPCFHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKKCJPPCFHG { static constexpr ::std::uintptr_t rva = 0xF7FD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKCJPPCFHG"; using Fn = Fn_EKKCJPPCFHG; };
    ::System::Void EKKCJPPCFHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_EKKCJPPCFHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_EKKCJPPCFHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANCLGJOCFJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANCLGJOCFJB { static constexpr ::std::uintptr_t rva = 0xF7FEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANCLGJOCFJB"; using Fn = Fn_ANCLGJOCFJB; };
    ::System::Void ANCLGJOCFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_ANCLGJOCFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_ANCLGJOCFJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7FEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKIPKIJOMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOKIPKIJOMG { static constexpr ::std::uintptr_t rva = 0xF7FEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKIPKIJOMG"; using Fn = Fn_JOKIPKIJOMG; };
    ::System::Void JOKIPKIJOMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_JOKIPKIJOMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_JOKIPKIJOMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJFABBKGBFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJFABBKGBFG { static constexpr ::std::uintptr_t rva = 0xF7FEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFABBKGBFG"; using Fn = Fn_HJFABBKGBFG; };
    ::System::Void HJFABBKGBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_HJFABBKGBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_HJFABBKGBFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDAELBBNAGK = ::RPG::Client::IVirtualCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_NDAELBBNAGK { static constexpr ::std::uintptr_t rva = 0xF7FD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAELBBNAGK"; using Fn = Fn_NDAELBBNAGK; };
    ::RPG::Client::IVirtualCursor* NDAELBBNAGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_NDAELBBNAGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IVirtualCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_NDAELBBNAGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKHLKJKAFG = ::System::Void (*)(void*, ::RPG::Client::VirtualCursorStatus, const ::MethodInfo*);
    struct Hook_ODKHLKJKAFG { static constexpr ::std::uintptr_t rva = 0xF7FE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKHLKJKAFG"; using Fn = Fn_ODKHLKJKAFG; };
    ::System::Void ODKHLKJKAFG(::RPG::Client::VirtualCursorStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_ODKHLKJKAFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VirtualCursorStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_ODKHLKJKAFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBBLOPBJJJG = ::UnityEngine::Rect (*)(::RPG::Client::UIDragSource*, const ::MethodInfo*);
    struct Hook_IBBLOPBJJJG { static constexpr ::std::uintptr_t rva = 0xF7FD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBLOPBJJJG"; using Fn = Fn_IBBLOPBJJJG; };
    static ::UnityEngine::Rect IBBLOPBJJJG(::RPG::Client::UIDragSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_IBBLOPBJJJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::RPG::Client::UIDragSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_IBBLOPBJJJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJGBKJBOIDN = ::UnityEngine::Rect (*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_MJGBKJBOIDN { static constexpr ::std::uintptr_t rva = 0xF7FEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGBKJBOIDN"; using Fn = Fn_MJGBKJBOIDN; };
    static ::UnityEngine::Rect MJGBKJBOIDN(::UnityEngine::Camera* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGCURSORDRIVER_MJGBKJBOIDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGCURSORDRIVER_MJGBKJBOIDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragCursorDriver) == 0x50, "UIDragCursorDriver size mismatch");
static_assert(offsetof(UIDragCursorDriver, m_CursorOverride) == 0x18, "UIDragCursorDriver.m_CursorOverride offset mismatch");
static_assert(offsetof(UIDragCursorDriver, m_DriveCursorStatus) == 0x20, "UIDragCursorDriver.m_DriveCursorStatus offset mismatch");
static_assert(offsetof(UIDragCursorDriver, m_SubmitPickOffset) == 0x24, "UIDragCursorDriver.m_SubmitPickOffset offset mismatch");
static_assert(offsetof(UIDragCursorDriver, OAMCDOCACHG) == 0x30, "UIDragCursorDriver.OAMCDOCACHG offset mismatch");
static_assert(offsetof(UIDragCursorDriver, OFEBPEIHNHN) == 0x38, "UIDragCursorDriver.OFEBPEIHNHN offset mismatch");
static_assert(offsetof(UIDragCursorDriver, ILMIMJMMKJG) == 0x40, "UIDragCursorDriver.ILMIMJMMKJG offset mismatch");
static_assert(offsetof(UIDragCursorDriver, JFLEPOLADGK) == 0x44, "UIDragCursorDriver.JFLEPOLADGK offset mismatch");
static_assert(offsetof(UIDragCursorDriver, PPDNODJEIFO) == 0x48, "UIDragCursorDriver.PPDNODJEIFO offset mismatch");
static_assert(offsetof(UIDragCursorDriver, EHBPGPOLFDO) == 0x49, "UIDragCursorDriver.EHBPGPOLFDO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
