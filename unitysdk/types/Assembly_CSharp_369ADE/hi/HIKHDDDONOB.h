#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HIKHDDDONOB_CTOR_OFFSET UNITYSDK_OFFSET(0x177BA320)
#define HIKHDDDONOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177BA3A0)
#define HIKHDDDONOB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177BA4F0)
#define HIKHDDDONOB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177BA5C0)
#define HIKHDDDONOB_TICK_OFFSET UNITYSDK_OFFSET(0x177BA760)
#define HIKHDDDONOB_PMNFDCPMFHI_OFFSET UNITYSDK_OFFSET(0x177BA800)

namespace offsets {
struct HIKHDDDONOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61324u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_NNGMJFCCMAI = 0x40u;
    static constexpr ::std::size_t kField_MDFOOOPHGKC = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177BA320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177BA3A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x177BA4F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177BA5C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177BA760u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PMNFDCPMFHI = 0x177BA800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIKHDDDONOB_TypeDefinitionIndex = 61324u;
#pragma pack(push, 1)
class HIKHDDDONOB : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x18
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
    ::RPG::GameCore::WaitPropCurveMoveFinish* OFKGLJOAMLD; // 0x28
    ::System::String* IJMGEMMNNPI; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::System::UInt32 NNGMJFCCMAI; // 0x40
    ::System::UInt32 MDFOOOPHGKC; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropCurveMoveFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177BA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPropCurveMoveFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKHDDDONOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropCurveMoveFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKHDDDONOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177BA3A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKHDDDONOB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKHDDDONOB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x177BA4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKHDDDONOB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKHDDDONOB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177BA5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKHDDDONOB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKHDDDONOB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177BA760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKHDDDONOB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKHDDDONOB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PMNFDCPMFHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMNFDCPMFHI { static constexpr ::std::uintptr_t rva = 0x177BA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNFDCPMFHI"; using Fn = Fn_PMNFDCPMFHI; };
    ::System::Void PMNFDCPMFHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKHDDDONOB_PMNFDCPMFHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKHDDDONOB_PMNFDCPMFHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIKHDDDONOB) == 0x48, "HIKHDDDONOB size mismatch");
static_assert(offsetof(HIKHDDDONOB, HFOFIODMFGB) == 0x18, "HIKHDDDONOB.HFOFIODMFGB offset mismatch");
static_assert(offsetof(HIKHDDDONOB, OJAHLJGABMJ) == 0x20, "HIKHDDDONOB.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(HIKHDDDONOB, OFKGLJOAMLD) == 0x28, "HIKHDDDONOB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HIKHDDDONOB, IJMGEMMNNPI) == 0x30, "HIKHDDDONOB.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(HIKHDDDONOB, DDDNLILNMKA) == 0x38, "HIKHDDDONOB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HIKHDDDONOB, NNGMJFCCMAI) == 0x40, "HIKHDDDONOB.NNGMJFCCMAI offset mismatch");
static_assert(offsetof(HIKHDDDONOB, MDFOOOPHGKC) == 0x44, "HIKHDDDONOB.MDFOOOPHGKC offset mismatch");
UNITYSDK_DIAG_POP
