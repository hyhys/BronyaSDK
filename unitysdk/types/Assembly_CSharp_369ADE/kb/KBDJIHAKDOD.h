#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBDJIHAKDOD_CTOR_OFFSET UNITYSDK_OFFSET(0xC25A760)
#define KBDJIHAKDOD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC25A7B0)
#define KBDJIHAKDOD_MOCCGOGPMKG_OFFSET UNITYSDK_OFFSET(0xC25B220)
#define KBDJIHAKDOD_ONPAGECONFIRMCLOSE_OFFSET UNITYSDK_OFFSET(0xC25B2F0)
#define KBDJIHAKDOD_ONPAGECANCELCLOSE_OFFSET UNITYSDK_OFFSET(0xC25B3E0)

namespace offsets {
struct KBDJIHAKDOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC25A760u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC25A7B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MOCCGOGPMKG = 0xC25B220u;
    static constexpr ::std::uintptr_t kRva_m_OnPageConfirmClose = 0xC25B2F0u;
    static constexpr int kSlot_m_OnPageConfirmClose = 11;
    static constexpr ::std::uintptr_t kRva_m_OnPageCancelClose = 0xC25B3E0u;
    static constexpr int kSlot_m_OnPageCancelClose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBDJIHAKDOD_TypeDefinitionIndex = 60629u;
#pragma pack(push, 1)
class KBDJIHAKDOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenCocoon*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC25A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenCocoon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDJIHAKDOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenCocoon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDJIHAKDOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC25A7B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDJIHAKDOD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDJIHAKDOD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MOCCGOGPMKG = ::System::Boolean (*)(void*, ::RPG::GameCore::PropComponent*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_MOCCGOGPMKG { static constexpr ::std::uintptr_t rva = 0xC25B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCCGOGPMKG"; using Fn = Fn_MOCCGOGPMKG; };
    ::System::Boolean MOCCGOGPMKG(::RPG::GameCore::PropComponent* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDJIHAKDOD_MOCCGOGPMKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropComponent*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDJIHAKDOD_MOCCGOGPMKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPageConfirmClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPageConfirmClose { static constexpr ::std::uintptr_t rva = 0xC25B2F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnPageConfirmClose"; using Fn = Fn_m_OnPageConfirmClose; };
    ::System::Void m_OnPageConfirmClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDJIHAKDOD_ONPAGECONFIRMCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDJIHAKDOD_ONPAGECONFIRMCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPageConfirmClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnPageCancelClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPageCancelClose { static constexpr ::std::uintptr_t rva = 0xC25B3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnPageCancelClose"; using Fn = Fn_m_OnPageCancelClose; };
    ::System::Void m_OnPageCancelClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDJIHAKDOD_ONPAGECANCELCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDJIHAKDOD_ONPAGECANCELCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPageCancelClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
