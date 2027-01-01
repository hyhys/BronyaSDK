#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FNBECJJIGAF_CTOR_OFFSET UNITYSDK_OFFSET(0x172D4EF0)
#define FNBECJJIGAF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172D4BD0)
#define FNBECJJIGAF_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x172D4C90)
#define FNBECJJIGAF_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x172D4E70)
#define FNBECJJIGAF_ONEXECUTE_B_5_0_OFFSET UNITYSDK_OFFSET(0x172D4F00)

namespace offsets {
struct FNBECJJIGAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82492u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_NNIOCPHFNNG = 0x28u;
    static constexpr ::std::size_t kField_MAEAFKDAOMA = 0x30u;
    static constexpr ::std::size_t kField_FAIBBJPMAIG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D4EF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172D4BD0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x172D4C90u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x172D4E70u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_5_0 = 0x172D4F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNBECJJIGAF_TypeDefinitionIndex = 82492u;
#pragma pack(push, 1)
class FNBECJJIGAF : public ::AJHHFMBOCEN {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x20
    ::System::String* NNIOCPHFNNG; // 0x28
    ::System::Single MAEAFKDAOMA; // 0x30
    ::UnityEngine::Vector3 FAIBBJPMAIG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBECJJIGAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBECJJIGAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FNBECJJIGAF* (*)(::JBACCAGFHON*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172D4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FNBECJJIGAF* BPLPBPMEODA(::JBACCAGFHON* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBECJJIGAF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNBECJJIGAF* (*)(::JBACCAGFHON*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBECJJIGAF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x172D4C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBECJJIGAF_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBECJJIGAF_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x172D4E70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBECJJIGAF_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBECJJIGAF_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExecute_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x172D4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__5_0"; using Fn = Fn_m_OnExecute_b_u_5_0; };
    ::System::Void m_OnExecute_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBECJJIGAF_ONEXECUTE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBECJJIGAF_ONEXECUTE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNBECJJIGAF) == 0x40, "FNBECJJIGAF size mismatch");
static_assert(offsetof(FNBECJJIGAF, PDENFEFCAGN) == 0x20, "FNBECJJIGAF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FNBECJJIGAF, NNIOCPHFNNG) == 0x28, "FNBECJJIGAF.NNIOCPHFNNG offset mismatch");
static_assert(offsetof(FNBECJJIGAF, MAEAFKDAOMA) == 0x30, "FNBECJJIGAF.MAEAFKDAOMA offset mismatch");
static_assert(offsetof(FNBECJJIGAF, FAIBBJPMAIG) == 0x34, "FNBECJJIGAF.FAIBBJPMAIG offset mismatch");
UNITYSDK_DIAG_POP
