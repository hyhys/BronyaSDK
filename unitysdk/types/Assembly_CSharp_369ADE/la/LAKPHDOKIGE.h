#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LAKPHDOKIGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5AF130)
#define LAKPHDOKIGE_TICK_OFFSET UNITYSDK_OFFSET(0xC5AF1B0)
#define LAKPHDOKIGE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5AF250)
#define LAKPHDOKIGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5AF2A0)
#define LAKPHDOKIGE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5AF3C0)
#define LAKPHDOKIGE_LFEOGMDJCAH_OFFSET UNITYSDK_OFFSET(0xC5AF4D0)

namespace offsets {
struct LAKPHDOKIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x20u;
    static constexpr ::std::size_t kField_HIBJGHDJLJO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5AF130u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5AF1B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5AF250u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5AF2A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5AF3C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LFEOGMDJCAH = 0xC5AF4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAKPHDOKIGE_TypeDefinitionIndex = 60873u;
#pragma pack(push, 1)
class LAKPHDOKIGE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::HCHHCLCLCEI* JKJPFJALGKO; // 0x20
    ::KFELGAIGHAP* HIBJGHDJLJO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCHHCLCLCEI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5AF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HCHHCLCLCEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKPHDOKIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCHHCLCLCEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKPHDOKIGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5AF1B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKPHDOKIGE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKPHDOKIGE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5AF250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKPHDOKIGE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKPHDOKIGE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5AF2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKPHDOKIGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKPHDOKIGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5AF3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKPHDOKIGE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKPHDOKIGE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LFEOGMDJCAH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LFEOGMDJCAH { static constexpr ::std::uintptr_t rva = 0xC5AF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFEOGMDJCAH"; using Fn = Fn_LFEOGMDJCAH; };
    ::System::Void LFEOGMDJCAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKPHDOKIGE_LFEOGMDJCAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKPHDOKIGE_LFEOGMDJCAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAKPHDOKIGE) == 0x30, "LAKPHDOKIGE size mismatch");
static_assert(offsetof(LAKPHDOKIGE, DDDNLILNMKA) == 0x18, "LAKPHDOKIGE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LAKPHDOKIGE, JKJPFJALGKO) == 0x20, "LAKPHDOKIGE.JKJPFJALGKO offset mismatch");
static_assert(offsetof(LAKPHDOKIGE, HIBJGHDJLJO) == 0x28, "LAKPHDOKIGE.HIBJGHDJLJO offset mismatch");
UNITYSDK_DIAG_POP
