#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEOLCJOFLCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD328970)
#define PEOLCJOFLCM_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0xD3289E0)
#define PEOLCJOFLCM_FILTER_OFFSET UNITYSDK_OFFSET(0xD328CE0)
#define PEOLCJOFLCM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD328D30)
#define PEOLCJOFLCM_GANAAOJCBHG_OFFSET UNITYSDK_OFFSET(0xD328F50)
#define PEOLCJOFLCM_LPECJOHCAFE_OFFSET UNITYSDK_OFFSET(0xD329060)
#define PEOLCJOFLCM_ABDJEHBGIIA_OFFSET UNITYSDK_OFFSET(0xD3290E0)
#define PEOLCJOFLCM_DADLLGGIKHP_OFFSET UNITYSDK_OFFSET(0xD328EE0)
#define PEOLCJOFLCM_EMCLKINMICK_OFFSET UNITYSDK_OFFSET(0xD328E90)

namespace offsets {
struct PEOLCJOFLCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81556u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD328970u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0xD3289E0u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0xD328CE0u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD328D30u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_GANAAOJCBHG = 0xD328F50u;
    static constexpr ::std::uintptr_t kRva_LPECJOHCAFE = 0xD329060u;
    static constexpr ::std::uintptr_t kRva_ABDJEHBGIIA = 0xD3290E0u;
    static constexpr ::std::uintptr_t kRva_DADLLGGIKHP = 0xD328EE0u;
    static constexpr ::std::uintptr_t kRva_EMCLKINMICK = 0xD328E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEOLCJOFLCM_TypeDefinitionIndex = 81556u;
#pragma pack(push, 1)
class PEOLCJOFLCM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x28
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD328970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0xD3289E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0xD328CE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD328D30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::LPHINGPIEAJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::LPHINGPIEAJ*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GANAAOJCBHG = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GANAAOJCBHG { static constexpr ::std::uintptr_t rva = 0xD328F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANAAOJCBHG"; using Fn = Fn_GANAAOJCBHG; };
    ::System::Boolean GANAAOJCBHG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_GANAAOJCBHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_GANAAOJCBHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPECJOHCAFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPECJOHCAFE { static constexpr ::std::uintptr_t rva = 0xD329060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPECJOHCAFE"; using Fn = Fn_LPECJOHCAFE; };
    ::System::Void LPECJOHCAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_LPECJOHCAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_LPECJOHCAFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABDJEHBGIIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABDJEHBGIIA { static constexpr ::std::uintptr_t rva = 0xD3290E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDJEHBGIIA"; using Fn = Fn_ABDJEHBGIIA; };
    ::System::Void ABDJEHBGIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_ABDJEHBGIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_ABDJEHBGIIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADLLGGIKHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DADLLGGIKHP { static constexpr ::std::uintptr_t rva = 0xD328EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADLLGGIKHP"; using Fn = Fn_DADLLGGIKHP; };
    ::System::Void DADLLGGIKHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_DADLLGGIKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_DADLLGGIKHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMCLKINMICK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMCLKINMICK { static constexpr ::std::uintptr_t rva = 0xD328E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCLKINMICK"; using Fn = Fn_EMCLKINMICK; };
    ::System::Void EMCLKINMICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOLCJOFLCM_EMCLKINMICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOLCJOFLCM_EMCLKINMICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEOLCJOFLCM) == 0x38, "PEOLCJOFLCM size mismatch");
static_assert(offsetof(PEOLCJOFLCM, PDENFEFCAGN) == 0x28, "PEOLCJOFLCM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PEOLCJOFLCM, EEFMDEHLLFI) == 0x30, "PEOLCJOFLCM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
