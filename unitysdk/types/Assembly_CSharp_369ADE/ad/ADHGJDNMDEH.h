#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define ADHGJDNMDEH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEF100)
#define ADHGJDNMDEH_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xBAEE8A0)
#define ADHGJDNMDEH_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xBAEE8E0)
#define ADHGJDNMDEH_HEEMFOBOMIP_OFFSET UNITYSDK_OFFSET(0xBAEE930)
#define ADHGJDNMDEH_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xBAEF050)
#define ADHGJDNMDEH_GPDEMGABCPC_OFFSET UNITYSDK_OFFSET(0xBAEEE50)

namespace offsets {
struct ADHGJDNMDEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEJKNGMMIAJ = 0x18u;
    static constexpr ::std::size_t kField_IAMCONEKFEG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEF100u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xBAEE8A0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xBAEE8E0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_HEEMFOBOMIP = 0xBAEE930u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xBAEF050u;
    static constexpr int kSlot_KCKGCEBBCIE = 12;
    static constexpr ::std::uintptr_t kRva_GPDEMGABCPC = 0xBAEEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADHGJDNMDEH_TypeDefinitionIndex = 56062u;
#pragma pack(push, 1)
class ADHGJDNMDEH : public ::GJPFGOGOLBI {
public:
    ::Il2CppList<::MNAADIBENLC*>* CEJKNGMMIAJ; // 0x18
    ::System::Boolean IAMCONEKFEG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHGJDNMDEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHGJDNMDEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xBAEE8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHGJDNMDEH_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHGJDNMDEH_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xBAEE8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHGJDNMDEH_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHGJDNMDEH_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HEEMFOBOMIP = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtSubModifierData*>*, const ::MethodInfo*);
    struct Hook_HEEMFOBOMIP { static constexpr ::std::uintptr_t rva = 0xBAEE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEMFOBOMIP"; using Fn = Fn_HEEMFOBOMIP; };
    ::System::Void HEEMFOBOMIP(::Il2CppArray<::RPG::GameCore::RtSubModifierData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHGJDNMDEH_HEEMFOBOMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtSubModifierData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHGJDNMDEH_HEEMFOBOMIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xBAEF050u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHGJDNMDEH_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHGJDNMDEH_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GPDEMGABCPC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPDEMGABCPC { static constexpr ::std::uintptr_t rva = 0xBAEEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDEMGABCPC"; using Fn = Fn_GPDEMGABCPC; };
    ::System::Void GPDEMGABCPC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHGJDNMDEH_GPDEMGABCPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHGJDNMDEH_GPDEMGABCPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADHGJDNMDEH) == 0x28, "ADHGJDNMDEH size mismatch");
static_assert(offsetof(ADHGJDNMDEH, CEJKNGMMIAJ) == 0x18, "ADHGJDNMDEH.CEJKNGMMIAJ offset mismatch");
static_assert(offsetof(ADHGJDNMDEH, IAMCONEKFEG) == 0x20, "ADHGJDNMDEH.IAMCONEKFEG offset mismatch");
UNITYSDK_DIAG_POP
