#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDNNILEFPHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9589F0)
#define NDNNILEFPHG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9587C0)
#define NDNNILEFPHG_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x1E958810)
#define NDNNILEFPHG_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1E958870)
#define NDNNILEFPHG_KJAKNLOMIOJ_OFFSET UNITYSDK_OFFSET(0x1E9589A0)

namespace offsets {
struct NDNNILEFPHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43637u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLJEIOBKCKC = 0x10u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9589F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9587C0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x1E958810u;
    static constexpr int kSlot_PPEGOIODAKI = 6;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x1E958870u;
    static constexpr int kSlot_NBHCPBBGAKA = 7;
    static constexpr ::std::uintptr_t kRva_KJAKNLOMIOJ = 0x1E9589A0u;
    static constexpr int kSlot_KJAKNLOMIOJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDNNILEFPHG_TypeDefinitionIndex = 43637u;
#pragma pack(push, 1)
class NDNNILEFPHG : public ::Il2CppObject {
public:
    ::System::UInt32 FLJEIOBKCKC; // 0x10
    ::System::UInt32 MIAJNJNECOG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9589F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNNILEFPHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNNILEFPHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9587C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNNILEFPHG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNNILEFPHG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::NDNNILEFPHG*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x1E958810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::NDNNILEFPHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNNILEFPHG_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDNNILEFPHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNNILEFPHG_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::NDNNILEFPHG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NBHCPBBGAKA = ::NDNNILEFPHG* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x1E958870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::NDNNILEFPHG* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNNILEFPHG_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDNNILEFPHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNNILEFPHG_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NDNNILEFPHG* CallVirtual_NBHCPBBGAKA() {
        return ::unitysdk::invoke_virtual<::NDNNILEFPHG*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KJAKNLOMIOJ = ::NDNNILEFPHG* (*)(void*, const ::MethodInfo*);
    struct Hook_KJAKNLOMIOJ { static constexpr ::std::uintptr_t rva = 0x1E9589A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KJAKNLOMIOJ"; using Fn = Fn_KJAKNLOMIOJ; };
    ::NDNNILEFPHG* KJAKNLOMIOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNNILEFPHG_KJAKNLOMIOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDNNILEFPHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNNILEFPHG_KJAKNLOMIOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NDNNILEFPHG* CallVirtual_KJAKNLOMIOJ() {
        return ::unitysdk::invoke_virtual<::NDNNILEFPHG*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDNNILEFPHG) == 0x18, "NDNNILEFPHG size mismatch");
static_assert(offsetof(NDNNILEFPHG, FLJEIOBKCKC) == 0x10, "NDNNILEFPHG.FLJEIOBKCKC offset mismatch");
static_assert(offsetof(NDNNILEFPHG, MIAJNJNECOG) == 0x14, "NDNNILEFPHG.MIAJNJNECOG offset mismatch");
UNITYSDK_DIAG_POP
