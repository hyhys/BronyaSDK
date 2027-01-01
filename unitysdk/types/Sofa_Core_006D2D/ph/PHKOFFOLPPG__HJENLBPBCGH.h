#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHKOFFOLPPG_HJENLBPBCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35F10)
#define PHKOFFOLPPG_HJENLBPBCGH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E374A0)
#define PHKOFFOLPPG_HJENLBPBCGH_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x20E37480)
#define PHKOFFOLPPG_HJENLBPBCGH_GET_STAGESTEP_OFFSET UNITYSDK_OFFSET(0x20E37490)
#define PHKOFFOLPPG_HJENLBPBCGH_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0x20E36120)
#define PHKOFFOLPPG_HJENLBPBCGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E36170)
#define PHKOFFOLPPG_HJENLBPBCGH_FGHHLCBBDDM_OFFSET UNITYSDK_OFFSET(0x20E36EB0)

namespace offsets {
struct PHKOFFOLPPG__HJENLBPBCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46024u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIMEBOEJNIG = 0x10u;
    static constexpr ::std::size_t kField_m_StageStep_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x3DF80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E35F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E374A0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x20E37480u;
    static constexpr ::std::uintptr_t kRva_get_StageStep = 0x20E37490u;
    static constexpr ::std::uintptr_t kRva_CNHNAJOKJFG = 0x20E36120u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E36170u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FGHHLCBBDDM = 0x20E36EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKOFFOLPPG__HJENLBPBCGH_TypeDefinitionIndex = 46024u;
#pragma pack(push, 1)
class PHKOFFOLPPG__HJENLBPBCGH : public ::Il2CppObject {
public:
    using BGLKFANHDMD = ::PHKOFFOLPPG__HJENLBPBCGH__BGLKFANHDMD;
    ::PHKOFFOLPPG* BIMEBOEJNIG; // 0x10
    ::DEIPGFGBEMG* m_StageStep_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Owner_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IDisposable** StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::System::IDisposable**>(::Il2CppClass::GetStaticFieldFromIndex(PHKOFFOLPPG__HJENLBPBCGH_TypeDefinitionIndex, 0x3DF80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::PHKOFFOLPPG*, ::Il2CppObject*, ::DEIPGFGBEMG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E35F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHKOFFOLPPG* a1, ::Il2CppObject* a2, ::DEIPGFGBEMG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHKOFFOLPPG*, ::Il2CppObject*, ::DEIPGFGBEMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E374A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Owner = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x20E37480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::Il2CppObject* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageStep = ::DEIPGFGBEMG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageStep { static constexpr ::std::uintptr_t rva = 0x20E37490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageStep"; using Fn = Fn_get_StageStep; };
    ::DEIPGFGBEMG* get_StageStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_GET_STAGESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_GET_STAGESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNHNAJOKJFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNHNAJOKJFG { static constexpr ::std::uintptr_t rva = 0x20E36120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHNAJOKJFG"; using Fn = Fn_CNHNAJOKJFG; };
    ::System::Boolean CNHNAJOKJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_CNHNAJOKJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_CNHNAJOKJFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E36170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FGHHLCBBDDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGHHLCBBDDM { static constexpr ::std::uintptr_t rva = 0x20E36EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHHLCBBDDM"; using Fn = Fn_FGHHLCBBDDM; };
    ::System::Void FGHHLCBBDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_FGHHLCBBDDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_FGHHLCBBDDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKOFFOLPPG__HJENLBPBCGH) == 0x28, "PHKOFFOLPPG__HJENLBPBCGH size mismatch");
static_assert(offsetof(PHKOFFOLPPG__HJENLBPBCGH, BIMEBOEJNIG) == 0x10, "PHKOFFOLPPG__HJENLBPBCGH.BIMEBOEJNIG offset mismatch");
static_assert(offsetof(PHKOFFOLPPG__HJENLBPBCGH, m_StageStep_k_u_BackingField) == 0x18, "PHKOFFOLPPG__HJENLBPBCGH.m_StageStep_k_u_BackingField offset mismatch");
static_assert(offsetof(PHKOFFOLPPG__HJENLBPBCGH, m_Owner_k_u_BackingField) == 0x20, "PHKOFFOLPPG__HJENLBPBCGH.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
