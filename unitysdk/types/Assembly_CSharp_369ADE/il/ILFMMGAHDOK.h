#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ILFMMGAHDOK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5A8D0)
#define ILFMMGAHDOK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE5A8E0)
#define ILFMMGAHDOK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE5AAE0)
#define ILFMMGAHDOK_TICK_OFFSET UNITYSDK_OFFSET(0xBE5AB30)
#define ILFMMGAHDOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE5AB90)
#define ILFMMGAHDOK_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xBE5ABD0)
#define ILFMMGAHDOK_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xBE5AC10)
#define ILFMMGAHDOK_ONTASKBEGIN_B_1_1_OFFSET UNITYSDK_OFFSET(0xBE5AC20)

namespace offsets {
struct ILFMMGAHDOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5A8D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE5A8E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE5AAE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE5AB30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE5AB90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xBE5ABD0u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xBE5AC10u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_1 = 0xBE5AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFMMGAHDOK_TypeDefinitionIndex = 54936u;
#pragma pack(push, 1)
class ILFMMGAHDOK : public ::GELIALJDFBL {
public:
    ::AKDEPLGPOFD* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AKDEPLGPOFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AKDEPLGPOFD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AKDEPLGPOFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE5A8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE5AAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE5AB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE5AB90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xBE5ABD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, ::NBIBDLLLCLH*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xBE5AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(::NBIBDLLLCLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBDLLLCLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xBE5AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_1"; using Fn = Fn_m_OnTaskBegin_b_u_1_1; };
    ::System::Void m_OnTaskBegin_b_u_1_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMMGAHDOK_ONTASKBEGIN_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMMGAHDOK_ONTASKBEGIN_B_1_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFMMGAHDOK) == 0x30, "ILFMMGAHDOK size mismatch");
static_assert(offsetof(ILFMMGAHDOK, OFKGLJOAMLD) == 0x18, "ILFMMGAHDOK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ILFMMGAHDOK, DDDNLILNMKA) == 0x20, "ILFMMGAHDOK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ILFMMGAHDOK, GFAMGLFOMGI) == 0x28, "ILFMMGAHDOK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
