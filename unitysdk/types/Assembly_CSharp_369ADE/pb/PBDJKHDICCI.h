#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBDJKHDICCI_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F58C0)
#define PBDJKHDICCI_ICBPOKHOLOE_OFFSET UNITYSDK_OFFSET(0xD0F5770)
#define PBDJKHDICCI_IDOFFOMIPIC_OFFSET UNITYSDK_OFFSET(0xD0F57C0)

namespace offsets {
struct PBDJKHDICCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83901u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCMKAOFNDMN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F58C0u;
    static constexpr ::std::uintptr_t kRva_ICBPOKHOLOE = 0xD0F5770u;
    static constexpr int kSlot_ICBPOKHOLOE = 4;
    static constexpr ::std::uintptr_t kRva_IDOFFOMIPIC = 0xD0F57C0u;
    static constexpr int kSlot_IDOFFOMIPIC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDJKHDICCI_TypeDefinitionIndex = 83901u;
#pragma pack(push, 1)
class PBDJKHDICCI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::PBDJKHDICCI__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::FFPFEGNEJDA*>* MCMKAOFNDMN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJKHDICCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJKHDICCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICBPOKHOLOE = ::System::Void (*)(void*, ::Il2CppList<::FFPFEGNEJDA*>*, const ::MethodInfo*);
    struct Hook_ICBPOKHOLOE { static constexpr ::std::uintptr_t rva = 0xD0F5770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ICBPOKHOLOE"; using Fn = Fn_ICBPOKHOLOE; };
    ::System::Void ICBPOKHOLOE(::Il2CppList<::FFPFEGNEJDA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJKHDICCI_ICBPOKHOLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FFPFEGNEJDA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJKHDICCI_ICBPOKHOLOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICBPOKHOLOE(::Il2CppList<::FFPFEGNEJDA*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IDOFFOMIPIC = ::KDBJHIOOOLB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDOFFOMIPIC { static constexpr ::std::uintptr_t rva = 0xD0F57C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IDOFFOMIPIC"; using Fn = Fn_IDOFFOMIPIC; };
    ::KDBJHIOOOLB* IDOFFOMIPIC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJKHDICCI_IDOFFOMIPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDBJHIOOOLB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJKHDICCI_IDOFFOMIPIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KDBJHIOOOLB* CallVirtual_IDOFFOMIPIC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KDBJHIOOOLB*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDJKHDICCI) == 0x18, "PBDJKHDICCI size mismatch");
static_assert(offsetof(PBDJKHDICCI, MCMKAOFNDMN) == 0x10, "PBDJKHDICCI.MCMKAOFNDMN offset mismatch");
UNITYSDK_DIAG_POP
