#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHLHHEMLINP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B1180)
#define LHLHHEMLINP_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xC6B12F0)
#define LHLHHEMLINP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6B16A0)
#define LHLHHEMLINP_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC6B1700)
#define LHLHHEMLINP_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC6B17D0)
#define LHLHHEMLINP_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0xC6B18A0)

namespace offsets {
struct LHLHHEMLINP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55781u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJNEKDFIBMA = 0x68u;
    static constexpr ::std::size_t kField_IDOEBJDGHBF = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B1180u;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xC6B12F0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6B16A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xC6B1700u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xC6B17D0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_IFCNMIBPBOI = 0xC6B18A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLHHEMLINP_TypeDefinitionIndex = 55781u;
#pragma pack(push, 1)
class LHLHHEMLINP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::System::UInt32 JJNEKDFIBMA; // 0x68
    ::System::UInt32 IDOEBJDGHBF; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropStateChangeV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPropStateChangeV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLHHEMLINP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropStateChangeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLHHEMLINP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xC6B12F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLHHEMLINP_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLHHEMLINP_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6B16A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLHHEMLINP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLHHEMLINP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC6B1700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLHHEMLINP_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLHHEMLINP_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC6B17D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLHHEMLINP_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLHHEMLINP_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IFCNMIBPBOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IFCNMIBPBOI { static constexpr ::std::uintptr_t rva = 0xC6B18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCNMIBPBOI"; using Fn = Fn_IFCNMIBPBOI; };
    ::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLHHEMLINP_IFCNMIBPBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLHHEMLINP_IFCNMIBPBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLHHEMLINP) == 0x70, "LHLHHEMLINP size mismatch");
static_assert(offsetof(LHLHHEMLINP, JJNEKDFIBMA) == 0x68, "LHLHHEMLINP.JJNEKDFIBMA offset mismatch");
static_assert(offsetof(LHLHHEMLINP, IDOEBJDGHBF) == 0x6C, "LHLHHEMLINP.IDOEBJDGHBF offset mismatch");
UNITYSDK_DIAG_POP
