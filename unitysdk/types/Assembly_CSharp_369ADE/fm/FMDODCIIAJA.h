#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMDODCIIAJA_CTOR_OFFSET UNITYSDK_OFFSET(0x172B35A0)
#define FMDODCIIAJA_ICBPOKHOLOE_OFFSET UNITYSDK_OFFSET(0x172B3390)
#define FMDODCIIAJA_IDOFFOMIPIC_OFFSET UNITYSDK_OFFSET(0x172B34C0)

namespace offsets {
struct FMDODCIIAJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAMODBKAFLI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B35A0u;
    static constexpr ::std::uintptr_t kRva_ICBPOKHOLOE = 0x172B3390u;
    static constexpr int kSlot_ICBPOKHOLOE = 4;
    static constexpr ::std::uintptr_t kRva_IDOFFOMIPIC = 0x172B34C0u;
    static constexpr int kSlot_IDOFFOMIPIC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMDODCIIAJA_TypeDefinitionIndex = 83903u;
#pragma pack(push, 1)
class FMDODCIIAJA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::KDBJHIOOOLB*>* KAMODBKAFLI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDODCIIAJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDODCIIAJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICBPOKHOLOE = ::System::Void (*)(void*, ::Il2CppList<::FFPFEGNEJDA*>*, const ::MethodInfo*);
    struct Hook_ICBPOKHOLOE { static constexpr ::std::uintptr_t rva = 0x172B3390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ICBPOKHOLOE"; using Fn = Fn_ICBPOKHOLOE; };
    ::System::Void ICBPOKHOLOE(::Il2CppList<::FFPFEGNEJDA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDODCIIAJA_ICBPOKHOLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FFPFEGNEJDA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDODCIIAJA_ICBPOKHOLOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICBPOKHOLOE(::Il2CppList<::FFPFEGNEJDA*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IDOFFOMIPIC = ::KDBJHIOOOLB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDOFFOMIPIC { static constexpr ::std::uintptr_t rva = 0x172B34C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IDOFFOMIPIC"; using Fn = Fn_IDOFFOMIPIC; };
    ::KDBJHIOOOLB* IDOFFOMIPIC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDODCIIAJA_IDOFFOMIPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDBJHIOOOLB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDODCIIAJA_IDOFFOMIPIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KDBJHIOOOLB* CallVirtual_IDOFFOMIPIC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KDBJHIOOOLB*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMDODCIIAJA) == 0x18, "FMDODCIIAJA size mismatch");
static_assert(offsetof(FMDODCIIAJA, KAMODBKAFLI) == 0x10, "FMDODCIIAJA.KAMODBKAFLI offset mismatch");
UNITYSDK_DIAG_POP
