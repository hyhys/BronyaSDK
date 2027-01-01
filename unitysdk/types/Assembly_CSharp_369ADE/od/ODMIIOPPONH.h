#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ODMIIOPPONH_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC2C90)
#define ODMIIOPPONH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCEC2ED0)
#define ODMIIOPPONH_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCEC2F50)
#define ODMIIOPPONH_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCEC3160)
#define ODMIIOPPONH_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xCEC3370)
#define ODMIIOPPONH_HBFCDJDFNIP_OFFSET UNITYSDK_OFFSET(0xCEC3640)
#define ODMIIOPPONH_KAMLPCLKGOJ_OFFSET UNITYSDK_OFFSET(0xCEC3860)

namespace offsets {
struct ODMIIOPPONH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55180u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIJOAMLICNE = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC2C90u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCEC2ED0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xCEC2F50u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xCEC3160u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xCEC3370u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_HBFCDJDFNIP = 0xCEC3640u;
    static constexpr ::std::uintptr_t kRva_KAMLPCLKGOJ = 0xCEC3860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODMIIOPPONH_TypeDefinitionIndex = 55180u;
#pragma pack(push, 1)
class ODMIIOPPONH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::JBFFCBPMKEF* HIJOAMLICNE; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFiveDimContainerDynamicValueChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitFiveDimContainerDynamicValueChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFiveDimContainerDynamicValueChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCEC2ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCEC2F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCEC3160u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xCEC3370u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HBFCDJDFNIP = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HBFCDJDFNIP { static constexpr ::std::uintptr_t rva = 0xCEC3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFCDJDFNIP"; using Fn = Fn_HBFCDJDFNIP; };
    ::System::Void HBFCDJDFNIP(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_HBFCDJDFNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_HBFCDJDFNIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KAMLPCLKGOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAMLPCLKGOJ { static constexpr ::std::uintptr_t rva = 0xCEC3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMLPCLKGOJ"; using Fn = Fn_KAMLPCLKGOJ; };
    ::System::Void KAMLPCLKGOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIIOPPONH_KAMLPCLKGOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIIOPPONH_KAMLPCLKGOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODMIIOPPONH) == 0x70, "ODMIIOPPONH size mismatch");
static_assert(offsetof(ODMIIOPPONH, HIJOAMLICNE) == 0x68, "ODMIIOPPONH.HIJOAMLICNE offset mismatch");
UNITYSDK_DIAG_POP
