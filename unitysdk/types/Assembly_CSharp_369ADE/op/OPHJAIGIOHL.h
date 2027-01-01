#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define OPHJAIGIOHL_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B50F0)
#define OPHJAIGIOHL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0B54D0)
#define OPHJAIGIOHL_TICK_OFFSET UNITYSDK_OFFSET(0xD0B56C0)
#define OPHJAIGIOHL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0B5AB0)
#define OPHJAIGIOHL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD0B55B0)
#define OPHJAIGIOHL_LPHKEGNDFFJ_OFFSET UNITYSDK_OFFSET(0xD0B5C60)
#define OPHJAIGIOHL_CNKLGPEIBGI_OFFSET UNITYSDK_OFFSET(0xD0B5980)
#define OPHJAIGIOHL_BDDNPDGHDNO_OFFSET UNITYSDK_OFFSET(0xD0B5EF0)
#define OPHJAIGIOHL_HIBJGHDJLJO_OFFSET UNITYSDK_OFFSET(0xD0B5A70)

namespace offsets {
struct OPHJAIGIOHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55278u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAMECAHHEKC = 0x18u;
    static constexpr ::std::size_t kField_IFEPIOPPBJJ = 0x20u;
    static constexpr ::std::size_t kField_EHHDIJMGHGG = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x58u;
    static constexpr ::std::size_t kField_EJEDAHOENCD = 0x60u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x90u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x98u;
    static constexpr ::std::size_t kField_GMALPHFHLDM = 0x9Cu;
    static constexpr ::std::size_t kField_AADLKMCFFOL = 0x9Du;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B50F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0B54D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD0B56C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0B5AB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD0B55B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LPHKEGNDFFJ = 0xD0B5C60u;
    static constexpr ::std::uintptr_t kRva_CNKLGPEIBGI = 0xD0B5980u;
    static constexpr ::std::uintptr_t kRva_BDDNPDGHDNO = 0xD0B5EF0u;
    static constexpr ::std::uintptr_t kRva_HIBJGHDJLJO = 0xD0B5A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPHJAIGIOHL_TypeDefinitionIndex = 55278u;
#pragma pack(push, 1)
class OPHJAIGIOHL : public ::GELIALJDFBL {
public:
    ::DLNCBOGAMFG* BAMECAHHEKC; // 0x18
    ::DIHIHAPJLPK* IFEPIOPPBJJ; // 0x20
    ::MJKLAEILHPK EHHDIJMGHGG; // 0x28
    ::RPG::GameCore::HandleMapRotationInteract* IGHAHBNLIJA; // 0x58
    ::MJKLAEILHPK EJEDAHOENCD; // 0x60
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x90
    ::System::UInt32 PEEFHNHDBMF; // 0x98
    ::System::Boolean GMALPHFHLDM; // 0x9C
    ::System::Boolean AADLKMCFFOL; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::System::UInt32 JGGDKOCIEGH; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HandleMapRotationInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HandleMapRotationInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HandleMapRotationInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0B54D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD0B56C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0B5AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD0B55B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LPHKEGNDFFJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPHKEGNDFFJ { static constexpr ::std::uintptr_t rva = 0xD0B5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHKEGNDFFJ"; using Fn = Fn_LPHKEGNDFFJ; };
    ::System::Void LPHKEGNDFFJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_LPHKEGNDFFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_LPHKEGNDFFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNKLGPEIBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKLGPEIBGI { static constexpr ::std::uintptr_t rva = 0xD0B5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKLGPEIBGI"; using Fn = Fn_CNKLGPEIBGI; };
    ::System::Void CNKLGPEIBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_CNKLGPEIBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_CNKLGPEIBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDDNPDGHDNO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDDNPDGHDNO { static constexpr ::std::uintptr_t rva = 0xD0B5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDNPDGHDNO"; using Fn = Fn_BDDNPDGHDNO; };
    ::System::Void BDDNPDGHDNO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_BDDNPDGHDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_BDDNPDGHDNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIBJGHDJLJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIBJGHDJLJO { static constexpr ::std::uintptr_t rva = 0xD0B5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBJGHDJLJO"; using Fn = Fn_HIBJGHDJLJO; };
    ::System::Void HIBJGHDJLJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHJAIGIOHL_HIBJGHDJLJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHJAIGIOHL_HIBJGHDJLJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPHJAIGIOHL) == 0xA8, "OPHJAIGIOHL size mismatch");
static_assert(offsetof(OPHJAIGIOHL, BAMECAHHEKC) == 0x18, "OPHJAIGIOHL.BAMECAHHEKC offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, IFEPIOPPBJJ) == 0x20, "OPHJAIGIOHL.IFEPIOPPBJJ offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, EHHDIJMGHGG) == 0x28, "OPHJAIGIOHL.EHHDIJMGHGG offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, IGHAHBNLIJA) == 0x58, "OPHJAIGIOHL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, EJEDAHOENCD) == 0x60, "OPHJAIGIOHL.EJEDAHOENCD offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, DDDNLILNMKA) == 0x90, "OPHJAIGIOHL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, PEEFHNHDBMF) == 0x98, "OPHJAIGIOHL.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, GMALPHFHLDM) == 0x9C, "OPHJAIGIOHL.GMALPHFHLDM offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, AADLKMCFFOL) == 0x9D, "OPHJAIGIOHL.AADLKMCFFOL offset mismatch");
static_assert(offsetof(OPHJAIGIOHL, JGGDKOCIEGH) == 0xA0, "OPHJAIGIOHL.JGGDKOCIEGH offset mismatch");
UNITYSDK_DIAG_POP
