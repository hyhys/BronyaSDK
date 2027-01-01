#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOGBKBOMGIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC5C10)
#define IOGBKBOMGIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEC5CC0)
#define IOGBKBOMGIG_ONPAGECANCELCLOSE_OFFSET UNITYSDK_OFFSET(0xBEC5F20)
#define IOGBKBOMGIG_ONPAGECONFIRMCLOSE_OFFSET UNITYSDK_OFFSET(0xBEC5FD0)
#define IOGBKBOMGIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEC60B0)

namespace offsets {
struct IOGBKBOMGIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55170u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC5C10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEC5CC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_m_OnPageCancelClose = 0xBEC5F20u;
    static constexpr int kSlot_m_OnPageCancelClose = 10;
    static constexpr ::std::uintptr_t kRva_m_OnPageConfirmClose = 0xBEC5FD0u;
    static constexpr int kSlot_m_OnPageConfirmClose = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEC60B0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOGBKBOMGIG_TypeDefinitionIndex = 55170u;
#pragma pack(push, 1)
class IOGBKBOMGIG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::RPG::Client::FiveDimGameInstance* FLMODBLFAGD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenFiveDimWindowStagePage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenFiveDimWindowStagePage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGBKBOMGIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenFiveDimWindowStagePage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGBKBOMGIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEC5CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGBKBOMGIG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGBKBOMGIG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnPageCancelClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPageCancelClose { static constexpr ::std::uintptr_t rva = 0xBEC5F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnPageCancelClose"; using Fn = Fn_m_OnPageCancelClose; };
    ::System::Void m_OnPageCancelClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGBKBOMGIG_ONPAGECANCELCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGBKBOMGIG_ONPAGECANCELCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPageCancelClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnPageConfirmClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPageConfirmClose { static constexpr ::std::uintptr_t rva = 0xBEC5FD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnPageConfirmClose"; using Fn = Fn_m_OnPageConfirmClose; };
    ::System::Void m_OnPageConfirmClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGBKBOMGIG_ONPAGECONFIRMCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGBKBOMGIG_ONPAGECONFIRMCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPageConfirmClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEC60B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGBKBOMGIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGBKBOMGIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOGBKBOMGIG) == 0x48, "IOGBKBOMGIG size mismatch");
static_assert(offsetof(IOGBKBOMGIG, FLMODBLFAGD) == 0x40, "IOGBKBOMGIG.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
