#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BBGILAFGLGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1796BC90)
#define BBGILAFGLGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1796BD20)
#define BBGILAFGLGL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1796BF20)
#define BBGILAFGLGL_TICK_OFFSET UNITYSDK_OFFSET(0x1796C070)
#define BBGILAFGLGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1796C0D0)
#define BBGILAFGLGL_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0x1796C2A0)
#define BBGILAFGLGL_FKEHGKBJHCC_OFFSET UNITYSDK_OFFSET(0x1796C480)

namespace offsets {
struct BBGILAFGLGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55692u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_LOBKOPJPFIB = 0x20u;
    static constexpr ::std::size_t kField_GLBECKBELNK = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_PKIGFJMEKNJ = 0x38u;
    static constexpr ::std::size_t kField_PIBNIOEBKJI = 0x40u;
    static constexpr ::std::size_t kField_CFMADNLMFGL = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1796BC90u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1796BD20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1796BF20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1796C070u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1796C0D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0x1796C2A0u;
    static constexpr ::std::uintptr_t kRva_FKEHGKBJHCC = 0x1796C480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGILAFGLGL_TypeDefinitionIndex = 55692u;
#pragma pack(push, 1)
class BBGILAFGLGL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TimeRewindLoopControlStateChangeListener* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::GameEntity* LOBKOPJPFIB; // 0x20
    ::RPG::GameCore::EntityTimeRewindComponent* GLBECKBELNK; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::KFELGAIGHAP* PKIGFJMEKNJ; // 0x38
    ::System::UInt32 PIBNIOEBKJI; // 0x40
    ::System::Int32 CFMADNLMFGL; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TimeRewindLoopControlStateChangeListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1796BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TimeRewindLoopControlStateChangeListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TimeRewindLoopControlStateChangeListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1796BD20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1796BF20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1796C070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1796C0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0x1796C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKEHGKBJHCC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKEHGKBJHCC { static constexpr ::std::uintptr_t rva = 0x1796C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEHGKBJHCC"; using Fn = Fn_FKEHGKBJHCC; };
    ::System::Void FKEHGKBJHCC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGILAFGLGL_FKEHGKBJHCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGILAFGLGL_FKEHGKBJHCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBGILAFGLGL) == 0x48, "BBGILAFGLGL size mismatch");
static_assert(offsetof(BBGILAFGLGL, OFKGLJOAMLD) == 0x18, "BBGILAFGLGL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BBGILAFGLGL, LOBKOPJPFIB) == 0x20, "BBGILAFGLGL.LOBKOPJPFIB offset mismatch");
static_assert(offsetof(BBGILAFGLGL, GLBECKBELNK) == 0x28, "BBGILAFGLGL.GLBECKBELNK offset mismatch");
static_assert(offsetof(BBGILAFGLGL, DDDNLILNMKA) == 0x30, "BBGILAFGLGL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BBGILAFGLGL, PKIGFJMEKNJ) == 0x38, "BBGILAFGLGL.PKIGFJMEKNJ offset mismatch");
static_assert(offsetof(BBGILAFGLGL, PIBNIOEBKJI) == 0x40, "BBGILAFGLGL.PIBNIOEBKJI offset mismatch");
static_assert(offsetof(BBGILAFGLGL, CFMADNLMFGL) == 0x44, "BBGILAFGLGL.CFMADNLMFGL offset mismatch");
UNITYSDK_DIAG_POP
