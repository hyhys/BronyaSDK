#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLFCELFLAHN_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD7F10)
#define BLFCELFLAHN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAD8060)
#define BLFCELFLAHN_TICK_OFFSET UNITYSDK_OFFSET(0xCAD82C0)
#define BLFCELFLAHN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCAD8430)
#define BLFCELFLAHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAD8510)
#define BLFCELFLAHN_LHANNPMCFLO_OFFSET UNITYSDK_OFFSET(0xCAD84B0)

namespace offsets {
struct BLFCELFLAHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54509u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBECKJGOCPH = 0x28u;
    static constexpr ::std::size_t kField_JPMDHLLOGBD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD7F10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAD8060u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAD82C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCAD8430u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAD8510u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LHANNPMCFLO = 0xCAD84B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLFCELFLAHN_TypeDefinitionIndex = 54509u;
#pragma pack(push, 1)
class BLFCELFLAHN : public ::Il2CppObject {
public:
    using HOBNMDFBCBC = ::BLFCELFLAHN__HOBNMDFBCBC;
    using PFENPDHIDID = ::BLFCELFLAHN__PFENPDHIDID;
    using ACBHJJMJILN = ::BLFCELFLAHN__ACBHJJMJILN;
    using IFCFBBOBMHA = ::BLFCELFLAHN__IFCFBBOBMHA;
    ::std::uint8_t _pad_0x10[0x18];
    ::BLFCELFLAHN__HOBNMDFBCBC* CBECKJGOCPH; // 0x28
    ::GJDPEGIFLGB* JPMDHLLOGBD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAD8060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAD82C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCAD8430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAD8510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LHANNPMCFLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHANNPMCFLO { static constexpr ::std::uintptr_t rva = 0xCAD84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHANNPMCFLO"; using Fn = Fn_LHANNPMCFLO; };
    ::System::Void LHANNPMCFLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_LHANNPMCFLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_LHANNPMCFLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLFCELFLAHN) == 0x38, "BLFCELFLAHN size mismatch");
static_assert(offsetof(BLFCELFLAHN, CBECKJGOCPH) == 0x28, "BLFCELFLAHN.CBECKJGOCPH offset mismatch");
static_assert(offsetof(BLFCELFLAHN, JPMDHLLOGBD) == 0x30, "BLFCELFLAHN.JPMDHLLOGBD offset mismatch");
UNITYSDK_DIAG_POP
