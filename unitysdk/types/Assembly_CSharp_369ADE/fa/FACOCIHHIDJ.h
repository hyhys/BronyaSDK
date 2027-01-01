#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FACOCIHHIDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17054900)
#define FACOCIHHIDJ_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x17054960)
#define FACOCIHHIDJ_FILTER_OFFSET UNITYSDK_OFFSET(0x17054A80)
#define FACOCIHHIDJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17054C00)
#define FACOCIHHIDJ_PGDPDAMKLII_OFFSET UNITYSDK_OFFSET(0x17054CB0)

namespace offsets {
struct FACOCIHHIDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81578u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17054900u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x17054960u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x17054A80u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17054C00u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_PGDPDAMKLII = 0x17054CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FACOCIHHIDJ_TypeDefinitionIndex = 81578u;
#pragma pack(push, 1)
class FACOCIHHIDJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17054900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FACOCIHHIDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FACOCIHHIDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x17054960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FACOCIHHIDJ_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FACOCIHHIDJ_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x17054A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FACOCIHHIDJ_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FACOCIHHIDJ_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17054C00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::LPHINGPIEAJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FACOCIHHIDJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FACOCIHHIDJ_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::LPHINGPIEAJ*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PGDPDAMKLII = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_PGDPDAMKLII { static constexpr ::std::uintptr_t rva = 0x17054CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDPDAMKLII"; using Fn = Fn_PGDPDAMKLII; };
    ::System::Void PGDPDAMKLII(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FACOCIHHIDJ_PGDPDAMKLII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FACOCIHHIDJ_PGDPDAMKLII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FACOCIHHIDJ) == 0x30, "FACOCIHHIDJ size mismatch");
static_assert(offsetof(FACOCIHHIDJ, PDENFEFCAGN) == 0x28, "FACOCIHHIDJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
