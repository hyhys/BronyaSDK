#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKLAOIMONBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1781E810)
#define HKLAOIMONBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1781E840)
#define HKLAOIMONBG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1781E880)
#define HKLAOIMONBG_FCDMJDNDEPJ_OFFSET UNITYSDK_OFFSET(0x1781E9B0)
#define HKLAOIMONBG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1781EDD0)
#define HKLAOIMONBG_TICK_OFFSET UNITYSDK_OFFSET(0x1781EE20)

namespace offsets {
struct HKLAOIMONBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60557u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781E810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1781E840u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1781E880u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FCDMJDNDEPJ = 0x1781E9B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1781EDD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1781EE20u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKLAOIMONBG_TypeDefinitionIndex = 60557u;
#pragma pack(push, 1)
class HKLAOIMONBG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::HKLAOIMONBG__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::HKLAOIMONBG__u_u_c_u_DisplayClass4_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::NPOFNCLHNOH* IGHAHBNLIJA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NPOFNCLHNOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NPOFNCLHNOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NPOFNCLHNOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1781E840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1781E880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FCDMJDNDEPJ = ::System::Void (*)(void*, ::FHFCJKKKNLP*, const ::MethodInfo*);
    struct Hook_FCDMJDNDEPJ { static constexpr ::std::uintptr_t rva = 0x1781E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDMJDNDEPJ"; using Fn = Fn_FCDMJDNDEPJ; };
    ::System::Void FCDMJDNDEPJ(::FHFCJKKKNLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_FCDMJDNDEPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHFCJKKKNLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_FCDMJDNDEPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1781EDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1781EE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKLAOIMONBG) == 0x30, "HKLAOIMONBG size mismatch");
static_assert(offsetof(HKLAOIMONBG, IGHAHBNLIJA) == 0x28, "HKLAOIMONBG.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
