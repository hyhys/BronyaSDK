#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define IFFAPPEKMDD_CTOR_OFFSET UNITYSDK_OFFSET(0x17A0D260)
#define IFFAPPEKMDD_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x17A0CDF0)
#define IFFAPPEKMDD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17A0CE50)
#define IFFAPPEKMDD_BDPPJGIGBHP_OFFSET UNITYSDK_OFFSET(0x17A0CFE0)
#define IFFAPPEKMDD_GJCEJCMHJBN_OFFSET UNITYSDK_OFFSET(0x17A0CEA0)
#define IFFAPPEKMDD_ABKLHGFANFF_OFFSET UNITYSDK_OFFSET(0x17A0D030)
#define IFFAPPEKMDD_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x17A0D0F0)
#define IFFAPPEKMDD_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x17A0D1C0)

namespace offsets {
struct IFFAPPEKMDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74648u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAILPDGOHJB = 0x68u;
    static constexpr ::std::size_t kField_OCODKEKPMHC = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A0D260u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x17A0CDF0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x17A0CE50u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_BDPPJGIGBHP = 0x17A0CFE0u;
    static constexpr ::std::uintptr_t kRva_GJCEJCMHJBN = 0x17A0CEA0u;
    static constexpr ::std::uintptr_t kRva_ABKLHGFANFF = 0x17A0D030u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x17A0D0F0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x17A0D1C0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFFAPPEKMDD_TypeDefinitionIndex = 74648u;
#pragma pack(push, 1)
class IFFAPPEKMDD : public ::FMPCODLIOLG {
public:
    ::RPG::Client::BattleAvatarCustomData* JAILPDGOHJB; // 0x68
    ::MEJNENLIDDN* OCODKEKPMHC; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A0D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x17A0CDF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x17A0CE50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BDPPJGIGBHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDPPJGIGBHP { static constexpr ::std::uintptr_t rva = 0x17A0CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDPPJGIGBHP"; using Fn = Fn_BDPPJGIGBHP; };
    ::System::Void BDPPJGIGBHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_BDPPJGIGBHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_BDPPJGIGBHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJCEJCMHJBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJCEJCMHJBN { static constexpr ::std::uintptr_t rva = 0x17A0CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCEJCMHJBN"; using Fn = Fn_GJCEJCMHJBN; };
    ::System::Void GJCEJCMHJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_GJCEJCMHJBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_GJCEJCMHJBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKLHGFANFF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABKLHGFANFF { static constexpr ::std::uintptr_t rva = 0x17A0D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKLHGFANFF"; using Fn = Fn_ABKLHGFANFF; };
    ::System::Void ABKLHGFANFF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_ABKLHGFANFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_ABKLHGFANFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x17A0D0F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x17A0D1C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFFAPPEKMDD_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFFAPPEKMDD_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFFAPPEKMDD) == 0x78, "IFFAPPEKMDD size mismatch");
static_assert(offsetof(IFFAPPEKMDD, JAILPDGOHJB) == 0x68, "IFFAPPEKMDD.JAILPDGOHJB offset mismatch");
static_assert(offsetof(IFFAPPEKMDD, OCODKEKPMHC) == 0x70, "IFFAPPEKMDD.OCODKEKPMHC offset mismatch");
UNITYSDK_DIAG_POP
