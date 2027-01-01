#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AIBDOMCJAAH_CTOR_OFFSET UNITYSDK_OFFSET(0x12A1A620)
#define AIBDOMCJAAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A1A630)
#define AIBDOMCJAAH_TICK_OFFSET UNITYSDK_OFFSET(0x12A1A670)
#define AIBDOMCJAAH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A1A6D0)
#define AIBDOMCJAAH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x12A1AB20)
#define AIBDOMCJAAH_ACICLGANKMA_OFFSET UNITYSDK_OFFSET(0x12A1A780)
#define AIBDOMCJAAH_OJOONHLJNDL_OFFSET UNITYSDK_OFFSET(0x12A1AAB0)
#define AIBDOMCJAAH_DIKIMPMCPNH_OFFSET UNITYSDK_OFFSET(0x12A1AB70)

namespace offsets {
struct AIBDOMCJAAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58035u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A1A620u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A1A630u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x12A1A670u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x12A1A6D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x12A1AB20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_ACICLGANKMA = 0x12A1A780u;
    static constexpr ::std::uintptr_t kRva_OJOONHLJNDL = 0x12A1AAB0u;
    static constexpr ::std::uintptr_t kRva_DIKIMPMCPNH = 0x12A1AB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIBDOMCJAAH_TypeDefinitionIndex = 58035u;
#pragma pack(push, 1)
class AIBDOMCJAAH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TeamAction* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TeamAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A1A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TeamAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TeamAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A1A630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x12A1A670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x12A1A6D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x12A1AB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACICLGANKMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACICLGANKMA { static constexpr ::std::uintptr_t rva = 0x12A1A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACICLGANKMA"; using Fn = Fn_ACICLGANKMA; };
    ::System::Void ACICLGANKMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_ACICLGANKMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_ACICLGANKMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJOONHLJNDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJOONHLJNDL { static constexpr ::std::uintptr_t rva = 0x12A1AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOONHLJNDL"; using Fn = Fn_OJOONHLJNDL; };
    ::System::Void OJOONHLJNDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_OJOONHLJNDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_OJOONHLJNDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIKIMPMCPNH = ::BHCJLNFCONE* (*)(void*, const ::MethodInfo*);
    struct Hook_DIKIMPMCPNH { static constexpr ::std::uintptr_t rva = 0x12A1AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKIMPMCPNH"; using Fn = Fn_DIKIMPMCPNH; };
    ::BHCJLNFCONE* DIKIMPMCPNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBDOMCJAAH_DIKIMPMCPNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHCJLNFCONE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBDOMCJAAH_DIKIMPMCPNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIBDOMCJAAH) == 0x28, "AIBDOMCJAAH size mismatch");
static_assert(offsetof(AIBDOMCJAAH, OFKGLJOAMLD) == 0x18, "AIBDOMCJAAH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AIBDOMCJAAH, DDDNLILNMKA) == 0x20, "AIBDOMCJAAH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
