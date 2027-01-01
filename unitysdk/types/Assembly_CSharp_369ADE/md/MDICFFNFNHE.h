#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDICFFNFNHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DBBE0)
#define MDICFFNFNHE_GLCBMGMGGDL_OFFSET UNITYSDK_OFFSET(0xC8DBCA0)
#define MDICFFNFNHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8DC390)
#define MDICFFNFNHE_IIGGDELDPMK_OFFSET UNITYSDK_OFFSET(0xC8DC3F0)
#define MDICFFNFNHE_BIOIJEMBJND_OFFSET UNITYSDK_OFFSET(0xC8DBE80)

namespace offsets {
struct MDICFFNFNHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63050u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AILEEAPENIA = 0x10u;
    static constexpr ::std::size_t kField_FICPPEEBOGD = 0x18u;
    static constexpr ::std::size_t kField_OLOAJINFPNF = 0x20u;
    static constexpr ::std::size_t kField_CINPBPLPCAD = 0x28u;
    static constexpr ::std::size_t kField_GLBFOBHBNLC = 0x30u;
    static constexpr ::std::size_t kField_DGKJKMDKCBO = 0x38u;
    static constexpr ::std::size_t kField_EADADHGPPEH = 0x40u;
    static constexpr ::std::size_t kField_BAKFLEHHJOI = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DBBE0u;
    static constexpr ::std::uintptr_t kRva_GLCBMGMGGDL = 0xC8DBCA0u;
    static constexpr int kSlot_GLCBMGMGGDL = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8DC390u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IIGGDELDPMK = 0xC8DC3F0u;
    static constexpr int kSlot_IIGGDELDPMK = 6;
    static constexpr ::std::uintptr_t kRva_BIOIJEMBJND = 0xC8DBE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDICFFNFNHE_TypeDefinitionIndex = 63050u;
#pragma pack(push, 1)
class MDICFFNFNHE : public ::Il2CppObject {
public:
    ::Il2CppObject* AILEEAPENIA; // 0x10
    ::Il2CppObject* FICPPEEBOGD; // 0x18
    ::System::IDisposable* OLOAJINFPNF; // 0x20
    ::Il2CppList<::FFAIADMGHHJ*>* CINPBPLPCAD; // 0x28
    ::KEOMPOEIELK* GLBFOBHBNLC; // 0x30
    ::std::uint8_t DGKJKMDKCBO[0x8]; // 0x38 (opaque: System.Nullable<RPG.Client.LittleGameSandboxCompletionResult>)
    ::System::Boolean EADADHGPPEH; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::std::uint8_t BAKFLEHHJOI[0x8]; // 0x44 (opaque: System.Nullable<RPG.Client.LittleGameSandboxCompletionResult>)
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KEOMPOEIELK*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KEOMPOEIELK* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDICFFNFNHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEOMPOEIELK*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDICFFNFNHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GLCBMGMGGDL = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*);
    struct Hook_GLCBMGMGGDL { static constexpr ::std::uintptr_t rva = 0xC8DBCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLCBMGMGGDL"; using Fn = Fn_GLCBMGMGGDL; };
    ::System::Boolean GLCBMGMGGDL(::RPG::Client::LittleGameSandboxCompletionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDICFFNFNHE_GLCBMGMGGDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDICFFNFNHE_GLCBMGMGGDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLCBMGMGGDL(::RPG::Client::LittleGameSandboxCompletionResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8DC390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDICFFNFNHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDICFFNFNHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IIGGDELDPMK = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*);
    struct Hook_IIGGDELDPMK { static constexpr ::std::uintptr_t rva = 0xC8DC3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IIGGDELDPMK"; using Fn = Fn_IIGGDELDPMK; };
    ::System::Boolean IIGGDELDPMK(::RPG::Client::LittleGameSandboxCompletionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDICFFNFNHE_IIGGDELDPMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDICFFNFNHE_IIGGDELDPMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IIGGDELDPMK(::RPG::Client::LittleGameSandboxCompletionResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BIOIJEMBJND = ::System::Boolean (*)(void*, ::System::Boolean, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*);
    struct Hook_BIOIJEMBJND { static constexpr ::std::uintptr_t rva = 0xC8DBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOIJEMBJND"; using Fn = Fn_BIOIJEMBJND; };
    ::System::Boolean BIOIJEMBJND(::System::Boolean a1, ::RPG::Client::LittleGameSandboxCompletionResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDICFFNFNHE_BIOIJEMBJND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDICFFNFNHE_BIOIJEMBJND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDICFFNFNHE) == 0x50, "MDICFFNFNHE size mismatch");
static_assert(offsetof(MDICFFNFNHE, AILEEAPENIA) == 0x10, "MDICFFNFNHE.AILEEAPENIA offset mismatch");
static_assert(offsetof(MDICFFNFNHE, FICPPEEBOGD) == 0x18, "MDICFFNFNHE.FICPPEEBOGD offset mismatch");
static_assert(offsetof(MDICFFNFNHE, OLOAJINFPNF) == 0x20, "MDICFFNFNHE.OLOAJINFPNF offset mismatch");
static_assert(offsetof(MDICFFNFNHE, CINPBPLPCAD) == 0x28, "MDICFFNFNHE.CINPBPLPCAD offset mismatch");
static_assert(offsetof(MDICFFNFNHE, GLBFOBHBNLC) == 0x30, "MDICFFNFNHE.GLBFOBHBNLC offset mismatch");
static_assert(offsetof(MDICFFNFNHE, DGKJKMDKCBO) == 0x38, "MDICFFNFNHE.DGKJKMDKCBO offset mismatch");
static_assert(offsetof(MDICFFNFNHE, EADADHGPPEH) == 0x40, "MDICFFNFNHE.EADADHGPPEH offset mismatch");
static_assert(offsetof(MDICFFNFNHE, BAKFLEHHJOI) == 0x44, "MDICFFNFNHE.BAKFLEHHJOI offset mismatch");
UNITYSDK_DIAG_POP
