#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAPODBNFMLM_CTOR_OFFSET UNITYSDK_OFFSET(0xCB1FD20)
#define NAPODBNFMLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB1FE90)
#define NAPODBNFMLM_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xCB1FEE0)
#define NAPODBNFMLM_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCB203B0)
#define NAPODBNFMLM_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCB20490)
#define NAPODBNFMLM_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xCB20560)
#define NAPODBNFMLM_FDNOADPOCHD_OFFSET UNITYSDK_OFFSET(0xCB20680)
#define NAPODBNFMLM_LIBHFBCFACP_OFFSET UNITYSDK_OFFSET(0xCB20350)

namespace offsets {
struct NAPODBNFMLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54745u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDBOBADLEML = 0x68u;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x70u;
    static constexpr ::std::size_t kField_MOOADPLGAIH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB1FD20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB1FE90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xCB1FEE0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xCB203B0u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xCB20490u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xCB20560u;
    static constexpr ::std::uintptr_t kRva_FDNOADPOCHD = 0xCB20680u;
    static constexpr ::std::uintptr_t kRva_LIBHFBCFACP = 0xCB20350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAPODBNFMLM_TypeDefinitionIndex = 54745u;
#pragma pack(push, 1)
class NAPODBNFMLM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::Il2CppObject* HDBOBADLEML; // 0x68
    ::System::String* FGMKCOANOOK; // 0x70
    ::RPG::GameCore::GameEntity* MOOADPLGAIH; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitEntityEventV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB1FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitEntityEventV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitEntityEventV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB1FE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xCB1FEE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCB203B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCB20490u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xCB20560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNOADPOCHD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FDNOADPOCHD { static constexpr ::std::uintptr_t rva = 0xCB20680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNOADPOCHD"; using Fn = Fn_FDNOADPOCHD; };
    ::System::Boolean FDNOADPOCHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_FDNOADPOCHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_FDNOADPOCHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIBHFBCFACP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIBHFBCFACP { static constexpr ::std::uintptr_t rva = 0xCB20350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIBHFBCFACP"; using Fn = Fn_LIBHFBCFACP; };
    ::System::Void LIBHFBCFACP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPODBNFMLM_LIBHFBCFACP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPODBNFMLM_LIBHFBCFACP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAPODBNFMLM) == 0x80, "NAPODBNFMLM size mismatch");
static_assert(offsetof(NAPODBNFMLM, HDBOBADLEML) == 0x68, "NAPODBNFMLM.HDBOBADLEML offset mismatch");
static_assert(offsetof(NAPODBNFMLM, FGMKCOANOOK) == 0x70, "NAPODBNFMLM.FGMKCOANOOK offset mismatch");
static_assert(offsetof(NAPODBNFMLM, MOOADPLGAIH) == 0x78, "NAPODBNFMLM.MOOADPLGAIH offset mismatch");
UNITYSDK_DIAG_POP
