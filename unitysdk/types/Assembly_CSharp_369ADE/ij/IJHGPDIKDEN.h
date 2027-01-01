#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJHGPDIKDEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBE04980)
#define IJHGPDIKDEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE04A40)
#define IJHGPDIKDEN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE04F70)
#define IJHGPDIKDEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE05030)
#define IJHGPDIKDEN_ABFEBBHDLFI_OFFSET UNITYSDK_OFFSET(0xBE05090)

namespace offsets {
struct IJHGPDIKDEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54438u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFMOOFNKPOG = 0x28u;
    static constexpr ::std::size_t kField_OHICNFCJKCM = 0x30u;
    static constexpr ::std::size_t kField_LCJDAMMJLEI = 0x38u;
    static constexpr ::std::size_t kField_LOFEALEJFPL = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE04980u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE04A40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE04F70u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE05030u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_ABFEBBHDLFI = 0xBE05090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJHGPDIKDEN_TypeDefinitionIndex = 54438u;
#pragma pack(push, 1)
class IJHGPDIKDEN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::CEGJADNLKED* DFMOOFNKPOG; // 0x28
    ::System::UInt64 OHICNFCJKCM; // 0x30
    ::System::UInt32 LCJDAMMJLEI; // 0x38
    ::System::UInt32 LOFEALEJFPL; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_PlaySmartObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE04980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_PlaySmartObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHGPDIKDEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_PlaySmartObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHGPDIKDEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE04A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHGPDIKDEN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHGPDIKDEN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE04F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHGPDIKDEN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHGPDIKDEN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE05030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHGPDIKDEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHGPDIKDEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ABFEBBHDLFI = ::System::Void (*)(void*, ::RPG::GameCore::SOFinishReason, const ::MethodInfo*);
    struct Hook_ABFEBBHDLFI { static constexpr ::std::uintptr_t rva = 0xBE05090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFEBBHDLFI"; using Fn = Fn_ABFEBBHDLFI; };
    ::System::Void ABFEBBHDLFI(::RPG::GameCore::SOFinishReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHGPDIKDEN_ABFEBBHDLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SOFinishReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHGPDIKDEN_ABFEBBHDLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJHGPDIKDEN) == 0x40, "IJHGPDIKDEN size mismatch");
static_assert(offsetof(IJHGPDIKDEN, DFMOOFNKPOG) == 0x28, "IJHGPDIKDEN.DFMOOFNKPOG offset mismatch");
static_assert(offsetof(IJHGPDIKDEN, OHICNFCJKCM) == 0x30, "IJHGPDIKDEN.OHICNFCJKCM offset mismatch");
static_assert(offsetof(IJHGPDIKDEN, LCJDAMMJLEI) == 0x38, "IJHGPDIKDEN.LCJDAMMJLEI offset mismatch");
static_assert(offsetof(IJHGPDIKDEN, LOFEALEJFPL) == 0x3C, "IJHGPDIKDEN.LOFEALEJFPL offset mismatch");
UNITYSDK_DIAG_POP
