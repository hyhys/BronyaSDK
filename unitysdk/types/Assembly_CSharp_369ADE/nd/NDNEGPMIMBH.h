#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define NDNEGPMIMBH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCEDA0)
#define NDNEGPMIMBH_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCBCEDF0)
#define NDNEGPMIMBH_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCBCEF00)
#define NDNEGPMIMBH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCBCEF50)
#define NDNEGPMIMBH_NIOPMOPLOFP_OFFSET UNITYSDK_OFFSET(0xCBCEFA0)
#define NDNEGPMIMBH_GBGALIOKBHN_OFFSET UNITYSDK_OFFSET(0xCBCF0B0)
#define NDNEGPMIMBH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCBCF1B0)
#define NDNEGPMIMBH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCBCF280)

namespace offsets {
struct NDNEGPMIMBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74841u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOBLIBIFBBK = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBCEDA0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCBCEDF0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xCBCEF00u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCBCEF50u;
    static constexpr ::std::uintptr_t kRva_NIOPMOPLOFP = 0xCBCEFA0u;
    static constexpr ::std::uintptr_t kRva_GBGALIOKBHN = 0xCBCF0B0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCBCF1B0u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCBCF280u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDNEGPMIMBH_TypeDefinitionIndex = 74841u;
#pragma pack(push, 1)
class NDNEGPMIMBH : public ::RPG::Client::UIController {
public:
    ::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBCEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCBCEDF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xCBCEF00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCBCEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::EventManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIOPMOPLOFP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIOPMOPLOFP { static constexpr ::std::uintptr_t rva = 0xCBCEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOPMOPLOFP"; using Fn = Fn_NIOPMOPLOFP; };
    ::System::Void NIOPMOPLOFP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_NIOPMOPLOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_NIOPMOPLOFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBGALIOKBHN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBGALIOKBHN { static constexpr ::std::uintptr_t rva = 0xCBCF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGALIOKBHN"; using Fn = Fn_GBGALIOKBHN; };
    ::System::Void GBGALIOKBHN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_GBGALIOKBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_GBGALIOKBHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCBCF1B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCBCF280u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNEGPMIMBH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNEGPMIMBH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDNEGPMIMBH) == 0x1A0, "NDNEGPMIMBH size mismatch");
static_assert(offsetof(NDNEGPMIMBH, DOBLIBIFBBK) == 0x198, "NDNEGPMIMBH.DOBLIBIFBBK offset mismatch");
UNITYSDK_DIAG_POP
