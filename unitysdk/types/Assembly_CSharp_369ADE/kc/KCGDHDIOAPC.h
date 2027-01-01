#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCGDHDIOAPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A4A00)
#define KCGDHDIOAPC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2A4AC0)
#define KCGDHDIOAPC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2A4B10)
#define KCGDHDIOAPC_TICK_OFFSET UNITYSDK_OFFSET(0xC2A4EB0)
#define KCGDHDIOAPC_AJLKOCHBGHE_OFFSET UNITYSDK_OFFSET(0xC2A4D20)

namespace offsets {
struct KCGDHDIOAPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54444u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJLGDHFHFLO = 0x28u;
    static constexpr ::std::size_t kField_GMIJEMAHBKE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A4A00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2A4AC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2A4B10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2A4EB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AJLKOCHBGHE = 0xC2A4D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCGDHDIOAPC_TypeDefinitionIndex = 54444u;
#pragma pack(push, 1)
class KCGDHDIOAPC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BACCOPOCMPC* PJLGDHFHFLO; // 0x28
    ::System::Boolean GMIJEMAHBKE; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_AttachAIStatus*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_AttachAIStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDHDIOAPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_AttachAIStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDHDIOAPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2A4AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDHDIOAPC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDHDIOAPC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2A4B10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDHDIOAPC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDHDIOAPC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2A4EB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDHDIOAPC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDHDIOAPC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AJLKOCHBGHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AJLKOCHBGHE { static constexpr ::std::uintptr_t rva = 0xC2A4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLKOCHBGHE"; using Fn = Fn_AJLKOCHBGHE; };
    ::System::UInt32 AJLKOCHBGHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCGDHDIOAPC_AJLKOCHBGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCGDHDIOAPC_AJLKOCHBGHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCGDHDIOAPC) == 0x38, "KCGDHDIOAPC size mismatch");
static_assert(offsetof(KCGDHDIOAPC, PJLGDHFHFLO) == 0x28, "KCGDHDIOAPC.PJLGDHFHFLO offset mismatch");
static_assert(offsetof(KCGDHDIOAPC, GMIJEMAHBKE) == 0x30, "KCGDHDIOAPC.GMIJEMAHBKE offset mismatch");
UNITYSDK_DIAG_POP
